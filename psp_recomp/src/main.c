#include <pspkernel.h>
#include <pspdisplay.h>
#include <pspctrl.h>
#include <pspiofilemgr.h>
#include <psppower.h>
#include <malloc.h>
#include <string.h>
#include <stdlib.h>

#include "arm_ctx.h"
#include "s3e_runtime.h"
#include "gles_psp.h"
#include <stdio.h>

PSP_MODULE_INFO("RE_Degeneration_S3E", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(THREAD_ATTR_USER | THREAD_ATTR_VFPU);
PSP_HEAP_SIZE_KB(-1024); /* Maximum user heap on real PSP-2000/3000/Go/Vita (MEMSIZE=1) */

#define XE3U_LINK_BASE 0x4A000000u

static volatile int g_running = 1;

static int exit_callback(int arg1, int arg2, void *common) {
    (void)arg1; (void)arg2; (void)common;
    g_running = 0;
    sceKernelExitGame();
    return 0;
}

static int callback_thread(SceSize args, void *argp) {
    (void)args; (void)argp;
    int cbid = sceKernelCreateCallback("Exit Callback", exit_callback, NULL);
    sceKernelRegisterExitCallback(cbid);
    sceKernelSleepThreadCB();
    return 0;
}

static void setup_callbacks(void) {
    int thid = sceKernelCreateThread("update_thread", callback_thread, 0x11, 0xFA0, 0, 0);
    if (thid >= 0) sceKernelStartThread(thid, 0, 0);
}

static uint8_t *load_whole_file(const char *path, uint32_t *out_sz) {
    SceUID fd = sceIoOpen(path, PSP_O_RDONLY, 0);
    if (fd < 0) return NULL;
    SceOff sz = sceIoLseek(fd, 0, PSP_SEEK_END);
    sceIoLseek(fd, 0, PSP_SEEK_SET);
    if (sz <= 0) { sceIoClose(fd); return NULL; }
    uint8_t *buf = (uint8_t *)malloc((size_t)sz);
    if (!buf) { sceIoClose(fd); return NULL; }
    uint32_t got = 0;
    while (got < (uint32_t)sz) {
        int r = sceIoRead(fd, buf + got, (uint32_t)sz - got);
        if (r <= 0) break;
        got += (uint32_t)r;
    }
    sceIoClose(fd);
    if (out_sz) *out_sz = got;
    return buf;
}

static int load_xe3u_image(const char *path, ArmCtx *ctx) {
    uint32_t fsz = 0;
    uint8_t *raw = load_whole_file(path, &fsz);
    if (!raw || fsz < 0x48 || memcmp(raw, "XE3U", 4) != 0) {
        recomp_log("ERROR: failed to load XE3U '%s' (sz=%u)\n", path, fsz);
        free(raw);
        return -1;
    }

    const uint32_t *hdr = (const uint32_t *)raw;
    uint32_t meta_off   = hdr[3];  /* 0x48 */
    uint32_t image_off  = hdr[5];  /* 0x24D0C */
    uint32_t image_size = hdr[6];  /* 0x170864 */
    uint32_t mem_size   = hdr[7];  /* 0x18B430 */

    uint8_t *img = (uint8_t *)memalign(64, mem_size);
    if (!img) {
        recomp_log("ERROR: OOM allocating %u bytes for XE3U image\n", mem_size);
        free(raw);
        return -2;
    }
    memset(img, 0, mem_size);
    memcpy(img, raw + image_off, image_size);

    uint32_t img_base = (uint32_t)img;
    int32_t  delta    = (int32_t)(img_base - XE3U_LINK_BASE);

    /* Apply all metadata blocks (relocations + IAT patches) */
    uint32_t pos = meta_off;
    uint32_t n_relocs = 0, n_iat = 0;
    while (pos + 8 <= image_off) {
        uint32_t btype = *(const uint32_t *)(raw + pos);
        uint32_t bsize = *(const uint32_t *)(raw + pos + 4);
        if (bsize < 8 || pos + bsize > image_off) break;
        const uint8_t *bdata = raw + pos + 8;

        if (btype == 1) {
            uint32_t cnt = *(const uint32_t *)bdata;
            const uint32_t *offs = (const uint32_t *)(bdata + 4);
            for (uint32_t i = 0; i < cnt; i++) {
                uint32_t roff = offs[i];
                if (roff + 4 <= mem_size) {
                    uint32_t val;
                    memcpy(&val, img + roff, 4);
                    val = (uint32_t)((int32_t)val + delta);
                    memcpy(img + roff, &val, 4);
                    n_relocs++;
                }
            }
        } else if (btype == 4) {
            uint32_t cnt = *(const uint32_t *)bdata;
            for (uint32_t i = 0; i < cnt; i++) {
                const uint16_t *e = (const uint16_t *)(bdata + 4 + i * 6);
                uint32_t ioff = ((uint32_t)e[0] << 16) | (uint32_t)e[1];
                uint32_t iidx = (uint32_t)e[2];
                if (ioff + 4 <= mem_size) {
                    uint32_t tag = IAT_TAG_BASE | iidx;
                    memcpy(img + ioff, &tag, 4);
                    n_iat++;
                }
            }
        }
        pos += bsize;
    }

    free(raw);
    ctx->image      = img;
    ctx->image_size = image_size;
    ctx->mem_size   = mem_size;
    ctx->code_end   = 0x13B708u;

    recomp_log("Loaded XE3U at 0x%08X (size=0x%X, mem=0x%X, relocs=%u, iat=%u)\n",
               img_base, image_size, mem_size, n_relocs, n_iat);
    return 0;
}

static inline void fast_ret_lr(ArmCtx *ctx) {
    uint32_t lr = ctx->r[14];
    if (lr == SENTINEL_LR) { ctx->r[15] = SENTINEL_LR; return; }
    if (lr & 1u) { ctx->cpsr |= CPSR_T; ctx->r[15] = lr & ~1u; }
    else { ctx->cpsr &= ~CPSR_T; ctx->r[15] = lr & ~3u; }
}

static void fast_aeabi_idiv(ArmCtx *ctx) {
    int32_t num = (int32_t)ctx->r[0];
    int32_t den = (int32_t)ctx->r[1];
    if (den == 0) {
        ctx->r[0] = (num > 0) ? 0x7FFFFFFFu : ((num < 0) ? 0x80000000u : 0u);
    } else if (num == (int32_t)0x80000000u && den == -1) {
        ctx->r[0] = 0x80000000u;
    } else {
        ctx->r[0] = (uint32_t)(num / den);
    }
    fast_ret_lr(ctx);
}

static void fast_aeabi_idivmod(ArmCtx *ctx) {
    int32_t num = (int32_t)ctx->r[0];
    int32_t den = (int32_t)ctx->r[1];
    if (den == 0) {
        ctx->r[0] = (num > 0) ? 0x7FFFFFFFu : ((num < 0) ? 0x80000000u : 0u);
        ctx->r[1] = (uint32_t)num;
    } else if (num == (int32_t)0x80000000u && den == -1) {
        ctx->r[0] = 0x80000000u;
        ctx->r[1] = 0;
    } else {
        int32_t q = num / den;
        ctx->r[0] = (uint32_t)q;
        ctx->r[1] = (uint32_t)(num - q * den);
    }
    fast_ret_lr(ctx);
}

static void fast_032AA8(ArmCtx *ctx) {
    uint32_t r0 = ctx->r[0];
    uint32_t base_ptr = *(const uint32_t *)r0;
    uint32_t count    = *(const uint32_t *)(r0 + 4u);
    ctx->r[0] = base_ptr + (count - 1u) * 52u;
    fast_ret_lr(ctx);
}

static uint16_t g_plt_import_idx[0x000BA8u >> 2];

static void fast_plt_trampoline(ArmCtx *ctx) {
    uint32_t off = ctx->r[15] - (uint32_t)ctx->image;
    s3e_import_call(ctx, g_plt_import_idx[off >> 2]);
    fast_ret_lr(ctx);
}

static void register_plt_trampolines(const ArmCtx *ctx) {
    const uint8_t *img = ctx->image;
    for (uint32_t off = 0; off + 12u <= 0x000BA8u; off += 4u) {
        uint32_t w0, w1, w2;
        memcpy(&w0, img + off, 4);
        memcpy(&w1, img + off + 4u, 4);
        memcpy(&w2, img + off + 8u, 4);
        if ((w0 & 0xFFFFF000u) == 0xE28FC000u &&
            (w1 & 0xFFFFF000u) == 0xE28CC000u &&
            (w2 & 0xFFFFF000u) == 0xE5BCF000u) {
            uint32_t r0 = ((w0 >> 8) & 0xFu) * 2u;
            uint32_t i0 = w0 & 0xFFu;
            if (r0) i0 = (i0 >> r0) | (i0 << (32u - r0));
            uint32_t r1 = ((w1 >> 8) & 0xFu) * 2u;
            uint32_t i1 = w1 & 0xFFu;
            if (r1) i1 = (i1 >> r1) | (i1 << (32u - r1));
            uint32_t i2 = w2 & 0xFFFu;
            uint32_t iat_off = off + 8u + i0 + i1 + i2;
            if (iat_off + 4u <= ctx->mem_size) {
                uint32_t tag;
                memcpy(&tag, img + iat_off, 4);
                if ((tag & IAT_TAG_MASK) == IAT_TAG_BASE) {
                    g_plt_import_idx[off >> 2] = (uint16_t)(tag & 0xFFFFu);
                    g_recomp_table_arm[off >> 2] = fast_plt_trampoline;
                }
            }
        }
    }
}

extern void recomp_register_all(void);
extern void recomp_register_hot(void);
extern void fast_missed_register(void);

int main(void) {
    scePowerSetClockFrequency(333, 333, 166);
    setup_callbacks();
    sceCtrlSetSamplingCycle(0);
    sceCtrlSetSamplingMode(PSP_CTRL_MODE_ANALOG);

    gles_psp_init();
    gles_boot_progress(8, "INICIANDO MOTOR PSP...");
    s3e_runtime_init();
    gles_boot_progress(16, "CARGANDO BINARIO DEL JUEGO...");

    ArmCtx ctx;
    memset(&ctx, 0, sizeof(ctx));

    if (load_xe3u_image("data/biohazard.s3e.bin", &ctx) == 0) {
        gles_boot_progress(24, "INICIALIZANDO TABLAS MIPS...");
        /* Allocate O(1) mode-checked static-recomp dispatch tables */
        g_recomp_table_arm   = (RecompFn *)calloc((ctx.code_end + 3u) >> 2, sizeof(RecompFn));
        g_recomp_table_thumb = (RecompFn *)calloc((ctx.code_end + 1u) >> 1, sizeof(RecompFn));
        if (g_recomp_table_arm && g_recomp_table_thumb) {
            recomp_register_all();
            recomp_register_hot();
            fast_missed_register();
            register_plt_trampolines(&ctx);
            g_recomp_table_arm[0x0AA7D0u >> 2] = fast_aeabi_idiv;
            g_recomp_table_arm[0x0AA8F8u >> 2] = fast_aeabi_idivmod;
            g_recomp_table_thumb[0x032AA8u >> 1] = fast_032AA8;
        }
        gles_boot_progress(30, "PRECARGANDO RECURSOS Y TEXTURAS...");
        /* Allocate 512 KB ARM stack */
        const uint32_t stack_sz = 512 * 1024;
        uint8_t *stack = (uint8_t *)memalign(16, stack_sz);
        if (stack) {
            memset(stack, 0, stack_sz);
            ctx.r[13] = ((uint32_t)(stack + stack_sz - 64)) & ~7u;
            ctx.r[14] = SENTINEL_LR;
            ctx.r[15] = (uint32_t)ctx.image; /* Entry point 0x4A000000 (ARM mode) */
            ctx.cpsr  = 0x10u; /* User mode, ARM */

            recomp_log("Starting biohazard.s3e execution at 0x%08X (SP=0x%08X)...\n", ctx.r[15], ctx.r[13]);
            arm_interp_run(&ctx, SENTINEL_LR);
            recomp_log("Execution finished: insns=%llu halted=%d pc=0x%08X\n",
                       (unsigned long long)ctx.insn_count, ctx.halted, ctx.r[15]);
            free(stack);
        }
        free(ctx.image);
    }

    s3e_runtime_shutdown();
    gles_psp_shutdown();
    sceKernelExitGame();
    return 0;
}
