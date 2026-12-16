#include "gles_psp.h"
#include "psp_buttons.h"
#include "iat_table.h"
#include <pspkernel.h>
#include <pspdisplay.h>
#include <pspge.h>
#include <pspgu.h>
#include <pspgum.h>
#include <pspctrl.h>
#include <pspaudio.h>
#include <pspiofilemgr.h>
#include <psprtc.h>
#include <malloc.h>
#include <stdio.h>
#include <string.h>
#include <stdarg.h>
#include <math.h>

#define BUF_WIDTH  512
#define SCR_WIDTH  480
#define SCR_HEIGHT 272
#define VIRT_WIDTH  800
#define VIRT_HEIGHT 480
#define MAX_GL_TEX 1024
#define MAX_GL_VBO 128

static unsigned int __attribute__((aligned(64))) g_gu_list[262144];
/* 1 MB 64-byte aligned CACHED vertex/index pool: avoids uncached 0x40xxxxxx sceGuGetMemory stalls!
 * Reset right after sceGuSync(0, 0) each frame when the GE is guaranteed idle. */
static uint8_t __attribute__((aligned(64))) g_vtx_pool[1536 * 1024];
static uint32_t g_vtx_pool_off = 0;

static inline void *vtx_pool_alloc(uint32_t bytes, int *out_cached) {
    uint32_t sz = (bytes + 63u) & ~63u;
    if (g_vtx_pool_off + sz <= sizeof(g_vtx_pool)) {
        void *p = g_vtx_pool + g_vtx_pool_off;
        g_vtx_pool_off += sz;
        *out_cached = 1;
        return p;
    }
    *out_cached = 0;
    return sceGuGetMemory((bytes + 3u) & ~3u);
}
static int g_gu_started = 0;

typedef struct {
    int used;
    uint16_t w, h, orig_w, orig_h, psm;
    uint8_t is_ok_btn;
    uint8_t swizzled;
    uint8_t wrap_s;
    uint8_t wrap_t;
    void *data;
    void *vram_ptr;
    int16_t vram_slot;
} GlTex;

/* ---- On-chip 2.6 GB/s eDRAM VRAM Texture Cache (1.25 MB in gameplay; 960 KB in Main Menu + 272 KB Menu BG at 0x1BC000) ---- */
#define VRAM_TEX_BASE_OFF      0x0CC000u
#define VRAM_TEX_POOL_SZ_FULL  0x134000u
#define VRAM_TEX_POOL_SZ_MENU  0x0F0000u
#define VRAM_MENU_BG_OFF       0x1BC000u
#define MAX_VRAM_SLOTS    64
typedef struct {
    uint32_t tex_id;
    uint32_t off;
    uint32_t size;
    uint32_t last_frame;
} VramSlot;
static VramSlot g_vram_slots[MAX_VRAM_SLOTS];
static uint32_t g_vram_cursor = 0;
static uint32_t g_vram_edram_base = 0;
static uint32_t g_frame_num = 1;

/* ---- Persistent PSP-swizzled texture cache (data/texcache.bin) ---- */
#define MAX_TC_ENTRIES 1024
typedef struct {
    uint64_t hash;
    uint32_t offset;
    uint16_t pw, ph;
} TcEntry;

typedef struct {
    uint64_t hash;
    uint16_t pw, ph;
    uint16_t flags;
    uint16_t pad;
} TcDiskHdr;

static TcEntry g_tc[MAX_TC_ENTRIES];
static int g_tc_count = 0;
static SceUID g_tc_fd = -1;
static uint32_t g_tc_file_end = 0;
static int g_boot_active = 1;
static int g_boot_last_pct = -1;

static void swizzle_psp_16(uint8_t *out, const uint8_t *in, uint32_t width_px, uint32_t height) {
    uint32_t wb = width_px * 2u;
    uint32_t rowblocks = wb >> 4;
    for (uint32_t j = 0; j < height; j++) {
        uint32_t by = (j >> 3) * rowblocks;
        uint32_t sy = j & 7u;
        const uint8_t *src = in + j * wb;
        for (uint32_t i = 0; i < wb; i += 16u) {
            uint32_t bx = i >> 4;
            uint32_t dst_off = ((by + bx) << 7) + (sy << 4);
            memcpy(out + dst_off, src + i, 16u);
        }
    }
}

static void unswizzle_psp_16(uint8_t *out, const uint8_t *in, uint32_t width_px, uint32_t height) {
    uint32_t wb = width_px * 2u;
    uint32_t rowblocks = wb >> 4;
    for (uint32_t j = 0; j < height; j++) {
        uint32_t by = (j >> 3) * rowblocks;
        uint32_t sy = j & 7u;
        uint8_t *dst = out + j * wb;
        for (uint32_t i = 0; i < wb; i += 16u) {
            uint32_t bx = i >> 4;
            uint32_t src_off = ((by + bx) << 7) + (sy << 4);
            memcpy(dst + i, in + src_off, 16u);
        }
    }
}

static uint64_t tc_hash_tex(uint32_t w, uint32_t h, uint32_t fmt, uint32_t type, const uint8_t *px, uint32_t bpp) {
    uint64_t h64 = 14695981039346656037ULL;
    uint32_t meta[4] = { w, h, fmt, type };
    for (int i = 0; i < 4; i++) { h64 ^= meta[i]; h64 *= 1099511628211ULL; }
    /* Hash ALL dwords of source texture to eliminate texcache.bin hash collisions (black floor tiles!) */
    uint32_t total = w * h * bpp;
    uint32_t off = 0;
    for (; off + 4u <= total; off += 4u) {
        uint32_t v; memcpy(&v, px + off, 4);
        h64 ^= v; h64 *= 1099511628211ULL;
    }
    for (; off < total; off++) {
        h64 ^= px[off]; h64 *= 1099511628211ULL;
    }
    return h64;
}

static void tc_init(void) {
    g_tc_count = 0;
    g_tc_file_end = 0;
    g_tc_fd = sceIoOpen("data/texcache.bin", PSP_O_RDWR | PSP_O_CREAT, 0777);
    if (g_tc_fd < 0) return;
    SceOff fsz = sceIoLseek(g_tc_fd, 0, PSP_SEEK_END);
    sceIoLseek(g_tc_fd, 0, PSP_SEEK_SET);
    uint32_t pos = 0;
    while (pos + sizeof(TcDiskHdr) <= (uint32_t)fsz && g_tc_count < MAX_TC_ENTRIES) {
        TcDiskHdr dh;
        if (sceIoRead(g_tc_fd, &dh, sizeof(dh)) != (int)sizeof(dh)) break;
        uint32_t dsz = (uint32_t)dh.pw * dh.ph * 2u;
        /* Require flags == 2 (full-texture collision-free hash) */
        if (dh.flags != 2 || dh.pw < 16 || dh.pw > 512 || dh.ph < 8 || dh.ph > 512 || pos + sizeof(dh) + dsz > (uint32_t)fsz) break;
        g_tc[g_tc_count].hash = dh.hash;
        g_tc[g_tc_count].offset = pos + (uint32_t)sizeof(dh);
        g_tc[g_tc_count].pw = dh.pw;
        g_tc[g_tc_count].ph = dh.ph;
        g_tc_count++;
        pos += (uint32_t)sizeof(dh) + dsz;
        sceIoLseek(g_tc_fd, pos, PSP_SEEK_SET);
    }
    if (g_tc_count == 0 && fsz > 0) {
        /* Old v1 cache with collided hashes: reset cleanly */
        sceIoClose(g_tc_fd);
        g_tc_fd = sceIoOpen("data/texcache.bin", PSP_O_RDWR | PSP_O_CREAT | PSP_O_TRUNC, 0777);
        pos = 0;
    }
    g_tc_file_end = pos;
}

static int tc_lookup(uint64_t hash, uint16_t pw, uint16_t ph, void *dst, uint32_t dsz) {
    if (g_tc_fd < 0) return 0;
    for (int i = 0; i < g_tc_count; i++) {
        if (g_tc[i].hash == hash && g_tc[i].pw == pw && g_tc[i].ph == ph) {
            sceIoLseek(g_tc_fd, g_tc[i].offset, PSP_SEEK_SET);
            if (sceIoRead(g_tc_fd, dst, dsz) == (int)dsz) return 1;
            return 0;
        }
    }
    return 0;
}

static void tc_store(uint64_t hash, uint16_t pw, uint16_t ph, const void *src, uint32_t dsz) {
    if (g_tc_fd < 0 || g_tc_count >= MAX_TC_ENTRIES) return;
    TcDiskHdr dh;
    dh.hash = hash; dh.pw = pw; dh.ph = ph; dh.flags = 2; dh.pad = 0;
    sceIoLseek(g_tc_fd, g_tc_file_end, PSP_SEEK_SET);
    if (sceIoWrite(g_tc_fd, &dh, sizeof(dh)) != (int)sizeof(dh)) return;
    if (sceIoWrite(g_tc_fd, src, dsz) != (int)dsz) return;
    g_tc[g_tc_count].hash = hash;
    g_tc[g_tc_count].offset = g_tc_file_end + (uint32_t)sizeof(dh);
    g_tc[g_tc_count].pw = pw;
    g_tc[g_tc_count].ph = ph;
    g_tc_count++;
    g_tc_file_end += (uint32_t)sizeof(dh) + dsz;
}

typedef struct {
    int used;
    void *data;
    uint32_t size;
} GlVbo;

static GlTex g_texs[MAX_GL_TEX];
static GlVbo g_vbos[MAX_GL_VBO];
static uint32_t g_bound_tex_u[2] = { 0, 0 };
#define g_bound_tex (g_bound_tex_u[0])
static uint32_t g_bound_vbo = 0;
static uint32_t g_bound_ibo = 0;
static uint32_t g_active_tex = 0;
static uint32_t g_client_tex = 0;

/* Client vertex array state */
typedef struct {
    int enabled;
    int size;
    uint32_t type;
    int stride;
    const void *ptr;
} GlArray;

static GlArray g_arr_vert, g_arr_tex0, g_arr_tex1, g_arr_col, g_arr_norm;
static uint32_t g_cur_color = 0xFFFFFFFFu;
static uint32_t g_clear_color = 0xFF000000u;
static uint32_t g_clear_depth = 65535u;
static uint32_t g_cur_mat_mode = 0x1700u; /* GL_MODELVIEW */
static float g_tex_mat[16] = { 1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1 };
static int g_tex_mat_ident = 1;
static float g_tex1_mat[16] = { 1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1 };
static int g_tex1_mat_ident = 1;
static uint32_t g_frame_draws = 0;
static uint32_t g_frame_verts = 0;
static int g_cur_fb_idx = 0;
static uint32_t g_gl_blend_en = 0;
static uint32_t g_gl_alpha_en = 0;
static uint32_t g_gl_tex_en_u[2] = { 0, 0 };
static uint32_t g_tex_env_mode[2] = { 0x2100u, 0x2100u }; /* GL_MODULATE default */
#define g_gl_tex_en (g_gl_tex_en_u[0])
static uint32_t g_gl_depth_en = 1;
static uint32_t g_gl_depth_mask = 1;
static uint32_t g_gl_depth_func = 0x203;
static uint32_t g_gl_blend_src = 0x302;
static uint32_t g_gl_blend_dst = 0x303;
static uint32_t g_fog_en = 0;
static float g_fog_start = 10.0f;
static float g_fog_end = 100.0f;
static uint32_t g_fog_color = 0x00000000u;
int g_prev_frame_was_3d = 0;
int g_prev_frame_was_comms = 0;
int g_prev_frame_was_pda = 0;
int g_prev_frame_was_ok_prompt = 0;
static int g_cur_frame_has_3d = 0;
static int g_cur_frame_has_pda = 0;
static int g_cur_frame_has_ok_prompt = 0;
static int g_scissor_en = 0;
static int g_sc_x0 = 0, g_sc_y0 = 0, g_sc_x1 = SCR_WIDTH, g_sc_y1 = SCR_HEIGHT;
static int g_vp_x0 = 0, g_vp_y0 = 0, g_vp_x1 = SCR_WIDTH, g_vp_y1 = SCR_HEIGHT;

static void apply_gu_scissor(void) {
    int x0 = g_vp_x0, y0 = g_vp_y0, x1 = g_vp_x1, y1 = g_vp_y1;
    if (g_scissor_en) {
        if (g_sc_x0 > x0) x0 = g_sc_x0;
        if (g_sc_y0 > y0) y0 = g_sc_y0;
        if (g_sc_x1 < x1) x1 = g_sc_x1;
        if (g_sc_y1 < y1) y1 = g_sc_y1;
    }
    if (x0 < 0) x0 = 0;
    if (y0 < 0) y0 = 0;
    if (x1 > SCR_WIDTH) x1 = SCR_WIDTH;
    if (y1 > SCR_HEIGHT) y1 = SCR_HEIGHT;
    if (x1 < x0) x1 = x0;
    if (y1 < y0) y1 = y0;
    sceGuScissor(x0, y0, x1, y1);
}

typedef struct {
    float u, v;
    uint32_t col;
    float x, y, z;
} GuVert;

static inline float fx2f(int32_t x) { return (float)x / 65536.0f; }

static inline float read_farg(uint32_t u) {
    float f;
    memcpy(&f, &u, 4);
    return f;
}

static uint32_t next_pow2(uint32_t v) {
    uint32_t p = 1;
    while (p < v) p <<= 1;
    return p;
}

static void ensure_gu_started(void) {
    if (!g_gu_started) {
        sceGuStart(GU_DIRECT, g_gu_list);
        g_gu_started = 1;
    }
}

static void vram_cache_reset(void) {
    for (int i = 0; i < MAX_GL_TEX; i++) {
        g_texs[i].vram_ptr = NULL;
        g_texs[i].vram_slot = -1;
    }
    for (int i = 0; i < MAX_VRAM_SLOTS; i++) {
        g_vram_slots[i].tex_id = 0;
        g_vram_slots[i].off = 0;
        g_vram_slots[i].size = 0;
        g_vram_slots[i].last_frame = 0;
    }
    g_vram_cursor = 0;
}

static void vram_cache_invalidate(uint32_t tex_id) {
    if (tex_id == 0 || tex_id >= MAX_GL_TEX) return;
    int sl = g_texs[tex_id].vram_slot;
    if (sl >= 0 && sl < MAX_VRAM_SLOTS && g_vram_slots[sl].tex_id == tex_id) {
        g_vram_slots[sl].tex_id = 0;
        g_vram_slots[sl].last_frame = 0;
    }
    g_texs[tex_id].vram_ptr = NULL;
    g_texs[tex_id].vram_slot = -1;
}

static inline void *vram_get_tex_ptr(uint32_t tex_id, GlTex *t) {
    if (t->vram_ptr) return t->vram_ptr;
    /* Fast reject: already marked RAM-resident (avoids per-frame uncached eDRAM memcpy thrashing!) */
    if (t->vram_slot == -2) return t->data;
    if (!t->swizzled || !g_vram_edram_base) { t->vram_slot = -2; return t->data; }
    uint32_t dsz = ((uint32_t)t->w * t->h * 2u + 63u) & ~63u;
    if (dsz == 0 || dsz > 65536u) { t->vram_slot = -2; return t->data; }
    uint32_t off = g_vram_cursor;
    extern int g_level_loaded;
    uint32_t pool_sz = g_level_loaded ? VRAM_TEX_POOL_SZ_FULL : VRAM_TEX_POOL_SZ_MENU;
    /* Non-thrashing pool: once eDRAM is full, keep existing resident textures and read
       overflow textures directly from swizzled main RAM (0 ms CPU copy, GE hardware cache handles it!) */
    if (off + dsz > pool_sz) { t->vram_slot = -2; return t->data; }
    int free_slot = -1;
    for (int i = 0; i < MAX_VRAM_SLOTS; i++) {
        if (g_vram_slots[i].tex_id == 0) { free_slot = i; break; }
    }
    if (free_slot < 0) { t->vram_slot = -2; return t->data; }
    uint32_t ge_addr = g_vram_edram_base + VRAM_TEX_BASE_OFF + off;
    memcpy((void *)(0x44000000u | ge_addr), t->data, dsz);
    g_vram_slots[free_slot].tex_id = tex_id;
    g_vram_slots[free_slot].off = off;
    g_vram_slots[free_slot].size = dsz;
    g_vram_slots[free_slot].last_frame = g_frame_num;
    t->vram_ptr = (void *)ge_addr;
    t->vram_slot = (int16_t)free_slot;
    g_vram_cursor = off + dsz;
    return t->vram_ptr;
}

void gles_psp_init(void) {
    memset(g_texs, 0, sizeof(g_texs));
    for (int i = 0; i < MAX_GL_TEX; i++) g_texs[i].vram_slot = -1;
    memset(g_vram_slots, 0, sizeof(g_vram_slots));
    g_vram_cursor = 0;
    g_vram_edram_base = (uint32_t)sceGeEdramGetAddr();
    memset(g_vbos, 0, sizeof(g_vbos));
    memset(&g_arr_vert, 0, sizeof(g_arr_vert));
    memset(&g_arr_tex0, 0, sizeof(g_arr_tex0));
    memset(&g_arr_tex1, 0, sizeof(g_arr_tex1));
    memset(&g_arr_col,  0, sizeof(g_arr_col));
    memset(&g_arr_norm, 0, sizeof(g_arr_norm));

    void *fbp0 = (void *)0;
    void *fbp1 = (void *)(BUF_WIDTH * SCR_HEIGHT * 2);
    void *zbp  = (void *)(BUF_WIDTH * SCR_HEIGHT * 2 * 2);

    sceGuInit();
    sceGuStart(GU_DIRECT, g_gu_list);
    sceGuDrawBuffer(GU_PSM_5650, fbp0, BUF_WIDTH);
    sceGuDispBuffer(SCR_WIDTH, SCR_HEIGHT, fbp1, BUF_WIDTH);
    sceGuDepthBuffer(zbp, BUF_WIDTH);
    sceGuOffset(2048 - (SCR_WIDTH / 2), 2048 - (SCR_HEIGHT / 2));
    sceGuViewport(2048, 2048, SCR_WIDTH, SCR_HEIGHT);
    sceGuDepthRange(0, 65535);
    sceGuScissor(0, 0, SCR_WIDTH, SCR_HEIGHT);
    sceGuEnable(GU_SCISSOR_TEST);
    sceGuDepthFunc(GU_LEQUAL);
    sceGuEnable(GU_DEPTH_TEST);
    sceGuShadeModel(GU_SMOOTH);
    sceGuEnable(GU_CLIP_PLANES);
    sceGuTexFunc(GU_TFX_MODULATE, GU_TCC_RGBA);
    sceGuTexFilter(GU_LINEAR, GU_LINEAR);
    sceGuTexWrap(GU_REPEAT, GU_REPEAT);
    sceGuTexScale(1.0f, 1.0f);
    sceGuTexOffset(0.0f, 0.0f);
    sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
    sceGuAlphaFunc(GU_GREATER, 0, 0xFF);
    sceKernelDcacheWritebackRange((void *)g_psp_buttons_4444, sizeof(g_psp_buttons_4444));

    /* Ensure all GUM matrices start as identity (especially GU_VIEW!) */
    sceGumMatrixMode(GU_PROJECTION); sceGumLoadIdentity();
    sceGumMatrixMode(GU_VIEW);       sceGumLoadIdentity();
    sceGumMatrixMode(GU_MODEL);      sceGumLoadIdentity();
    sceGumMatrixMode(GU_TEXTURE);    sceGumLoadIdentity();
    sceGumMatrixMode(GU_MODEL);

    sceGuFinish();
    sceGuSync(0, 0);
    sceDisplayWaitVblankStart();
    sceGuDisplay(GU_TRUE);

    sceGuStart(GU_DIRECT, g_gu_list);
    g_gu_started = 1;
    tc_init();
}

/* ---- Sleek native PSP 2D boot preload progress bar (0%..100%) ---- */
typedef struct {
    uint32_t col;
    int16_t x, y, z;
} BarVert;

static void draw_rect_2d(int x, int y, int w, int h, uint32_t col) {
    BarVert *v = (BarVert *)sceGuGetMemory(2 * sizeof(BarVert));
    v[0].col = col; v[0].x = (int16_t)x;       v[0].y = (int16_t)y;       v[0].z = 0;
    v[1].col = col; v[1].x = (int16_t)(x + w); v[1].y = (int16_t)(y + h); v[1].z = 0;
    sceGuDrawArray(GU_SPRITES, GU_COLOR_8888 | GU_VERTEX_16BIT | GU_TRANSFORM_2D, 2, 0, v);
}

static const uint8_t *glyph5x7(char c) {
    static const uint8_t g_sp[7] = {0,0,0,0,0,0,0};
    static const uint8_t g_AZ[26][7] = {
        {0x0E,0x11,0x11,0x1F,0x11,0x11,0x11}, /* A */
        {0x1E,0x11,0x11,0x1E,0x11,0x11,0x1E}, /* B */
        {0x0E,0x11,0x10,0x10,0x10,0x11,0x0E}, /* C */
        {0x1C,0x12,0x11,0x11,0x11,0x12,0x1C}, /* D */
        {0x1F,0x10,0x10,0x1E,0x10,0x10,0x1F}, /* E */
        {0x1F,0x10,0x10,0x1E,0x10,0x10,0x10}, /* F */
        {0x0E,0x11,0x10,0x17,0x11,0x11,0x0F}, /* G */
        {0x11,0x11,0x11,0x1F,0x11,0x11,0x11}, /* H */
        {0x0E,0x04,0x04,0x04,0x04,0x04,0x0E}, /* I */
        {0x07,0x02,0x02,0x02,0x12,0x12,0x0C}, /* J */
        {0x11,0x12,0x14,0x18,0x14,0x12,0x11}, /* K */
        {0x10,0x10,0x10,0x10,0x10,0x10,0x1F}, /* L */
        {0x11,0x1B,0x15,0x15,0x11,0x11,0x11}, /* M */
        {0x11,0x19,0x15,0x13,0x11,0x11,0x11}, /* N */
        {0x0E,0x11,0x11,0x11,0x11,0x11,0x0E}, /* O */
        {0x1E,0x11,0x11,0x1E,0x10,0x10,0x10}, /* P */
        {0x0E,0x11,0x11,0x11,0x15,0x12,0x0D}, /* Q */
        {0x1E,0x11,0x11,0x1E,0x14,0x12,0x11}, /* R */
        {0x0F,0x10,0x10,0x0E,0x01,0x01,0x1E}, /* S */
        {0x1F,0x04,0x04,0x04,0x04,0x04,0x04}, /* T */
        {0x11,0x11,0x11,0x11,0x11,0x11,0x0E}, /* U */
        {0x11,0x11,0x11,0x11,0x11,0x0A,0x04}, /* V */
        {0x11,0x11,0x11,0x15,0x15,0x1B,0x11}, /* W */
        {0x11,0x11,0x0A,0x04,0x0A,0x11,0x11}, /* X */
        {0x11,0x11,0x0A,0x04,0x04,0x04,0x04}, /* Y */
        {0x1F,0x01,0x02,0x04,0x08,0x10,0x1F}, /* Z */
    };
    static const uint8_t g_09[10][7] = {
        {0x0E,0x11,0x13,0x15,0x19,0x11,0x0E}, /* 0 */
        {0x04,0x0C,0x04,0x04,0x04,0x04,0x0E}, /* 1 */
        {0x0E,0x11,0x01,0x06,0x08,0x10,0x1F}, /* 2 */
        {0x1E,0x01,0x01,0x0E,0x01,0x01,0x1E}, /* 3 */
        {0x02,0x06,0x0A,0x12,0x1F,0x02,0x02}, /* 4 */
        {0x1F,0x10,0x1E,0x01,0x01,0x11,0x0E}, /* 5 */
        {0x0E,0x10,0x1E,0x11,0x11,0x11,0x0E}, /* 6 */
        {0x1F,0x01,0x02,0x04,0x08,0x08,0x08}, /* 7 */
        {0x0E,0x11,0x11,0x0E,0x11,0x11,0x0E}, /* 8 */
        {0x0E,0x11,0x11,0x0F,0x01,0x01,0x0E}, /* 9 */
    };
    static const uint8_t g_col[7]  = {0,0x04,0,0,0,0x04,0};
    static const uint8_t g_dot[7]  = {0,0,0,0,0,0x0C,0x0C};
    static const uint8_t g_pct[7]  = {0x19,0x1A,0x02,0x04,0x08,0x0B,0x13};
    static const uint8_t g_dash[7] = {0,0,0,0x1F,0,0,0};
    if (c >= 'a' && c <= 'z') c = (char)(c - 'a' + 'A');
    if (c >= 'A' && c <= 'Z') return g_AZ[c - 'A'];
    if (c >= '0' && c <= '9') return g_09[c - '0'];
    if (c == ':') return g_col;
    if (c == '.') return g_dot;
    if (c == '%') return g_pct;
    if (c == '-') return g_dash;
    return g_sp;
}

static void draw_str_2d(int x, int y, int sc, uint32_t col, const char *s) {
    for (; *s; s++, x += 6 * sc) {
        const uint8_t *g = glyph5x7(*s);
        for (int r = 0; r < 7; r++) {
            uint8_t bits = g[r];
            for (int c = 0; c < 5; c++) {
                if (bits & (0x10 >> c)) draw_rect_2d(x + c * sc, y + r * sc, sc, sc, col);
            }
        }
    }
}

void gles_boot_progress(int pct, const char *label) {
    if (!g_boot_active) return;
    if (pct < 0) pct = 0;
    if (pct > 100) pct = 100;
    if (pct == g_boot_last_pct && pct < 100) return;
    g_boot_last_pct = pct;

    if (g_gu_started) { sceGuFinish(); sceGuSync(0, 0); g_gu_started = 0; }
    sceGuStart(GU_DIRECT, g_gu_list);
    sceGuScissor(0, 0, SCR_WIDTH, SCR_HEIGHT);
    sceGuEnable(GU_SCISSOR_TEST);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuDisable(GU_BLEND);
    sceGuDisable(GU_ALPHA_TEST);
    sceGuDisable(GU_TEXTURE_2D);
    sceGuDisable(GU_CLIP_PLANES);
    sceGuClearColor(0xFF0A0A0Du);
    sceGuClear(GU_COLOR_BUFFER_BIT);

    /* Title */
    draw_str_2d(66,  72, 2, 0xFF2828D8u, "RESIDENT EVIL: DEGENERATION");
    draw_str_2d(186, 94, 1, 0xFFBBBBBBu, "PSP EDITION");

    /* Progress bar frame */
    int bx = 60, by = 148, bw = 360, bh = 18;
    draw_rect_2d(bx - 2, by - 2, bw + 4, bh + 4, 0xFF444455u);
    draw_rect_2d(bx,     by,     bw,     bh,     0xFF14141Cu);
    int fw = (bw * pct) / 100;
    if (fw > 0) {
        draw_rect_2d(bx, by, fw, bh, 0xFF1E22C8u);
        draw_rect_2d(bx, by, fw, 5,  0xFF4C52F0u);
    }

    /* Status label & percentage */
    if (label) draw_str_2d(bx, by + 26, 1, 0xFFDDDDDDu, label);
    char pbuf[16];
    snprintf(pbuf, sizeof(pbuf), "%d%%", pct);
    draw_str_2d(bx + bw - (int)strlen(pbuf) * 6, by + 26, 1, 0xFFFFFFFFu, pbuf);

    if (g_tc_count > 0) {
        char cbuf[48];
        snprintf(cbuf, sizeof(cbuf), "TEXCACHE PSP: %d PRECARGADAS", g_tc_count);
        draw_str_2d(bx, by + 44, 1, 0xFF88CC88u, cbuf);
    }

    sceGuFinish();
    sceGuSync(0, 0);
    sceGuSwapBuffers();
    g_cur_fb_idx ^= 1;

    /* Restore normal GLES/GU state */
    sceGuStart(GU_DIRECT, g_gu_list);
    g_gu_started = 1;
    sceGuEnable(GU_CLIP_PLANES);
    if (g_gl_depth_en) sceGuEnable(GU_DEPTH_TEST); else sceGuDisable(GU_DEPTH_TEST);
    if (g_gl_blend_en) sceGuEnable(GU_BLEND);      else sceGuDisable(GU_BLEND);
    if (g_gl_alpha_en) sceGuEnable(GU_ALPHA_TEST); else sceGuDisable(GU_ALPHA_TEST);
    if (g_gl_tex_en)   sceGuEnable(GU_TEXTURE_2D); else sceGuDisable(GU_TEXTURE_2D);
}

void gles_boot_finish(void) {
    g_boot_active = 0;
}

void gles_psp_shutdown(void) {
    if (g_tc_fd >= 0) { sceIoClose(g_tc_fd); g_tc_fd = -1; }
    if (g_gu_started) { sceGuFinish(); sceGuSync(0, 0); g_gu_started = 0; }
    sceGuTerm();
    for (int i = 0; i < MAX_GL_TEX; i++) free(g_texs[i].data);
    for (int i = 0; i < MAX_GL_VBO; i++) free(g_vbos[i].data);
}

typedef struct {
    int16_t u, v;
    int16_t x, y, z;
} VideoVert;

int gles_play_pspv(const char *path) {
    SceUID fd = sceIoOpen(path, PSP_O_RDONLY, 0);
    if (fd < 0) return -1;
    uint32_t hdr[6];
    if (sceIoRead(fd, hdr, sizeof(hdr)) != (int)sizeof(hdr) || memcmp(hdr, "PSPV", 4) != 0) {
        sceIoClose(fd);
        return -1;
    }
    uint32_t vw = hdr[1], vh = hdr[2], fps = hdr[3], nframes = hdr[4], arate = hdr[5];
    if (vw == 0 || vw > 512 || vh == 0 || vh > 512 || fps == 0 || nframes == 0) {
        sceIoClose(fd);
        return -1;
    }
    uint32_t tex_w = (vw <= 256) ? 256 : 512;
    uint32_t tex_h = (vh <= 256) ? 256 : 512;
    uint32_t asamp = arate / fps; /* 1470 @ 22050Hz/15fps */
    uint16_t *tex = (uint16_t *)memalign(64, tex_w * tex_h * 2);
    uint16_t *row_buf = (uint16_t *)malloc(vw * vh * 2);
    int16_t  *pcm_in  = (int16_t *)malloc(asamp * 2);
    /* Upsample 22050Hz mono -> 44100Hz stereo in 512-sample chunks */
    int16_t  *pcm_out = (int16_t *)memalign(64, 512 * 2 * 2);
    if (!tex || !row_buf || !pcm_in || !pcm_out) {
        free(tex); free(row_buf); free(pcm_in); free(pcm_out);
        sceIoClose(fd);
        return -1;
    }
    memset(tex, 0, tex_w * tex_h * 2);

    int ach = sceAudioChReserve(PSP_AUDIO_NEXT_CHANNEL, 512, PSP_AUDIO_FORMAT_STEREO);
    if (g_gu_started) { sceGuFinish(); sceGuSync(0, 0); g_gu_started = 0; }

    /* Wait until skip buttons are released so we don't accidentally skip on entry */
    SceCtrlData pad;
    sceCtrlPeekBufferPositive(&pad, 1);
    uint32_t prev_btn = pad.Buttons;

    int16_t out_ring[512 * 2];
    int out_pos = 0;

    for (uint32_t f = 0; f < nframes; f++) {
        if (vw == tex_w) {
            if (sceIoRead(fd, tex, vw * vh * 2) != (int)(vw * vh * 2)) break;
        } else {
            if (sceIoRead(fd, row_buf, vw * vh * 2) != (int)(vw * vh * 2)) break;
            for (uint32_t y = 0; y < vh; y++) {
                memcpy(tex + y * tex_w, row_buf + y * vw, vw * 2);
            }
        }
        if (sceIoRead(fd, pcm_in, asamp * 2) != (int)(asamp * 2)) break;
        sceKernelDcacheWritebackRange(tex, tex_w * vh * 2);

        sceGuStart(GU_DIRECT, g_gu_list);
        sceGuScissor(0, 0, SCR_WIDTH, SCR_HEIGHT);
        sceGuEnable(GU_SCISSOR_TEST);
        sceGuDisable(GU_DEPTH_TEST);
        sceGuDisable(GU_BLEND);
        sceGuDisable(GU_ALPHA_TEST);
        sceGuDisable(GU_CULL_FACE);
        sceGuDisable(GU_CLIP_PLANES);
        sceGuEnable(GU_TEXTURE_2D);
        sceGuColor(0xFFFFFFFFu);
        sceGuTexMode(GU_PSM_5650, 0, 0, GU_FALSE);
        sceGuTexImage(0, tex_w, tex_h, tex_w, tex);
        sceGuTexFunc(GU_TFX_REPLACE, GU_TCC_RGB);
        sceGuTexFilter(GU_LINEAR, GU_LINEAR);
        sceGuTexFlush();

        /* Official PSPSDK 16-bit 2D sprite strip blit (60px strips fit real PSP 8KB tex cache!) */
        VideoVert *v = (VideoVert *)sceGuGetMemory(16 * sizeof(VideoVert));
        for (int s = 0; s < 8; s++) {
            int16_t sx0 = (int16_t)(s * 60), sx1 = (int16_t)((s + 1) * 60);
            int16_t su0 = (int16_t)((sx0 * (int)vw) / SCR_WIDTH);
            int16_t su1 = (int16_t)((sx1 * (int)vw) / SCR_WIDTH);
            v[s * 2 + 0].u = su0; v[s * 2 + 0].v = 0;           v[s * 2 + 0].x = sx0; v[s * 2 + 0].y = 0;          v[s * 2 + 0].z = 0;
            v[s * 2 + 1].u = su1; v[s * 2 + 1].v = (int16_t)vh; v[s * 2 + 1].x = sx1; v[s * 2 + 1].y = SCR_HEIGHT; v[s * 2 + 1].z = 0;
        }
        sceGuDrawArray(GU_SPRITES, GU_TEXTURE_16BIT | GU_VERTEX_16BIT | GU_TRANSFORM_2D, 16, 0, v);

        sceGuFinish();
        sceGuSync(0, 0);
        sceGuSwapBuffers();
        g_cur_fb_idx ^= 1;

        /* Stream 2x upsampled stereo audio to pace playback at exact 15fps */
        if (ach >= 0) {
            for (uint32_t i = 0; i < asamp; i++) {
                int16_t s = pcm_in[i];
                for (int rep = 0; rep < 2; rep++) {
                    out_ring[out_pos * 2 + 0] = s;
                    out_ring[out_pos * 2 + 1] = s;
                    out_pos++;
                    if (out_pos == 512) {
                        memcpy(pcm_out, out_ring, 512 * 4);
                        sceAudioOutputBlocking(ach, PSP_AUDIO_VOLUME_MAX, pcm_out);
                        out_pos = 0;
                    }
                }
            }
        } else {
            sceKernelDelayThread(1000000 / fps);
        }

        sceCtrlPeekBufferPositive(&pad, 1);
        uint32_t pressed = pad.Buttons & ~prev_btn;
        prev_btn = pad.Buttons;
        if (pressed & (PSP_CTRL_START | PSP_CTRL_CROSS | PSP_CTRL_CIRCLE)) break;
    }

    if (ach >= 0) sceAudioChRelease(ach);
    free(tex); free(row_buf); free(pcm_in); free(pcm_out);
    sceIoClose(fd);

    /* Wait until skip button is released so prologue text is never skipped accidentally */
    for (int w = 0; w < 30; w++) {
        sceCtrlPeekBufferPositive(&pad, 1);
        if (!(pad.Buttons & (PSP_CTRL_START | PSP_CTRL_CROSS | PSP_CTRL_CIRCLE))) break;
        sceKernelDelayThread(16000);
    }

    /* Restore GLES/GU state cleanly */
    sceGuStart(GU_DIRECT, g_gu_list);
    g_gu_started = 1;
    sceGuOffset(2048 - (SCR_WIDTH / 2), 2048 - (SCR_HEIGHT / 2));
    sceGuViewport(2048, 2048, SCR_WIDTH, SCR_HEIGHT);
    sceGuScissor(0, 0, SCR_WIDTH, SCR_HEIGHT);
    sceGuEnable(GU_SCISSOR_TEST);
    sceGuEnable(GU_CLIP_PLANES);
    sceGuTexFunc(GU_TFX_MODULATE, GU_TCC_RGBA);
    sceGuTexWrap(GU_REPEAT, GU_REPEAT);
    sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
    if (g_gl_depth_en) sceGuEnable(GU_DEPTH_TEST); else sceGuDisable(GU_DEPTH_TEST);
    if (g_gl_blend_en) sceGuEnable(GU_BLEND);      else sceGuDisable(GU_BLEND);
    if (g_gl_alpha_en) sceGuEnable(GU_ALPHA_TEST); else sceGuDisable(GU_ALPHA_TEST);
    if (g_gl_tex_en)   sceGuEnable(GU_TEXTURE_2D); else sceGuDisable(GU_TEXTURE_2D);
    return 0;
}

static void apply_gl_blend_func(uint32_t r0, uint32_t r1) {
    if (r0 == 0 && r1 == 0) {
        sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
        return;
    }
    int sf = GU_SRC_ALPHA, df = GU_ONE_MINUS_SRC_ALPHA;
    uint32_t sfix = 0u, dfix = 0u;
    switch (r0) {
        case 0x0000: sf = GU_FIX; sfix = 0x00000000u; break;
        case 0x0001: sf = GU_FIX; sfix = 0x00FFFFFFu; break;
        case 0x0302: sf = GU_SRC_ALPHA; break;
        case 0x0303: sf = GU_ONE_MINUS_SRC_ALPHA; break;
        case 0x0304: sf = GU_DST_ALPHA; break;
        case 0x0305: sf = GU_ONE_MINUS_DST_ALPHA; break;
        case 0x0306: sf = GU_DST_COLOR; break;
        case 0x0307: sf = GU_ONE_MINUS_DST_COLOR; break;
        default:     sf = GU_SRC_ALPHA; break;
    }
    switch (r1) {
        case 0x0000: df = GU_FIX; dfix = 0x00000000u; break;
        case 0x0001: df = GU_FIX; dfix = 0x00FFFFFFu; break;
        case 0x0300: df = GU_SRC_COLOR; break;
        case 0x0301: df = GU_ONE_MINUS_SRC_COLOR; break;
        case 0x0302: df = GU_SRC_ALPHA; break;
        case 0x0303: df = GU_ONE_MINUS_SRC_ALPHA; break;
        case 0x0304: df = GU_DST_ALPHA; break;
        case 0x0305: df = GU_ONE_MINUS_DST_ALPHA; break;
        default:     df = GU_ONE_MINUS_SRC_ALPHA; break;
    }
    sceGuBlendFunc(GU_ADD, sf, df, sfix, dfix);
}

static inline float read_elem(const uint8_t *p, uint32_t type) {
    switch (type) {
        case 0x1406: { float f; memcpy(&f, p, 4); return f; } /* GL_FLOAT */
        case 0x140C: { int32_t x; memcpy(&x, p, 4); return (float)x * (1.0f / 65536.0f); } /* GL_FIXED */
        case 0x1402: { int16_t s; memcpy(&s, p, 2); return (float)s; } /* GL_SHORT */
        case 0x1400: return (float)(*(const int8_t *)p);  /* GL_BYTE */
        case 0x1401: return (float)(*p);                  /* GL_UNSIGNED_BYTE */
        default: return 0.0f;
    }
}

static int elem_bytes(uint32_t type) {
    switch (type) {
        case 0x1406: case 0x140C: return 4;
        case 0x1402: case 0x1403: return 2;
        default: return 1;
    }
}

static inline uint32_t clamp255_f(float f) {
    int v = (int)(f * 255.0f);
    if (v < 0) return 0;
    if (v > 255) return 255;
    return (uint32_t)v;
}

static uint16_t decode_texel_4444(const uint8_t *s, uint32_t fmt, uint32_t type) {
    uint8_t cr = 255, cg = 255, cb = 255, ca = 255;
    if (type == 0x8363) { /* RGB565 */
        uint16_t v = *(const uint16_t *)s;
        cr = (v >> 8) & 0xF8; cg = (v >> 3) & 0xFC; cb = (v << 3) & 0xF8;
    } else if (type == 0x8033) { /* RGBA4444 */
        uint16_t v = *(const uint16_t *)s;
        cr = (v >> 8) & 0xF0; cg = (v >> 4) & 0xF0; cb = v & 0xF0; ca = (v << 4) & 0xF0;
    } else if (type == 0x8034) { /* RGBA5551 */
        uint16_t v = *(const uint16_t *)s;
        cr = (v >> 8) & 0xF8; cg = (v >> 3) & 0xF8; cb = (v << 2) & 0xF8; ca = (v & 1) ? 255 : 0;
    } else if (fmt == 0x1908) { /* RGBA8888 */
        cr = s[0]; cg = s[1]; cb = s[2]; ca = s[3];
    } else if (fmt == 0x1907) { /* RGB888 */
        cr = s[0]; cg = s[1]; cb = s[2];
    } else if (fmt == 0x1906) { /* GL_ALPHA */
        cr = 255; cg = 255; cb = 255; ca = s[0];
    } else if (fmt == 0x1909) { /* GL_LUMINANCE */
        cr = cg = cb = s[0]; ca = 255;
    } else if (fmt == 0x190A) { /* GL_LUMINANCE_ALPHA */
        cr = cg = cb = s[0]; ca = s[1];
    } else {
        cr = s[0]; cg = s[1]; cb = s[2];
    }
    return (uint16_t)(((cr >> 4) & 0xF) | (((cg >> 4) & 0xF) << 4) | (((cb >> 4) & 0xF) << 8) | (((ca >> 4) & 0xF) << 12));
}

static int tex_bpp(uint32_t fmt, uint32_t type) {
    if (type == 0x8363 || type == 0x8033 || type == 0x8034) return 2;
    if (fmt == 0x1908) return 4;
    if (fmt == 0x1907) return 3;
    if (fmt == 0x190A) return 2;
    if (fmt == 0x1906 || fmt == 0x1909) return 1;
    return 3;
}

static int g_dbg_frame = 0;
static int g_stereo_left = 0;
static int g_skip_right_eye = 0;
int g_proj_is_2d = 0;
int g_ortho_2d = 0;
static int g_saw_comms_portrait = 0;
static int g_comms_btn_idx = 0;
static int g_pda_btn_idx = 0;
int g_ctx_action_key = 0;      /* Set by fn_051464: 0=action(X), 5=UP, 6=DOWN, 7=LEFT, 8=RIGHT, 2=R, 3=L */
uint32_t g_ctx_btn_widget = 0;    /* ContextButtonKey CIwGuiMultiBitmap* pointer */
uint32_t g_ctx_btn_bg_widget = 0; /* ContextButton black keycap background pointer */
int g_ctx_overlay_active = 0;
int g_ctx_overlay_x = 0, g_ctx_overlay_y = 0, g_ctx_overlay_w = 0, g_ctx_overlay_h = 0;
static uint32_t g_last_gu_tex = 0;
static uint32_t g_list_verts = 0;
/* 3D Main Menu background cache (renders full 271-mesh airport every 4th frame, blits in 0.2ms on frames 1-3!) */
int g_menu_skip_3d = 0;
static int g_menu_bg_valid = 0;
static int g_menu_bg_done_this_frame = 0;
static int g_menu_ui_frames = 0;
static uint32_t g_cur_frame_2d_draws = 0;
static uint32_t g_last_3d_draws = 0;
static uint32_t g_last_3d_ms = 0;

static void menu_bg_sync_before_2d(void) {
    if (g_menu_bg_done_this_frame) return;
    extern int g_level_loaded;
    if (!g_level_loaded && (g_cur_frame_has_3d || g_menu_skip_3d) && g_last_3d_draws >= 15u && g_last_3d_ms >= 45u && g_menu_ui_frames >= 5) {
        uint8_t *edram = (uint8_t *)sceGeEdramGetAddr();
        void *cur_fb  = edram + (g_cur_fb_idx ? (BUF_WIDTH * SCR_HEIGHT * 2) : 0);
        void *bg_vram = edram + VRAM_MENU_BG_OFF;
        if (g_menu_skip_3d && g_menu_bg_valid) {
            sceGuCopyImage(GU_PSM_5650, 0, 0, SCR_WIDTH, SCR_HEIGHT, BUF_WIDTH, bg_vram, 0, 0, BUF_WIDTH, cur_fb);
            sceGuTexSync();
        } else if (!g_menu_skip_3d) {
            sceGuCopyImage(GU_PSM_5650, 0, 0, SCR_WIDTH, SCR_HEIGHT, BUF_WIDTH, cur_fb, 0, 0, BUF_WIDTH, bg_vram);
            sceGuTexSync();
            g_menu_bg_valid = 1;
        }
        g_menu_bg_done_this_frame = 1;
    }
}

void gles_suspend_for_utility(void) {
    if (g_gu_started) {
        sceGuFinish();
        sceGuSync(0, 0);
        g_gu_started = 0;
    }
    g_vtx_pool_off = 0;
    vram_cache_reset();
}

void gles_resume_after_utility(void) {
    sceGuStart(GU_DIRECT, g_gu_list);
    g_gu_started = 1;
    sceGuOffset(2048 - (SCR_WIDTH / 2), 2048 - (SCR_HEIGHT / 2));
    sceGuViewport(2048, 2048, SCR_WIDTH, SCR_HEIGHT);
    sceGuScissor(0, 0, SCR_WIDTH, SCR_HEIGHT);
    sceGuEnable(GU_SCISSOR_TEST);
    sceGuEnable(GU_CLIP_PLANES);
    sceGuTexFunc(GU_TFX_MODULATE, GU_TCC_RGBA);
    sceGuTexWrap(GU_REPEAT, GU_REPEAT);
    apply_gl_blend_func(g_gl_blend_src, g_gl_blend_dst);
    if (g_gl_depth_en) sceGuEnable(GU_DEPTH_TEST); else sceGuDisable(GU_DEPTH_TEST);
    if (g_gl_blend_en) sceGuEnable(GU_BLEND);      else sceGuDisable(GU_BLEND);
    if (g_gl_alpha_en) sceGuEnable(GU_ALPHA_TEST); else sceGuDisable(GU_ALPHA_TEST);
    if (g_gl_tex_en)   sceGuEnable(GU_TEXTURE_2D); else sceGuDisable(GU_TEXTURE_2D);
    sceGuDisable(GU_FOG);
    g_last_gu_tex = 0;
}

static inline uint32_t lerp_col_half(uint32_t c0, uint32_t c1) {
    return (((c0 & 0xFEFEFEFEu) >> 1) + ((c1 & 0xFEFEFEFEu) >> 1) + (c0 & c1 & 0x01010101u));
}

static inline GuVert mid_vert(const GuVert *a, const GuVert *b) {
    GuVert m;
    m.u = 0.5f * (a->u + b->u);
    m.v = 0.5f * (a->v + b->v);
    m.col = lerp_col_half(a->col, b->col);
    m.x = 0.5f * (a->x + b->x);
    m.y = 0.5f * (a->y + b->y);
    m.z = 0.5f * (a->z + b->z);
    return m;
}

static inline int tri_span_ge(const GuVert *a, const GuVert *b, const GuVert *c, float thr) {
    float d;
    d = b->x - a->x; if (d >= thr || d <= -thr) return 1;
    d = b->z - a->z; if (d >= thr || d <= -thr) return 1;
    d = b->y - a->y; if (d >= thr || d <= -thr) return 1;
    d = c->x - b->x; if (d >= thr || d <= -thr) return 1;
    d = c->z - b->z; if (d >= thr || d <= -thr) return 1;
    d = c->y - b->y; if (d >= thr || d <= -thr) return 1;
    d = a->x - c->x; if (d >= thr || d <= -thr) return 1;
    d = a->z - c->z; if (d >= thr || d <= -thr) return 1;
    d = a->y - c->y; if (d >= thr || d <= -thr) return 1;
    return 0;
}

static void emit_subdiv_tri_rec(GuVert *dst, int *pos, int cap, const GuVert *a, const GuVert *b, const GuVert *c, int depth) {
    if (depth > 0 && (*pos + 12) <= cap && tri_span_ge(a, b, c, 320.0f)) {
        GuVert ab = mid_vert(a, b);
        GuVert bc = mid_vert(b, c);
        GuVert ca = mid_vert(c, a);
        emit_subdiv_tri_rec(dst, pos, cap, a,   &ab, &ca, depth - 1);
        emit_subdiv_tri_rec(dst, pos, cap, &ab, b,   &bc, depth - 1);
        emit_subdiv_tri_rec(dst, pos, cap, &ca, &bc, c,   depth - 1);
        emit_subdiv_tri_rec(dst, pos, cap, &ab, &bc, &ca, depth - 1);
        return;
    }
    if ((*pos + 3) <= cap) {
        int p = *pos;
        dst[p + 0] = *a; dst[p + 1] = *b; dst[p + 2] = *c;
        *pos = p + 3;
    }
}

/* Subdivide huge 3D floor/wall quads so vertices never overflow PSP GU's 12-bit (0..4095) screen guard band! */
static int build_subdiv_3d(int gu_prim, const GuVert *dv, int count, const uint16_t *gi, int reserve_mult, GuVert **out_v) {
    if (gu_prim != GU_TRIANGLES && gu_prim != GU_TRIANGLE_STRIP) return 0;
    int ntris = (gu_prim == GU_TRIANGLES) ? (count / 3) : (count - 2);
    if (ntris <= 0 || ntris > 160) return 0; /* Skip high-poly character/zombie meshes immediately! */
    int extra_tris = 0;
    for (int t = 0; t < ntris; t++) {
        int i0, i1, i2;
        if (gu_prim == GU_TRIANGLES) { i0 = t * 3; i1 = i0 + 1; i2 = i0 + 2; }
        else { i0 = t; i1 = t + 1; i2 = t + 2; }
        if (gi) { i0 = gi[i0]; i1 = gi[i1]; i2 = gi[i2]; }
        if (tri_span_ge(&dv[i0], &dv[i1], &dv[i2], 320.0f)) {
            extra_tris += tri_span_ge(&dv[i0], &dv[i1], &dv[i2], 640.0f) ? 15 : 3;
        }
    }
    if (extra_tris == 0) return 0;
    int max_verts = (ntris + extra_tris) * 3;
    if (max_verts > 2400) max_verts = 2400;
    uint32_t bytes = (uint32_t)max_verts * (uint32_t)sizeof(GuVert);
    uint32_t sz = (bytes + 63u) & ~63u;
    /* Reserve space for Pass 2 too (reserve_mult=2) so Pass 1 & Pass 2 NEVER mismatch and Z-fight! */
    if (g_vtx_pool_off + sz * (uint32_t)reserve_mult > sizeof(g_vtx_pool) - 65536u) return 0;
    uint32_t saved_off = g_vtx_pool_off;
    GuVert *sv = (GuVert *)(g_vtx_pool + saved_off);
    int pos = 0;
    for (int t = 0; t < ntris; t++) {
        int i0, i1, i2;
        if (gu_prim == GU_TRIANGLES) { i0 = t * 3; i1 = i0 + 1; i2 = i0 + 2; }
        else if (t & 1) { i0 = t + 1; i1 = t; i2 = t + 2; }
        else { i0 = t; i1 = t + 1; i2 = t + 2; }
        if (gi) { i0 = gi[i0]; i1 = gi[i1]; i2 = gi[i2]; }
        emit_subdiv_tri_rec(sv, &pos, max_verts, &dv[i0], &dv[i1], &dv[i2], 2);
    }
    if (pos <= 0) return 0;
    uint32_t actual_sz = ((uint32_t)pos * (uint32_t)sizeof(GuVert) + 63u) & ~63u;
    g_vtx_pool_off = saved_off + actual_sz;
    sceKernelDcacheWritebackRange(sv, actual_sz);
    *out_v = sv;
    return pos;
}

static void emit_gl_draw(uint32_t mode, int count, const void *indices, uint32_t idx_type, int first) {
    if (g_skip_right_eye) return;
    if (g_menu_skip_3d && !g_ortho_2d && !g_proj_is_2d) return;
    if (!g_arr_vert.enabled || !g_arr_vert.ptr || count <= 0) return;
    /* Hide Airplay SDK bouncing corner watermark (tex=1, small <=64x64 4/6-vert quad) */
    if (g_bound_tex == 1 && g_texs[1].orig_w <= 64 && g_texs[1].orig_h <= 64 && count <= 6) return;
    ensure_gu_started();
    g_frame_draws++;
    if (g_ortho_2d || g_proj_is_2d) g_cur_frame_2d_draws++;
    g_frame_verts += (uint32_t)count;

    int gu_prim = GU_TRIANGLES;
    if (mode == 5) gu_prim = GU_TRIANGLE_STRIP;      /* GL_TRIANGLE_STRIP */
    else if (mode == 6) gu_prim = GU_TRIANGLE_FAN;   /* GL_TRIANGLE_FAN */
    else if (mode == 1) gu_prim = GU_LINES;          /* GL_LINES */
    else if (mode == 3) gu_prim = GU_LINE_STRIP;     /* GL_LINE_STRIP */
    else if (mode == 0) gu_prim = GU_POINTS;         /* GL_POINTS */

    if (g_bound_tex > 0 && g_bound_tex < MAX_GL_TEX && g_texs[g_bound_tex].used && g_texs[g_bound_tex].data) {
        if (g_bound_tex != g_last_gu_tex) {
            GlTex *t = &g_texs[g_bound_tex];
            void *tptr = vram_get_tex_ptr(g_bound_tex, t);
            sceGuTexMode(t->psm, 0, 0, t->swizzled ? GU_TRUE : GU_FALSE);
            sceGuTexImage(0, t->w, t->h, t->w, tptr);
            sceGuTexFlush();
            g_last_gu_tex = g_bound_tex;
        }
    }

    int vsz = elem_bytes(g_arr_vert.type);
    int vstr = g_arr_vert.stride ? g_arr_vert.stride : (g_arr_vert.size * vsz);
    int tsz = elem_bytes(g_arr_tex0.type);
    int tstr = g_arr_tex0.stride ? g_arr_tex0.stride : (g_arr_tex0.size * tsz);
    int csz = elem_bytes(g_arr_col.type);
    int cstr = g_arr_col.stride ? g_arr_col.stride : (g_arr_col.size * csz);

    /* Chunk to stay under 64 KB per sceGuGetMemory call (2400 * 24 = 57.6 KB) */
    int max_chunk = (gu_prim == GU_TRIANGLES) ? 2400 : 2400;
    int off = 0;
    const uint8_t *vbase = (const uint8_t *)g_arr_vert.ptr;
    const uint8_t *tbase = (g_arr_tex0.enabled && g_arr_tex0.ptr) ? (const uint8_t *)g_arr_tex0.ptr : NULL;
    const uint8_t *cbase = (g_arr_col.enabled && g_arr_col.ptr && g_arr_col.type == 0x1401) ? (const uint8_t *)g_arr_col.ptr : NULL;
    const uint32_t vtype = g_arr_vert.type, ttype = g_arr_tex0.type;
    const int vsize = g_arr_vert.size, tsize = g_arr_tex0.size, csize = g_arr_col.size;
    const int tex_id = g_tex_mat_ident;
    const float tm0 = g_tex_mat[0], tm1 = g_tex_mat[1], tm4 = g_tex_mat[4], tm5 = g_tex_mat[5], tm12 = g_tex_mat[12], tm13 = g_tex_mat[13];
    const uint32_t cur_col = g_cur_color;
    const float inv65536 = 1.0f / 65536.0f;
    const uint8_t *idx8 = (indices && idx_type == 0x1401) ? (const uint8_t *)indices : NULL;
    const uint16_t *idx16 = (indices && idx_type != 0x1401) ? (const uint16_t *)indices : NULL;

    /* Hardware GU_INDEX_16BIT fast path for 3D indexed meshes (supports GL_FIXED and GL_SHORT!):
     * Converts each shared vertex ONCE instead of 3-4x on CPU AND unlocks PSP GE's hardware vertex cache! */
    if (idx16 && !g_ortho_2d && !g_proj_is_2d && count > 6 && count <= 16384 &&
        vsize == 3 && tbase && tsize == 2 &&
        (vtype == 0x140C || vtype == 0x1402) && (ttype == 0x140C || ttype == 0x1402)) {
        uint32_t min_i = idx16[0], max_i = idx16[0];
        for (int i = 1; i < count; i++) {
            uint32_t v = idx16[i];
            if (v < min_i) min_i = v;
            if (v > max_i) max_i = v;
        }
        uint32_t span = max_i - min_i + 1u;
        if (span <= 2400u && span < (uint32_t)count) {
            int gi_c = 0, dv_c = 0;
            uint32_t gi_bytes = ((uint32_t)count * 2u + 3u) & ~3u;
            uint32_t dv_bytes = span * (uint32_t)sizeof(GuVert);
            uint16_t *gi = (uint16_t *)vtx_pool_alloc(gi_bytes, &gi_c);
            if (min_i == 0) {
                memcpy(gi, idx16, (size_t)count * 2u);
            } else {
                for (int i = 0; i < count; i++) gi[i] = (uint16_t)(idx16[i] - min_i);
            }
            GuVert *dv = (GuVert *)vtx_pool_alloc(dv_bytes, &dv_c);
            if (vtype == 0x1402 && ttype == 0x1402) {
                const int col_fast = (cbase && csize == 4 && (((uintptr_t)cbase | (uintptr_t)cstr) & 3u) == 0);
                const uint8_t *vp_p = vbase + min_i * (uint32_t)vstr;
                const uint8_t *tp_p = tbase + min_i * (uint32_t)tstr;
                if (tex_id && col_fast) {
                    const uint8_t *cp_p = cbase + min_i * (uint32_t)cstr;
                    for (uint32_t k = 0; k < span; k++, vp_p += vstr, tp_p += tstr, cp_p += cstr) {
                        const int16_t *vp = (const int16_t *)vp_p;
                        const int16_t *tp = (const int16_t *)tp_p;
                        dv[k].u = (float)tp[0]; dv[k].v = (float)tp[1];
                        dv[k].col = *(const uint32_t *)cp_p;
                        dv[k].x = (float)vp[0]; dv[k].y = (float)vp[1]; dv[k].z = (float)vp[2];
                    }
                } else if (tex_id && !cbase) {
                    for (uint32_t k = 0; k < span; k++, vp_p += vstr, tp_p += tstr) {
                        const int16_t *vp = (const int16_t *)vp_p;
                        const int16_t *tp = (const int16_t *)tp_p;
                        dv[k].u = (float)tp[0]; dv[k].v = (float)tp[1];
                        dv[k].col = cur_col;
                        dv[k].x = (float)vp[0]; dv[k].y = (float)vp[1]; dv[k].z = (float)vp[2];
                    }
                } else if (!tex_id && col_fast) {
                    const uint8_t *cp_p = cbase + min_i * (uint32_t)cstr;
                    for (uint32_t k = 0; k < span; k++, vp_p += vstr, tp_p += tstr, cp_p += cstr) {
                        const int16_t *vp = (const int16_t *)vp_p;
                        const int16_t *tp = (const int16_t *)tp_p;
                        float ru = (float)tp[0], rv = (float)tp[1];
                        dv[k].u = tm0 * ru + tm4 * rv + tm12;
                        dv[k].v = tm1 * ru + tm5 * rv + tm13;
                        dv[k].col = *(const uint32_t *)cp_p;
                        dv[k].x = (float)vp[0]; dv[k].y = (float)vp[1]; dv[k].z = (float)vp[2];
                    }
                } else {
                    for (uint32_t k = 0; k < span; k++, vp_p += vstr, tp_p += tstr) {
                        uint32_t idx = min_i + k;
                        const int16_t *vp = (const int16_t *)vp_p;
                        const int16_t *tp = (const int16_t *)tp_p;
                        float ru = (float)tp[0], rv = (float)tp[1];
                        if (tex_id) { dv[k].u = ru; dv[k].v = rv; }
                        else { dv[k].u = tm0 * ru + tm4 * rv + tm12; dv[k].v = tm1 * ru + tm5 * rv + tm13; }
                        if (cbase) {
                            const uint8_t *cp = cbase + idx * (uint32_t)cstr;
                            uint32_t a = (csize >= 4) ? cp[3] : 255u;
                            dv[k].col = (a << 24) | ((uint32_t)cp[2] << 16) | ((uint32_t)cp[1] << 8) | cp[0];
                        } else dv[k].col = cur_col;
                        dv[k].x = (float)vp[0]; dv[k].y = (float)vp[1]; dv[k].z = (float)vp[2];
                    }
                }
            } else if (vtype == 0x140C && ttype == 0x140C && tex_id && !cbase) {
                for (uint32_t k = 0; k < span; k++) {
                    uint32_t idx = min_i + k;
                    const int32_t *vp = (const int32_t *)(vbase + idx * (uint32_t)vstr);
                    const int32_t *tp = (const int32_t *)(tbase + idx * (uint32_t)tstr);
                    dv[k].u   = (float)tp[0] * inv65536;
                    dv[k].v   = (float)tp[1] * inv65536;
                    dv[k].col = cur_col;
                    dv[k].x   = (float)vp[0] * inv65536;
                    dv[k].y   = (float)vp[1] * inv65536;
                    dv[k].z   = (float)vp[2] * inv65536;
                }
            } else if (vtype == 0x140C && ttype == 0x140C && tex_id && csize == 4 && (((uintptr_t)cbase | (uintptr_t)cstr) & 3u) == 0) {
                for (uint32_t k = 0; k < span; k++) {
                    uint32_t idx = min_i + k;
                    const int32_t *vp = (const int32_t *)(vbase + idx * (uint32_t)vstr);
                    const int32_t *tp = (const int32_t *)(tbase + idx * (uint32_t)tstr);
                    dv[k].u   = (float)tp[0] * inv65536;
                    dv[k].v   = (float)tp[1] * inv65536;
                    dv[k].col = *(const uint32_t *)(cbase + idx * (uint32_t)cstr);
                    dv[k].x   = (float)vp[0] * inv65536;
                    dv[k].y   = (float)vp[1] * inv65536;
                    dv[k].z   = (float)vp[2] * inv65536;
                }
            } else {
                const int col_fast = (cbase && csize == 4 && (((uintptr_t)cbase | (uintptr_t)cstr) & 3u) == 0);
                for (uint32_t k = 0; k < span; k++) {
                    uint32_t idx = min_i + k;
                    float vx, vy, vz, ru, rv;
                    if (vtype == 0x1402) {
                        const int16_t *vp = (const int16_t *)(vbase + idx * (uint32_t)vstr);
                        vx = (float)vp[0]; vy = (float)vp[1]; vz = (float)vp[2];
                    } else {
                        const int32_t *vp = (const int32_t *)(vbase + idx * (uint32_t)vstr);
                        vx = (float)vp[0] * inv65536; vy = (float)vp[1] * inv65536; vz = (float)vp[2] * inv65536;
                    }
                    if (ttype == 0x1402) {
                        const int16_t *tp = (const int16_t *)(tbase + idx * (uint32_t)tstr);
                        ru = (float)tp[0]; rv = (float)tp[1];
                    } else {
                        const int32_t *tp = (const int32_t *)(tbase + idx * (uint32_t)tstr);
                        ru = (float)tp[0] * inv65536; rv = (float)tp[1] * inv65536;
                    }
                    if (tex_id) { dv[k].u = ru; dv[k].v = rv; }
                    else { dv[k].u = tm0 * ru + tm4 * rv + tm12; dv[k].v = tm1 * ru + tm5 * rv + tm13; }
                    if (col_fast) dv[k].col = *(const uint32_t *)(cbase + idx * (uint32_t)cstr);
                    else if (cbase) {
                        const uint8_t *cp = cbase + idx * (uint32_t)cstr;
                        uint32_t a = (csize >= 4) ? cp[3] : 255u;
                        dv[k].col = (a << 24) | ((uint32_t)cp[2] << 16) | ((uint32_t)cp[1] << 8) | cp[0];
                    } else dv[k].col = cur_col;
                    dv[k].x = vx; dv[k].y = vy; dv[k].z = vz;
                }
            }
            int has_p2 = (!g_gl_blend_en && g_gl_tex_en_u[1] &&
                g_bound_tex_u[1] > 0 && g_bound_tex_u[1] < MAX_GL_TEX &&
                g_texs[g_bound_tex_u[1]].used && g_texs[g_bound_tex_u[1]].data &&
                g_arr_tex1.enabled && g_arr_tex1.ptr);
            GuVert *sub_dv = NULL;
            int sub_cnt = build_subdiv_3d(gu_prim, dv, count, gi, has_p2 ? 2 : 1, &sub_dv);
            if (sub_cnt > 0) {
                sceGumDrawArray(GU_TRIANGLES, GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D, sub_cnt, 0, sub_dv);
            } else {
                if (gi_c && dv_c) {
                    uint32_t tot_wb = (uint32_t)(((uintptr_t)dv + dv_bytes) - (uintptr_t)gi);
                    sceKernelDcacheWritebackRange(gi, (tot_wb + 63u) & ~63u);
                } else {
                    if (gi_c) sceKernelDcacheWritebackRange(gi, (gi_bytes + 63u) & ~63u);
                    if (dv_c) sceKernelDcacheWritebackRange(dv, (dv_bytes + 63u) & ~63u);
                }
                sceGumDrawArray(gu_prim, GU_INDEX_16BIT | GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D, count, gi, dv);
            }

            /* Pass 2: Baked Horror Lightmap reusing the exact same hardware index buffer gi! */
            if (!g_gl_blend_en && g_gl_tex_en_u[1] &&
                g_bound_tex_u[1] > 0 && g_bound_tex_u[1] < MAX_GL_TEX &&
                g_texs[g_bound_tex_u[1]].used && g_texs[g_bound_tex_u[1]].data &&
                g_arr_tex1.enabled && g_arr_tex1.ptr) {
                GlTex *lt = &g_texs[g_bound_tex_u[1]];
                void *ltptr = vram_get_tex_ptr(g_bound_tex_u[1], lt);
                int lv_c = 0;
                GuVert *lv = (GuVert *)vtx_pool_alloc(dv_bytes, &lv_c);
                const uint8_t *t1base = (const uint8_t *)g_arr_tex1.ptr;
                int t1sz = elem_bytes(g_arr_tex1.type);
                int t1str = g_arr_tex1.stride ? g_arr_tex1.stride : (g_arr_tex1.size * t1sz);
                uint32_t t1type = g_arr_tex1.type;
                int t1size = g_arr_tex1.size;
                int t1_id = g_tex1_mat_ident;
                float l0 = g_tex1_mat[0], l1 = g_tex1_mat[1], l4 = g_tex1_mat[4], l5 = g_tex1_mat[5], l12 = g_tex1_mat[12], l13 = g_tex1_mat[13];
                if (t1type == 0x1402 && t1size == 2) {
                    const uint8_t *tp_p = t1base + min_i * (uint32_t)t1str;
                    if (t1_id) {
                        for (uint32_t k = 0; k < span; k++, tp_p += t1str) {
                            const int16_t *tp = (const int16_t *)tp_p;
                            lv[k].u = (float)tp[0]; lv[k].v = (float)tp[1];
                            lv[k].col = 0xFFFFFFFFu;
                            lv[k].x = dv[k].x; lv[k].y = dv[k].y; lv[k].z = dv[k].z;
                        }
                    } else {
                        for (uint32_t k = 0; k < span; k++, tp_p += t1str) {
                            const int16_t *tp = (const int16_t *)tp_p;
                            float ru = (float)tp[0], rv = (float)tp[1];
                            lv[k].u = l0 * ru + l4 * rv + l12;
                            lv[k].v = l1 * ru + l5 * rv + l13;
                            lv[k].col = 0xFFFFFFFFu;
                            lv[k].x = dv[k].x; lv[k].y = dv[k].y; lv[k].z = dv[k].z;
                        }
                    }
                } else if (t1type == 0x140C && t1size == 2 && t1_id) {
                    for (uint32_t k = 0; k < span; k++) {
                        const int32_t *tp = (const int32_t *)(t1base + (min_i + k) * (uint32_t)t1str);
                        lv[k].u   = (float)tp[0] * inv65536;
                        lv[k].v   = (float)tp[1] * inv65536;
                        lv[k].col = 0xFFFFFFFFu;
                        lv[k].x   = dv[k].x;
                        lv[k].y   = dv[k].y;
                        lv[k].z   = dv[k].z;
                    }
                } else {
                    for (uint32_t k = 0; k < span; k++) {
                        const uint8_t *tp = t1base + (min_i + k) * (uint32_t)t1str;
                        float ru = (t1type == 0x140C) ? ((float)(*(const int32_t *)tp) * inv65536) : read_elem(tp, t1type);
                        float rv = (t1size >= 2) ? ((t1type == 0x140C) ? ((float)(*(const int32_t *)(tp + 4)) * inv65536) : read_elem(tp + t1sz, t1type)) : 0.0f;
                        if (t1_id) { lv[k].u = ru; lv[k].v = rv; }
                        else { lv[k].u = l0 * ru + l4 * rv + l12; lv[k].v = l1 * ru + l5 * rv + l13; }
                        lv[k].col = 0xFFFFFFFFu;
                        lv[k].x   = dv[k].x;
                        lv[k].y   = dv[k].y;
                        lv[k].z   = dv[k].z;
                    }
                }
                GuVert *sub_lv = NULL;
                int sub_lcnt = (sub_cnt > 0) ? build_subdiv_3d(gu_prim, lv, count, gi, 1, &sub_lv) : 0;
                if (sub_lcnt == 0 && lv_c) sceKernelDcacheWritebackRange(lv, (dv_bytes + 63u) & ~63u);
                sceGuEnable(GU_TEXTURE_2D);
                sceGuTexMode(lt->psm, 0, 0, lt->swizzled ? GU_TRUE : GU_FALSE);
                sceGuTexImage(0, lt->w, lt->h, lt->w, ltptr);
                sceGuTexFlush();
                sceGuEnable(GU_BLEND);
                if (g_tex_env_mode[1] == 0x0104u) {
                    /* GL_ADD: additive specular/glow pass */
                    sceGuBlendFunc(GU_ADD, GU_FIX, GU_FIX, 0xFFFFFFFFu, 0xFFFFFFFFu);
                } else if (g_tex_env_mode[1] == 0x2101u) {
                    /* GL_DECAL: alpha decal overlay */
                    sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
                } else {
                    /* GL_MODULATE: baked dark horror lightmap */
                    sceGuBlendFunc(GU_ADD, GU_DST_COLOR, GU_FIX, 0, 0x00000000u);
                }
                sceGuDepthMask(GU_TRUE);
                if (g_gl_depth_func != 0x203u) sceGuDepthFunc(GU_LEQUAL);
                if (sub_lcnt > 0) {
                    sceGumDrawArray(GU_TRIANGLES, GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D, sub_lcnt, 0, sub_lv);
                } else {
                    sceGumDrawArray(gu_prim, GU_INDEX_16BIT | GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D, count, gi, lv);
                }
                sceGuDepthMask(g_gl_depth_mask ? GU_FALSE : GU_TRUE);
                if (g_gl_depth_func != 0x203u) {
                    int df = GU_LEQUAL;
                    if (g_gl_depth_func == 0x200) df = GU_NEVER;
                    else if (g_gl_depth_func == 0x201) df = GU_LESS;
                    else if (g_gl_depth_func == 0x202) df = GU_EQUAL;
                    else if (g_gl_depth_func == 0x203) df = GU_LEQUAL;
                    else if (g_gl_depth_func == 0x204) df = GU_GREATER;
                    else if (g_gl_depth_func == 0x205) df = GU_NOTEQUAL;
                    else if (g_gl_depth_func == 0x206) df = GU_GEQUAL;
                    else if (g_gl_depth_func == 0x207) df = GU_ALWAYS;
                    sceGuDepthFunc(df);
                }
                apply_gl_blend_func(g_gl_blend_src, g_gl_blend_dst);
                sceGuDisable(GU_BLEND);
                if (!g_gl_tex_en) sceGuDisable(GU_TEXTURE_2D);
                g_last_gu_tex = g_bound_tex_u[1];
            }
            return;
        }
    }

    while (off < count) {
        int chunk = count - off;
        if (chunk > max_chunk) chunk = max_chunk;
        int dv_c = 0;
        uint32_t dv_bytes = (uint32_t)chunk * (uint32_t)sizeof(GuVert);
        GuVert *dv = (GuVert *)vtx_pool_alloc(dv_bytes, &dv_c);
        /* Ultra-fast zero-branch hot path for 3D GL_SHORT meshes (100% of IwGx non-indexed/small draws!) */
        if (vtype == 0x1402 && vsize == 3 && tbase && ttype == 0x1402 && tsize == 2) {
            const int col_fast = (cbase && csize == 4 && (((uintptr_t)cbase | (uintptr_t)cstr) & 3u) == 0);
            if (idx16) {
                const uint16_t *ip = idx16 + off;
                if (tex_id && col_fast) {
                    for (int i = 0; i < chunk; i++) {
                        int idx = (int)ip[i];
                        const int16_t *vp = (const int16_t *)(vbase + idx * vstr);
                        const int16_t *tp = (const int16_t *)(tbase + idx * tstr);
                        dv[i].u = (float)tp[0]; dv[i].v = (float)tp[1];
                        dv[i].col = *(const uint32_t *)(cbase + idx * cstr);
                        dv[i].x = (float)vp[0]; dv[i].y = (float)vp[1]; dv[i].z = (float)vp[2];
                    }
                } else if (tex_id && !cbase) {
                    for (int i = 0; i < chunk; i++) {
                        int idx = (int)ip[i];
                        const int16_t *vp = (const int16_t *)(vbase + idx * vstr);
                        const int16_t *tp = (const int16_t *)(tbase + idx * tstr);
                        dv[i].u = (float)tp[0]; dv[i].v = (float)tp[1];
                        dv[i].col = cur_col;
                        dv[i].x = (float)vp[0]; dv[i].y = (float)vp[1]; dv[i].z = (float)vp[2];
                    }
                } else if (!tex_id && col_fast) {
                    for (int i = 0; i < chunk; i++) {
                        int idx = (int)ip[i];
                        const int16_t *vp = (const int16_t *)(vbase + idx * vstr);
                        const int16_t *tp = (const int16_t *)(tbase + idx * tstr);
                        float ru = (float)tp[0], rv = (float)tp[1];
                        dv[i].u = tm0 * ru + tm4 * rv + tm12;
                        dv[i].v = tm1 * ru + tm5 * rv + tm13;
                        dv[i].col = *(const uint32_t *)(cbase + idx * cstr);
                        dv[i].x = (float)vp[0]; dv[i].y = (float)vp[1]; dv[i].z = (float)vp[2];
                    }
                } else {
                    for (int i = 0; i < chunk; i++) {
                        int idx = (int)ip[i];
                        const int16_t *vp = (const int16_t *)(vbase + idx * vstr);
                        const int16_t *tp = (const int16_t *)(tbase + idx * tstr);
                        float ru = (float)tp[0], rv = (float)tp[1];
                        if (tex_id) { dv[i].u = ru; dv[i].v = rv; }
                        else { dv[i].u = tm0 * ru + tm4 * rv + tm12; dv[i].v = tm1 * ru + tm5 * rv + tm13; }
                        if (cbase) {
                            const uint8_t *cp = cbase + idx * cstr;
                            uint32_t a = (csize >= 4) ? cp[3] : 255u;
                            dv[i].col = (a << 24) | ((uint32_t)cp[2] << 16) | ((uint32_t)cp[1] << 8) | cp[0];
                        } else dv[i].col = cur_col;
                        dv[i].x = (float)vp[0]; dv[i].y = (float)vp[1]; dv[i].z = (float)vp[2];
                    }
                }
            } else {
                for (int i = 0; i < chunk; i++) {
                    int idx = idx8 ? (int)idx8[off + i] : (first + off + i);
                    const int16_t *vp = (const int16_t *)(vbase + idx * vstr);
                    const int16_t *tp = (const int16_t *)(tbase + idx * tstr);
                    float ru = (float)tp[0], rv = (float)tp[1];
                    if (tex_id) { dv[i].u = ru; dv[i].v = rv; }
                    else { dv[i].u = tm0 * ru + tm4 * rv + tm12; dv[i].v = tm1 * ru + tm5 * rv + tm13; }
                    if (col_fast) dv[i].col = *(const uint32_t *)(cbase + idx * cstr);
                    else if (cbase) {
                        const uint8_t *cp = cbase + idx * cstr;
                        uint32_t a = (csize >= 4) ? cp[3] : 255u;
                        dv[i].col = (a << 24) | ((uint32_t)cp[2] << 16) | ((uint32_t)cp[1] << 8) | cp[0];
                    } else dv[i].col = cur_col;
                    dv[i].x = (float)vp[0]; dv[i].y = (float)vp[1]; dv[i].z = (float)vp[2];
                }
            }
        } else if (idx16 && vtype == 0x140C && vsize == 3 && tbase && ttype == 0x140C && tsize == 2 && tex_id) {
            const uint16_t *ip = idx16 + off;
            if (!cbase) {
                for (int i = 0; i < chunk; i++) {
                    int idx = (int)ip[i];
                    const int32_t *vp = (const int32_t *)(vbase + idx * vstr);
                    const int32_t *tp = (const int32_t *)(tbase + idx * tstr);
                    dv[i].u   = (float)tp[0] * inv65536;
                    dv[i].v   = (float)tp[1] * inv65536;
                    dv[i].col = cur_col;
                    dv[i].x   = (float)vp[0] * inv65536;
                    dv[i].y   = (float)vp[1] * inv65536;
                    dv[i].z   = (float)vp[2] * inv65536;
                }
            } else if (csize == 4 && (((uintptr_t)cbase | (uintptr_t)cstr) & 3u) == 0) {
                for (int i = 0; i < chunk; i++) {
                    int idx = (int)ip[i];
                    const int32_t *vp = (const int32_t *)(vbase + idx * vstr);
                    const int32_t *tp = (const int32_t *)(tbase + idx * tstr);
                    dv[i].u   = (float)tp[0] * inv65536;
                    dv[i].v   = (float)tp[1] * inv65536;
                    dv[i].col = *(const uint32_t *)(cbase + idx * cstr);
                    dv[i].x   = (float)vp[0] * inv65536;
                    dv[i].y   = (float)vp[1] * inv65536;
                    dv[i].z   = (float)vp[2] * inv65536;
                }
            } else {
                for (int i = 0; i < chunk; i++) {
                    int idx = (int)ip[i];
                    const int32_t *vp = (const int32_t *)(vbase + idx * vstr);
                    const int32_t *tp = (const int32_t *)(tbase + idx * tstr);
                    const uint8_t *cp = cbase + idx * cstr;
                    uint32_t a = (csize >= 4) ? cp[3] : 255u;
                    dv[i].u   = (float)tp[0] * inv65536;
                    dv[i].v   = (float)tp[1] * inv65536;
                    dv[i].col = (a << 24) | ((uint32_t)cp[2] << 16) | ((uint32_t)cp[1] << 8) | cp[0];
                    dv[i].x   = (float)vp[0] * inv65536;
                    dv[i].y   = (float)vp[1] * inv65536;
                    dv[i].z   = (float)vp[2] * inv65536;
                }
            }
        } else if (vtype == 0x140C && (!tbase || ttype == 0x140C)) {
            for (int i = 0; i < chunk; i++) {
                int idx = idx16 ? (int)idx16[off + i] : (idx8 ? (int)idx8[off + i] : (first + off + i));
                const int32_t *vp = (const int32_t *)(vbase + idx * vstr);
                dv[i].x = (float)vp[0] * inv65536;
                dv[i].y = (vsize >= 2) ? ((float)vp[1] * inv65536) : 0.0f;
                dv[i].z = (vsize >= 3) ? ((float)vp[2] * inv65536) : 0.0f;
                if (tbase) {
                    const int32_t *tp = (const int32_t *)(tbase + idx * tstr);
                    float ru = (float)tp[0] * inv65536;
                    float rv = (tsize >= 2) ? ((float)tp[1] * inv65536) : 0.0f;
                    if (tex_id) { dv[i].u = ru; dv[i].v = rv; }
                    else { dv[i].u = tm0 * ru + tm4 * rv + tm12; dv[i].v = tm1 * ru + tm5 * rv + tm13; }
                } else {
                    dv[i].u = 0.0f; dv[i].v = 0.0f;
                }
                if (cbase) {
                    const uint8_t *cp = cbase + idx * cstr;
                    uint32_t a = (csize >= 4) ? cp[3] : 255u;
                    dv[i].col = (a << 24) | ((uint32_t)cp[2] << 16) | ((uint32_t)cp[1] << 8) | cp[0];
                } else {
                    dv[i].col = cur_col;
                }
            }
        } else {
            for (int i = 0; i < chunk; i++) {
                int idx = idx16 ? (int)idx16[off + i] : (idx8 ? (int)idx8[off + i] : (first + off + i));
                const uint8_t *vp = vbase + idx * vstr;
                dv[i].x = read_elem(vp, vtype);
                dv[i].y = (vsize >= 2) ? read_elem(vp + vsz, vtype) : 0.0f;
                dv[i].z = (vsize >= 3) ? read_elem(vp + vsz * 2, vtype) : 0.0f;
                if (tbase) {
                    const uint8_t *tp = tbase + idx * tstr;
                    float ru = read_elem(tp, ttype);
                    float rv = (tsize >= 2) ? read_elem(tp + tsz, ttype) : 0.0f;
                    if (tex_id) { dv[i].u = ru; dv[i].v = rv; }
                    else { dv[i].u = tm0 * ru + tm4 * rv + tm12; dv[i].v = tm1 * ru + tm5 * rv + tm13; }
                } else {
                    dv[i].u = 0.0f; dv[i].v = 0.0f;
                }
                if (cbase) {
                    const uint8_t *cp = cbase + idx * cstr;
                    uint32_t a = (csize >= 4) ? cp[3] : 255u;
                    dv[i].col = (a << 24) | ((uint32_t)cp[2] << 16) | ((uint32_t)cp[1] << 8) | cp[0];
                } else {
                    dv[i].col = cur_col;
                }
            }
        }
        /* Filter out empty dark/gray semi-transparent top message banner quad (prologue & gameplay) */
        if (g_ortho_2d && !g_gl_tex_en && (count == 4 || count == 6) && chunk == count) {
            uint32_t c0 = dv[0].col;
            uint32_t cr = c0 & 0xFFu, cg = (c0 >> 8) & 0xFFu, cb = (c0 >> 16) & 0xFFu, ca = (c0 >> 24) & 0xFFu;
            if (ca >= 0x20u && ca <= 0xEAu && cr <= 0x68u && cg <= 0x68u && cb <= 0x68u) {
                float minx = dv[0].x, maxx = dv[0].x, miny = dv[0].y, maxy = dv[0].y;
                for (int k = 1; k < chunk; k++) {
                    if (dv[k].x < minx) minx = dv[k].x;
                    if (dv[k].x > maxx) maxx = dv[k].x;
                    if (dv[k].y < miny) miny = dv[k].y;
                    if (dv[k].y > maxy) maxy = dv[k].y;
                }
                float w = maxx - minx, h = maxy - miny;
                if (w >= 380.0f && w <= 740.0f && h >= 55.0f && h <= 165.0f) {
                    apply_gu_scissor();
                    off += chunk;
                    continue;
                }
            }
        }
        /* COMUNICACIONES: fit 352x352 character portrait neatly inside its 255x354 black frame
         * (matches original mobile layout adapted for PSP 16:9), keep text clean inside the right border,
         * and replace mobile (+)/(-) touch buttons with crisp PSP [X] / [O] button assets! */
        if (g_ortho_2d && g_gl_tex_en && count == 4 && chunk == 4 &&
            g_bound_tex < MAX_GL_TEX && g_texs[g_bound_tex].w <= 128 && g_texs[g_bound_tex].h <= 128) {
            float minx = dv[0].x, maxx = dv[0].x, miny = dv[0].y, maxy = dv[0].y;
            for (int k = 1; k < 4; k++) {
                if (dv[k].x < minx) minx = dv[k].x;
                if (dv[k].x > maxx) maxx = dv[k].x;
                if (dv[k].y < miny) miny = dv[k].y;
                if (dv[k].y > maxy) maxy = dv[k].y;
            }
            if ((maxx - minx) >= 340.0f && (maxy - miny) >= 340.0f) {
                g_saw_comms_portrait = 1;
                /* Fit portrait cleanly across its entire black frame (~308px wide) with zero right gap */
                float sx = 308.0f / (maxx - minx);
                for (int k = 0; k < 4; k++) dv[k].x = minx + (dv[k].x - minx) * sx;
            }
        } else if (g_ortho_2d && g_gl_tex_en && count == 4 && chunk == 4 && g_bound_tex < MAX_GL_TEX &&
                   (g_texs[g_bound_tex].is_ok_btn ||
                    ((g_texs[g_bound_tex].w == 128 || g_texs[g_bound_tex].w == 256) && g_texs[g_bound_tex].h == 256))) {
            float minx = dv[0].x, maxx = dv[0].x, miny = dv[0].y, maxy = dv[0].y;
            float minu = dv[0].u, maxu = dv[0].u, minv = dv[0].v;
            for (int k = 1; k < 4; k++) {
                if (dv[k].x < minx) minx = dv[k].x;
                if (dv[k].x > maxx) maxx = dv[k].x;
                if (dv[k].y < miny) miny = dv[k].y;
                if (dv[k].y > maxy) maxy = dv[k].y;
                if (dv[k].u < minu) minu = dv[k].u;
                if (dv[k].u > maxu) maxu = dv[k].u;
                if (dv[k].v < minv) minv = dv[k].v;
            }
            float w = maxx - minx, h = maxy - miny;
            /* Replace mobile [OK] / D-Pad keycaps, COMUNICACIONES & PDA buttons with crisp 128x128 psp_buttons_2.png atlas:
             * Row 0 (v 0.00..0.25): [X, O, Square, Triangle]
             * Row 1 (v 0.25..0.50): [L, R, START, SELECT]
             * Row 2 (v 0.50..0.75): [D-UP, D-DOWN, D-LEFT, D-RIGHT] */
            if (g_texs[g_bound_tex].is_ok_btn ||
                (g_saw_comms_portrait && w >= 55.0f && w <= 85.0f && h >= 55.0f && h <= 80.0f) ||
                (!g_saw_comms_portrait && g_bound_tex >= 25 && g_bound_tex <= 55 && w >= 28.0f && w <= 78.0f && h >= 24.0f && h <= 72.0f)) {
                float cx = 0.5f * (minx + maxx), cy = 0.5f * (miny + maxy);
                float u0 = 0.0f, u1 = 0.25f, v0 = 0.0f, v1 = 0.25f;
                if (g_texs[g_bound_tex].is_ok_btn) {
                    g_cur_frame_has_ok_prompt = 1;
                    switch (g_ctx_action_key) {
                        case 5: case 11: u0 = 0.00f; u1 = 0.25f; v0 = 0.50f; v1 = 0.75f; break; /* [D-UP] */
                        case 6: case 12: u0 = 0.25f; u1 = 0.50f; v0 = 0.50f; v1 = 0.75f; break; /* [D-DOWN] */
                        case 7: case 13: u0 = 0.50f; u1 = 0.75f; v0 = 0.50f; v1 = 0.75f; break; /* [D-LEFT] */
                        case 8: case 14: u0 = 0.75f; u1 = 1.00f; v0 = 0.50f; v1 = 0.75f; break; /* [D-RIGHT] */
                        case 2: case 10: u0 = 0.25f; u1 = 0.50f; v0 = 0.25f; v1 = 0.50f; break; /* [R] */
                        case 3:          u0 = 0.00f; u1 = 0.25f; v0 = 0.25f; v1 = 0.50f; break; /* [L] */
                        case 15:         u0 = 0.75f; u1 = 1.00f; v0 = 0.00f; v1 = 0.25f; break; /* [Triangle] */
                        default:         u0 = 0.00f; u1 = 0.25f; v0 = 0.00f; v1 = 0.25f; break; /* [X] (OK) */
                    }
                } else if (g_saw_comms_portrait) {
                    int btn = g_comms_btn_idx++;
                    if (btn == 0) {
                        u0 = 0.00f; u1 = 0.25f; v0 = 0.00f; v1 = 0.25f; /* [X] */
                    } else {
                        u0 = 0.50f; u1 = 0.75f; v0 = 0.25f; v1 = 0.50f; /* [START] */
                    }
                } else if (minv >= 0.72f && minu >= 0.10f && maxu <= 0.28f) {
                    u0 = 0.50f; u1 = 0.75f; v0 = 0.50f; v1 = 0.75f; /* [D-LEFT] */
                } else if (minv >= 0.72f && minu >= 0.48f && maxu <= 0.65f) {
                    u0 = 0.75f; u1 = 1.00f; v0 = 0.50f; v1 = 0.75f; /* [D-RIGHT] */
                } else {
                    int btn = g_pda_btn_idx++;
                    if (g_pda_btn_idx >= 2) g_cur_frame_has_pda = 1;
                    if (btn == 1) {
                        /* Second softkey in green PDA menus = Triangle (Back) */
                        u0 = 0.75f; u1 = 1.00f; v0 = 0.00f; v1 = 0.25f;
                    } else {
                        u0 = 0.00f; u1 = 0.25f; v0 = 0.00f; v1 = 0.25f;
                    }
                }
                float hs = g_saw_comms_portrait ? 22.0f : 20.0f;
                for (int k = 0; k < 4; k++) {
                    int rx = (dv[k].x > cx) ? 1 : 0;
                    int ry = (dv[k].y > cy) ? 1 : 0;
                    dv[k].x = rx ? (cx + hs) : (cx - hs);
                    dv[k].y = ry ? (cy + hs) : (cy - hs);
                    dv[k].u = rx ? u1 : u0;
                    dv[k].v = ry ? v1 : v0;
                    dv[k].col = 0xFFFFFFFFu;
                }
                sceGuTexMode(GU_PSM_4444, 0, 0, GU_FALSE);
                sceGuTexImage(0, 128, 128, 128, g_psp_buttons_4444);
                sceGuTexFlush();
                g_last_gu_tex = 0;
            }
        } else if (g_saw_comms_portrait && g_ortho_2d && g_gl_tex_en && count >= 6 &&
                   g_bound_tex < MAX_GL_TEX && g_texs[g_bound_tex].w == 128 && g_texs[g_bound_tex].h == 256) {
            float miny = dv[0].y, maxy = dv[0].y;
            for (int k = 1; k < chunk; k++) {
                if (dv[k].y < miny) miny = dv[k].y;
                if (dv[k].y > maxy) maxy = dv[k].y;
            }
            /* Subtle +8px margin to the right of the 255px portrait (stays cleanly inside right border!) */
            if ((maxy - miny) <= 30.0f && !(miny >= 0.5f && miny <= 1.5f && maxy >= 24.5f && maxy <= 25.5f)) {
                for (int k = 0; k < chunk; k++) dv[k].x += 8.0f;
            }
        }
        int map_clip = (g_prev_frame_was_pda && !g_ortho_2d && !g_proj_is_2d && !g_gl_tex_en);
        if (map_clip) sceGuScissor(24, 36, 426, 223);
        int has_p2_nonidx = (!g_ortho_2d && !g_proj_is_2d && !g_gl_blend_en && g_gl_tex_en_u[1] &&
            g_bound_tex_u[1] > 0 && g_bound_tex_u[1] < MAX_GL_TEX &&
            g_texs[g_bound_tex_u[1]].used && g_texs[g_bound_tex_u[1]].data &&
            g_arr_tex1.enabled && g_arr_tex1.ptr);
        GuVert *sub_dv2 = NULL;
        int sub_cnt2 = (!g_ortho_2d && !g_proj_is_2d && !map_clip) ? build_subdiv_3d(gu_prim, dv, chunk, NULL, has_p2_nonidx ? 2 : 1, &sub_dv2) : 0;
        if (sub_cnt2 > 0) {
            sceGumDrawArray(GU_TRIANGLES, GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D, sub_cnt2, 0, sub_dv2);
        } else {
            if (dv_c) sceKernelDcacheWritebackRange(dv, (dv_bytes + 63u) & ~63u);
            sceGumDrawArray(gu_prim, GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D, chunk, 0, dv);
        }
        if (map_clip) apply_gu_scissor();

        /* Pass 2: Baked Horror Lightmap (GL_TEXTURE1 multiplicative pass -> original dark shadows & spotlights!) */
        if (!g_ortho_2d && !g_proj_is_2d && !g_gl_blend_en && g_gl_tex_en_u[1] &&
            g_bound_tex_u[1] > 0 && g_bound_tex_u[1] < MAX_GL_TEX &&
            g_texs[g_bound_tex_u[1]].used && g_texs[g_bound_tex_u[1]].data &&
            g_arr_tex1.enabled && g_arr_tex1.ptr) {
            GlTex *lt = &g_texs[g_bound_tex_u[1]];
            void *ltptr = vram_get_tex_ptr(g_bound_tex_u[1], lt);
            int lv_c = 0;
            GuVert *lv = (GuVert *)vtx_pool_alloc(dv_bytes, &lv_c);
            const uint8_t *t1base = (const uint8_t *)g_arr_tex1.ptr;
            int t1sz = elem_bytes(g_arr_tex1.type);
            int t1str = g_arr_tex1.stride ? g_arr_tex1.stride : (g_arr_tex1.size * t1sz);
            uint32_t t1type = g_arr_tex1.type;
            int t1size = g_arr_tex1.size;
            int t1_id = g_tex1_mat_ident;
            float l0 = g_tex1_mat[0], l1 = g_tex1_mat[1], l4 = g_tex1_mat[4], l5 = g_tex1_mat[5], l12 = g_tex1_mat[12], l13 = g_tex1_mat[13];
            if (t1type == 0x1402 && t1size == 2) {
                if (idx16) {
                    const uint16_t *ip = idx16 + off;
                    if (t1_id) {
                        for (int i = 0; i < chunk; i++) {
                            const int16_t *tp = (const int16_t *)(t1base + (int)ip[i] * t1str);
                            lv[i].u = (float)tp[0]; lv[i].v = (float)tp[1];
                            lv[i].col = 0xFFFFFFFFu;
                            lv[i].x = dv[i].x; lv[i].y = dv[i].y; lv[i].z = dv[i].z;
                        }
                    } else {
                        for (int i = 0; i < chunk; i++) {
                            const int16_t *tp = (const int16_t *)(t1base + (int)ip[i] * t1str);
                            float ru = (float)tp[0], rv = (float)tp[1];
                            lv[i].u = l0 * ru + l4 * rv + l12;
                            lv[i].v = l1 * ru + l5 * rv + l13;
                            lv[i].col = 0xFFFFFFFFu;
                            lv[i].x = dv[i].x; lv[i].y = dv[i].y; lv[i].z = dv[i].z;
                        }
                    }
                } else {
                    for (int i = 0; i < chunk; i++) {
                        int idx = idx8 ? (int)idx8[off + i] : (first + off + i);
                        const int16_t *tp = (const int16_t *)(t1base + idx * t1str);
                        float ru = (float)tp[0], rv = (float)tp[1];
                        if (t1_id) { lv[i].u = ru; lv[i].v = rv; }
                        else { lv[i].u = l0 * ru + l4 * rv + l12; lv[i].v = l1 * ru + l5 * rv + l13; }
                        lv[i].col = 0xFFFFFFFFu;
                        lv[i].x = dv[i].x; lv[i].y = dv[i].y; lv[i].z = dv[i].z;
                    }
                }
            } else if (idx16 && t1type == 0x140C && t1size == 2 && t1_id) {
                const uint16_t *ip = idx16 + off;
                for (int i = 0; i < chunk; i++) {
                    const int32_t *tp = (const int32_t *)(t1base + (int)ip[i] * t1str);
                    lv[i].u   = (float)tp[0] * inv65536;
                    lv[i].v   = (float)tp[1] * inv65536;
                    lv[i].col = 0xFFFFFFFFu;
                    lv[i].x   = dv[i].x;
                    lv[i].y   = dv[i].y;
                    lv[i].z   = dv[i].z;
                }
            } else {
                for (int i = 0; i < chunk; i++) {
                    int idx = idx16 ? (int)idx16[off + i] : (idx8 ? (int)idx8[off + i] : (first + off + i));
                    lv[i].x = dv[i].x; lv[i].y = dv[i].y; lv[i].z = dv[i].z;
                    lv[i].col = 0xFFFFFFFFu;
                    const uint8_t *tp = t1base + idx * t1str;
                    float ru = (t1type == 0x140C) ? ((float)(*(const int32_t *)tp) * inv65536) : read_elem(tp, t1type);
                    float rv = (t1size >= 2) ? ((t1type == 0x140C) ? ((float)(*(const int32_t *)(tp + 4)) * inv65536) : read_elem(tp + t1sz, t1type)) : 0.0f;
                    if (t1_id) { lv[i].u = ru; lv[i].v = rv; }
                    else { lv[i].u = l0 * ru + l4 * rv + l12; lv[i].v = l1 * ru + l5 * rv + l13; }
                }
            }
            GuVert *sub_lv2 = NULL;
            int sub_lcnt2 = (sub_cnt2 > 0) ? build_subdiv_3d(gu_prim, lv, chunk, NULL, 1, &sub_lv2) : 0;
            if (sub_lcnt2 == 0 && lv_c) sceKernelDcacheWritebackRange(lv, (dv_bytes + 63u) & ~63u);
            sceGuEnable(GU_TEXTURE_2D);
            sceGuTexMode(lt->psm, 0, 0, lt->swizzled ? GU_TRUE : GU_FALSE);
            sceGuTexImage(0, lt->w, lt->h, lt->w, ltptr);
            sceGuTexFlush();
            sceGuEnable(GU_BLEND);
            if (g_tex_env_mode[1] == 0x0104u) {
                sceGuBlendFunc(GU_ADD, GU_FIX, GU_FIX, 0xFFFFFFFFu, 0xFFFFFFFFu);
            } else if (g_tex_env_mode[1] == 0x2101u) {
                sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
            } else {
                sceGuBlendFunc(GU_ADD, GU_DST_COLOR, GU_FIX, 0, 0x00000000u);
            }
            sceGuDepthMask(GU_TRUE);
            if (g_gl_depth_func != 0x203u) sceGuDepthFunc(GU_LEQUAL);
            if (sub_lcnt2 > 0) {
                sceGumDrawArray(GU_TRIANGLES, GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D, sub_lcnt2, 0, sub_lv2);
            } else {
                sceGumDrawArray(gu_prim, GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D, chunk, 0, lv);
            }
            /* Restore Pass-1 state cleanly */
            sceGuDepthMask(g_gl_depth_mask ? GU_FALSE : GU_TRUE);
            if (g_gl_depth_func != 0x203u) {
                int df = GU_LEQUAL;
                if (g_gl_depth_func == 0x200) df = GU_NEVER;
                else if (g_gl_depth_func == 0x201) df = GU_LESS;
                else if (g_gl_depth_func == 0x202) df = GU_EQUAL;
                else if (g_gl_depth_func == 0x203) df = GU_LEQUAL;
                else if (g_gl_depth_func == 0x204) df = GU_GREATER;
                else if (g_gl_depth_func == 0x205) df = GU_NOTEQUAL;
                else if (g_gl_depth_func == 0x206) df = GU_GEQUAL;
                else if (g_gl_depth_func == 0x207) df = GU_ALWAYS;
                sceGuDepthFunc(df);
            }
            /* CRITICAL: restore Pass-1 blend func so subsequent glEnable(GL_BLEND) draws (HUD icons, laser, lamp) never stay stuck on GU_DST_COLOR! */
            apply_gl_blend_func(g_gl_blend_src, g_gl_blend_dst);
            sceGuDisable(GU_BLEND);
            if (!g_gl_tex_en) sceGuDisable(GU_TEXTURE_2D);
            g_last_gu_tex = g_bound_tex_u[1];
        }

        if (gu_prim == GU_TRIANGLE_STRIP && off + chunk < count && chunk > 2) off += chunk - 2;
        else off += chunk;
    }
}

int gles_import_call(ArmCtx *ctx, uint32_t imp_idx) {
    uint32_t r0 = ctx->r[0], r1 = ctx->r[1], r2 = ctx->r[2], r3 = ctx->r[3];
    const uint32_t *sp = (const uint32_t *)ctx->r[13];

    switch (imp_idx) {
        /* ---- s3eGL & EGL ---- */
        case IMP_s3eGLGetInt:
            if (r0 == 0) ctx->r[0] = 0x101; /* S3E_GL_VERSION = 1.1 (0x101) */
            else ctx->r[0] = 0;
            return 1;
        case IMP_s3eGLGetNativeWindow:
            ctx->r[0] = 1;
            return 1;
        case IMP_eglGetDisplay:
        case IMP_eglCreateWindowSurface:
        case IMP_eglCreateContext:
        case IMP_eglGetCurrentDisplay:
        case IMP_eglGetCurrentContext:
        case IMP_eglGetCurrentSurface:
            ctx->r[0] = 1;
            return 1;
        case IMP_eglInitialize:
            if (r1) *(uint32_t *)r1 = 1;
            if (r2) *(uint32_t *)r2 = 4;
            ctx->r[0] = 1;
            return 1;
        case IMP_eglChooseConfig:
            /* (dpy=r0, attrib_list=r1, configs=r2, config_size=r3, num_config=sp[0]) */
            if (r2 && r3 > 0) *(uint32_t *)r2 = 1;
            if (sp[0]) *(uint32_t *)sp[0] = 1;
            ctx->r[0] = 1;
            return 1;
        case IMP_eglGetConfigs:
            /* (dpy=r0, configs=r1, config_size=r2, num_config=r3) */
            if (r1 && r2 > 0) *(uint32_t *)r1 = 1;
            if (r3) *(uint32_t *)r3 = 1;
            ctx->r[0] = 1;
            return 1;
        case IMP_eglGetConfigAttrib:
            if (r3) {
                uint32_t v = 0;
                switch (r2) {
                    case 0x3020: v = 32; break;     /* EGL_BUFFER_SIZE */
                    case 0x3021: v = 8;  break;     /* EGL_ALPHA_SIZE */
                    case 0x3022: v = 8;  break;     /* EGL_BLUE_SIZE */
                    case 0x3023: v = 8;  break;     /* EGL_GREEN_SIZE */
                    case 0x3024: v = 8;  break;     /* EGL_RED_SIZE */
                    case 0x3025: v = 16; break;     /* EGL_DEPTH_SIZE */
                    case 0x3026: v = 0;  break;     /* EGL_STENCIL_SIZE */
                    case 0x3027: v = 0x3038; break; /* EGL_CONFIG_CAVEAT = EGL_NONE */
                    case 0x3028: v = 1;  break;     /* EGL_CONFIG_ID */
                    case 0x302B: v = 1;  break;     /* EGL_NATIVE_RENDERABLE */
                    case 0x3031: v = 0;  break;     /* EGL_SAMPLES */
                    case 0x3032: v = 0;  break;     /* EGL_SAMPLE_BUFFERS */
                    case 0x3033: v = 0x0004; break; /* EGL_SURFACE_TYPE = EGL_WINDOW_BIT */
                    case 0x3040: v = 0x0001; break; /* EGL_RENDERABLE_TYPE = EGL_OPENGL_ES_BIT */
                    case 0x303B: v = 0;  break;     /* EGL_MIN_SWAP_INTERVAL */
                    case 0x303C: v = 1;  break;     /* EGL_MAX_SWAP_INTERVAL */
                    default: v = 0; break;
                }
                *(uint32_t *)r3 = v;
            }
            ctx->r[0] = 1;
            return 1;
        case IMP_eglQuerySurface:
            if (r3) {
                if (r2 == 0x3057) *(uint32_t *)r3 = VIRT_WIDTH;
                else if (r2 == 0x3056) *(uint32_t *)r3 = VIRT_HEIGHT;
                else *(uint32_t *)r3 = 0;
            }
            ctx->r[0] = 1;
            return 1;
        case IMP_eglSwapBuffers: {
            static u64 s_last_swap = 0;
            extern void s3e_pump_audio(void);
            extern void s3e_on_frame_swap(void);
            s3e_pump_audio();
            if (g_boot_active) {
                /* Keep our sleek 0%..100% PSP preload bar on screen during initial boot */
                g_frame_draws = 0;
                g_frame_verts = 0;
                ctx->r[0] = 1;
                return 1;
            }
            s3e_on_frame_swap();
            if (g_gu_started) {
                if (g_ctx_overlay_active) {
                    float vcx = (float)g_ctx_overlay_x + 0.5f * (float)g_ctx_overlay_w;
                    float vcy = (float)g_ctx_overlay_y + 0.5f * (float)g_ctx_overlay_h;
                    float scx = vcx * ((float)SCR_WIDTH / (float)VIRT_WIDTH);
                    float scy = vcy * ((float)SCR_HEIGHT / (float)VIRT_HEIGHT) + 6.0f;
                    float hs = 14.0f;
                    float u0 = 0.0f, u1 = 32.0f, v0 = 0.0f, v1 = 32.0f;
                    switch (g_ctx_action_key) {
                        case 5: case 11: u0 =  0.0f; u1 =  32.0f; v0 = 64.0f; v1 = 96.0f; break; /* [D-UP] */
                        case 6: case 12: u0 = 32.0f; u1 =  64.0f; v0 = 64.0f; v1 = 96.0f; break; /* [D-DOWN] */
                        case 7: case 13: u0 = 64.0f; u1 =  96.0f; v0 = 64.0f; v1 = 96.0f; break; /* [D-LEFT] */
                        case 8: case 14: u0 = 96.0f; u1 = 128.0f; v0 = 64.0f; v1 = 96.0f; break; /* [D-RIGHT] */
                        case 2: case 10: u0 = 32.0f; u1 =  64.0f; v0 = 32.0f; v1 = 64.0f; break; /* [R] */
                        case 3:          u0 =  0.0f; u1 =  32.0f; v0 = 32.0f; v1 = 64.0f; break; /* [L] */
                        case 15:         u0 = 96.0f; u1 = 128.0f; v0 =  0.0f; v1 = 32.0f; break; /* [Triangle] */
                        default:         u0 =  0.0f; u1 =  32.0f; v0 =  0.0f; v1 = 32.0f; break; /* [X] */
                    }
                    GuVert *sv = (GuVert *)sceGuGetMemory(2 * sizeof(GuVert));
                    if (sv) {
                        sv[0].u = u0; sv[0].v = v0; sv[0].col = 0xFFFFFFFFu; sv[0].x = scx - hs; sv[0].y = scy - hs; sv[0].z = 0.0f;
                        sv[1].u = u1; sv[1].v = v1; sv[1].col = 0xFFFFFFFFu; sv[1].x = scx + hs; sv[1].y = scy + hs; sv[1].z = 0.0f;
                        sceGuScissor(0, 0, SCR_WIDTH, SCR_HEIGHT);
                        sceGuDisable(GU_DEPTH_TEST);
                        sceGuDisable(GU_CULL_FACE);
                        sceGuDisable(GU_ALPHA_TEST);
                        sceGuEnable(GU_BLEND);
                        sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
                        sceGuEnable(GU_TEXTURE_2D);
                        sceGuTexMode(GU_PSM_4444, 0, 0, GU_FALSE);
                        sceGuTexImage(0, 128, 128, 128, g_psp_buttons_4444);
                        sceGuTexFunc(GU_TFX_MODULATE, GU_TCC_RGBA);
                        sceGuTexFilter(GU_LINEAR, GU_LINEAR);
                        sceGuTexFlush();
                        sceGuDrawArray(GU_SPRITES, GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_2D, 2, 0, sv);
                    }
                    g_ctx_overlay_active = 0;
                }
                menu_bg_sync_before_2d();
                sceGuFinish();
                sceGuSync(0, 0);
                u64 now = 0;
                sceRtcGetCurrentTick(&now);
                u32 res = sceRtcGetTickResolution();
                uint32_t frame_ms = (s_last_swap != 0 && res != 0) ? (uint32_t)(((now - s_last_swap) * 1000ULL) / res) : 0u;
                if (!g_menu_skip_3d && g_cur_frame_has_3d) g_last_3d_ms = frame_ms;
                if (s_last_swap != 0 && frame_ms < 15u) {
                    sceDisplayWaitVblankStart();
                }
                sceGuSwapBuffers();
                g_vtx_pool_off = 0;
                sceRtcGetCurrentTick(&s_last_swap);
                g_cur_fb_idx ^= 1;
                sceGuStart(GU_DIRECT, g_gu_list);
                apply_gu_scissor();
            }
            if (!g_menu_skip_3d) g_last_3d_draws = g_frame_draws;
            g_frame_draws = 0;
            g_frame_verts = 0;
            g_list_verts = 0;
            g_frame_num++;
            g_prev_frame_was_comms = g_saw_comms_portrait;
            g_saw_comms_portrait = 0;
            g_prev_frame_was_pda = g_cur_frame_has_pda && !g_prev_frame_was_comms;
            g_prev_frame_was_ok_prompt = (g_pda_btn_idx == 1) && !g_prev_frame_was_comms;
            g_cur_frame_has_pda = 0;
            g_cur_frame_has_ok_prompt = 0;
            g_comms_btn_idx = 0;
            g_pda_btn_idx = 0;
            g_last_gu_tex = 0;
            g_prev_frame_was_3d = g_cur_frame_has_3d || g_menu_skip_3d;
            g_cur_frame_has_3d = 0;
            g_menu_bg_done_this_frame = 0;
            {
                extern int g_level_loaded;
                static int s_prev_level_loaded = 0;
                if (g_level_loaded != s_prev_level_loaded) {
                    s_prev_level_loaded = g_level_loaded;
                    vram_cache_reset();
                }
                int in_interactive_menu = (!g_level_loaded && g_prev_frame_was_3d && !g_prev_frame_was_comms && !g_prev_frame_was_pda && g_last_3d_draws >= 15u && g_last_3d_ms >= 45u && g_cur_frame_2d_draws >= 1u);
                if (in_interactive_menu) {
                    if (g_menu_ui_frames < 10) g_menu_ui_frames++;
                    /* Cache the 3D airport background continuously while browsing NUEVA PARTIDA / OPCIONES / EXTRAS -> locked ~16-20ms with ZERO stutters! */
                    g_menu_skip_3d = (g_menu_ui_frames >= 6 && g_menu_bg_valid) ? 1 : 0;
                } else {
                    g_menu_ui_frames = 0;
                    g_menu_skip_3d = 0;
                    g_menu_bg_valid = 0;
                }
            }
            g_cur_frame_2d_draws = 0;
            g_dbg_frame++;
            ctx->r[0] = 1;
            return 1;
        }
        case IMP_eglGetError: ctx->r[0] = 0x3000; return 1; /* EGL_SUCCESS */
        case IMP_eglQueryString: ctx->r[0] = (uint32_t)"EGL_PSP"; return 1;
        case IMP_eglMakeCurrent:
        case IMP_eglBindAPI:
        case IMP_eglSwapInterval:
        case IMP_eglDestroyContext:
        case IMP_eglDestroySurface:
        case IMP_eglTerminate:
        case IMP_eglWaitGL:
        case IMP_eglWaitNative:
        case IMP_eglWaitClient:
        case IMP_eglReleaseThread:
        case IMP_eglSurfaceAttrib:
        case IMP_eglCopyBuffers:
        case IMP_eglBindTexImage:
        case IMP_eglReleaseTexImage:
        case IMP_eglCreatePbufferSurface:
        case IMP_eglCreatePixmapSurface:
        case IMP_eglCreatePbufferFromClientBuffer:
        case IMP_eglQueryContext:
        case IMP_eglQueryAPI:
            ctx->r[0] = 1;
            return 1;
        case IMP_eglGetProcAddress:
            ctx->r[0] = 0;
            return 1;

        /* ---- OpenGL ES 1.1 State & Matrices ---- */
        case IMP_glGetString:
            if (r0 == 0x1F00) ctx->r[0] = (uint32_t)"PSP GU";
            else if (r0 == 0x1F01) ctx->r[0] = (uint32_t)"PSP Allegrex GU";
            else if (r0 == 0x1F02) ctx->r[0] = (uint32_t)"OpenGL ES-CM 1.1";
            else ctx->r[0] = (uint32_t)"";
            return 1;
        case IMP_glGetIntegerv:
            if (r1) {
                if (r0 == 0x0D33) *(int32_t *)r1 = 512; /* GL_MAX_TEXTURE_SIZE */
                else if (r0 == 0x84E2) *(int32_t *)r1 = 2; /* GL_MAX_TEXTURE_UNITS (enables GL_TEXTURE1 baked lightmaps!) */
                else *(int32_t *)r1 = 16;
            }
            return 1;
        case IMP_glGetBooleanv:
            if (r1) *(uint8_t *)r1 = 0;
            return 1;
        case IMP_glMatrixMode:
            ensure_gu_started();
            g_cur_mat_mode = r0;
            if (r0 == 0x1700) sceGumMatrixMode(GU_MODEL);
            else if (r0 == 0x1701) sceGumMatrixMode(GU_PROJECTION);
            else if (r0 == 0x1702) sceGumMatrixMode(GU_TEXTURE);
            return 1;
        case IMP_glLoadIdentity:
            ensure_gu_started();
            if (g_cur_mat_mode == 0x1702) {
                if ((g_active_tex & 1u) == 0u) {
                    memset(g_tex_mat, 0, sizeof(g_tex_mat));
                    g_tex_mat[0] = g_tex_mat[5] = g_tex_mat[10] = g_tex_mat[15] = 1.0f;
                    g_tex_mat_ident = 1;
                } else {
                    memset(g_tex1_mat, 0, sizeof(g_tex1_mat));
                    g_tex1_mat[0] = g_tex1_mat[5] = g_tex1_mat[10] = g_tex1_mat[15] = 1.0f;
                    g_tex1_mat_ident = 1;
                }
            }
            sceGumLoadIdentity();
            return 1;
        case IMP_glPushMatrix:   ensure_gu_started(); sceGumPushMatrix();   return 1;
        case IMP_glPopMatrix:    ensure_gu_started(); sceGumPopMatrix();    return 1;
        case IMP_glLoadMatrixf:
            ensure_gu_started();
            if (r0) {
                const float *m = (const float *)r0;
                if (g_cur_mat_mode == 0x1702) {
                    if ((g_active_tex & 1u) == 0u) { memcpy(g_tex_mat, m, 64); g_tex_mat_ident = 0; }
                    else { memcpy(g_tex1_mat, m, 64); g_tex1_mat_ident = 0; }
                } else if (g_cur_mat_mode == 0x1701) {
                    g_ortho_2d = 0;
                    g_proj_is_2d = (m[10] > 1.0f && m[14] > 5.0f) ? 1 : 0;
                    if (g_proj_is_2d) { menu_bg_sync_before_2d(); sceGuDisable(GU_DEPTH_TEST); }
                    else { g_cur_frame_has_3d = 1; if (g_gl_depth_en) sceGuEnable(GU_DEPTH_TEST); }
                }
                sceGumLoadMatrix((const ScePspFMatrix4 *)r0);
            }
            return 1;
        case IMP_glFrontFace:
            ensure_gu_started();
            sceGuFrontFace(r0 == 0x900 ? GU_CW : GU_CCW);
            return 1;
        case IMP_glLoadMatrixx: {
            ensure_gu_started();
            if (r0) {
                const int32_t *m = (const int32_t *)r0;
                ScePspFMatrix4 fm;
                float *dst = &fm.x.x;
                for (int i = 0; i < 16; i++) dst[i] = fx2f(m[i]);
                if (g_cur_mat_mode == 0x1702) {
                    if ((g_active_tex & 1u) == 0u) { memcpy(g_tex_mat, dst, 64); g_tex_mat_ident = 0; }
                    else { memcpy(g_tex1_mat, dst, 64); g_tex1_mat_ident = 0; }
                } else if (g_cur_mat_mode == 0x1701) {
                    g_ortho_2d = 0;
                    g_proj_is_2d = (dst[10] > 1.0f && dst[14] > 5.0f) ? 1 : 0;
                    if (g_proj_is_2d) { menu_bg_sync_before_2d(); sceGuDisable(GU_DEPTH_TEST); }
                    else { g_cur_frame_has_3d = 1; if (g_gl_depth_en) sceGuEnable(GU_DEPTH_TEST); }
                }
                sceGumLoadMatrix(&fm);
            }
            return 1;
        }
        case IMP_glTranslatex: {
            ensure_gu_started();
            float tx = fx2f((int32_t)r0), ty = fx2f((int32_t)r1), tz = fx2f((int32_t)r2);
            if (g_cur_mat_mode == 0x1702) {
                if ((g_active_tex & 1u) == 0u) { g_tex_mat[12] += tx; g_tex_mat[13] += ty; g_tex_mat_ident = 0; }
                else { g_tex1_mat[12] += tx; g_tex1_mat[13] += ty; g_tex1_mat_ident = 0; }
            }
            ScePspFVector3 v = { tx, ty, tz };
            sceGumTranslate(&v);
            return 1;
        }
        case IMP_glScalex: {
            if (r0 == 0x10000u && r1 == 0x10000u && r2 == 0x10000u) return 1;
            ensure_gu_started();
            float sx = fx2f((int32_t)r0), sy = fx2f((int32_t)r1), sz = fx2f((int32_t)r2);
            if (g_cur_mat_mode == 0x1702) {
                if ((g_active_tex & 1u) == 0u) { g_tex_mat[0] *= sx; g_tex_mat[5] *= sy; g_tex_mat_ident = 0; }
                else { g_tex1_mat[0] *= sx; g_tex1_mat[5] *= sy; g_tex1_mat_ident = 0; }
            }
            ScePspFVector3 v = { sx, sy, sz };
            sceGumScale(&v);
            return 1;
        }
        case IMP_glRotatex: {
            if (r0 == 0u) return 1;
            ensure_gu_started();
            float ang = fx2f((int32_t)r0) * (3.14159265f / 180.0f);
            float x = fx2f((int32_t)r1), y = fx2f((int32_t)r2), z = fx2f((int32_t)r3);
            if (fabsf(x) > 0.5f) sceGumRotateX(ang * (x > 0 ? 1.0f : -1.0f));
            else if (fabsf(y) > 0.5f) sceGumRotateY(ang * (y > 0 ? 1.0f : -1.0f));
            else if (fabsf(z) > 0.5f) sceGumRotateZ(ang * (z > 0 ? 1.0f : -1.0f));
            return 1;
        }
        case IMP_glOrthox: {
            ensure_gu_started();
            menu_bg_sync_before_2d();
            g_ortho_2d = 1;
            sceGuDisable(GU_DEPTH_TEST);
            sceGuDisable(GU_FOG);
            float zn = fx2f((int32_t)sp[0]), zf = fx2f((int32_t)sp[1]);
            if (zn >= 0.0f && zf > 0.0f) zn = -10.0f;
            sceGumOrtho(fx2f((int32_t)r0), fx2f((int32_t)r1), fx2f((int32_t)r2), fx2f((int32_t)r3), zn, zf);
            return 1;
        }
        case IMP_glFrustumx: {
            ensure_gu_started();
            g_ortho_2d = 0;
            g_cur_frame_has_3d = 1;
            if (g_gl_depth_en) sceGuEnable(GU_DEPTH_TEST);
            float l = fx2f((int32_t)r0), r = fx2f((int32_t)r1), b = fx2f((int32_t)r2), t = fx2f((int32_t)r3);
            float n = fx2f((int32_t)sp[0]), f = fx2f((int32_t)sp[1]);
            if (n <= 0.01f) n = 0.1f;
            if (f <= n) f = 1000.0f;
            float rl = (r - l != 0.0f) ? (r - l) : 1.0f;
            float tb = (t - b != 0.0f) ? (t - b) : 1.0f;
            float fn = f - n;
            /* Direct frustum matrix (identical to sceGumPerspective without atanf/tanf overhead!) */
            ScePspFMatrix4 fm;
            memset(&fm, 0, sizeof(fm));
            fm.x.x = (2.0f * n) / rl;
            fm.y.y = (2.0f * n) / tb;
            fm.z.x = (r + l) / rl;
            fm.z.y = (t + b) / tb;
            fm.z.z = -(f + n) / fn;
            fm.z.w = -1.0f;
            fm.w.z = -(2.0f * f * n) / fn;
            sceGumMultMatrix(&fm);
            return 1;
        }
        case IMP_glViewport:
            ensure_gu_started();
            {
                int vx = (int)r0, vy = (int)r1;
                int vw = (int)r2 > 0 ? (int)r2 : VIRT_WIDTH;
                int vh = (int)r3 > 0 ? (int)r3 : VIRT_HEIGHT;
                if (vw == VIRT_WIDTH / 2 && vh == VIRT_HEIGHT) {
                    if (vx == 0) {
                        g_stereo_left = 1;
                        g_skip_right_eye = 0;
                        g_vp_x0 = 0; g_vp_y0 = 0; g_vp_x1 = SCR_WIDTH; g_vp_y1 = SCR_HEIGHT;
                        sceGuViewport(2048, 2048, SCR_WIDTH, SCR_HEIGHT);
                        apply_gu_scissor();
                    } else {
                        g_stereo_left = 0;
                        g_skip_right_eye = 1;
                    }
                    return 1;
                }
                g_stereo_left = 0;
                g_skip_right_eye = 0;
                int sx = (vx * SCR_WIDTH) / VIRT_WIDTH;
                int sy = (vy * SCR_HEIGHT) / VIRT_HEIGHT;
                int sw = (vw * SCR_WIDTH) / VIRT_WIDTH;
                int sh = (vh * SCR_HEIGHT) / VIRT_HEIGHT;
                if (sw <= 0) sw = SCR_WIDTH;
                if (sh <= 0) sh = SCR_HEIGHT;
                int cx = 2048 - (SCR_WIDTH / 2) + sx + (sw / 2);
                int cy = 2048 - (SCR_HEIGHT / 2) + (SCR_HEIGHT - sy - sh) + (sh / 2);
                g_vp_x0 = sx;
                g_vp_y0 = SCR_HEIGHT - sy - sh;
                g_vp_x1 = sx + sw;
                g_vp_y1 = SCR_HEIGHT - sy;
                sceGuViewport(cx, cy, sw, sh);
                apply_gu_scissor();
            }
            return 1;
        case IMP_glScissor: {
            ensure_gu_started();
            int x0 = ((int)r0 * SCR_WIDTH) / VIRT_WIDTH;
            int x1 = (((int)r0 + (int)r2) * SCR_WIDTH) / VIRT_WIDTH;
            int y0 = SCR_HEIGHT - ((((int)r1 + (int)r3) * SCR_HEIGHT) / VIRT_HEIGHT);
            int y1 = SCR_HEIGHT - (((int)r1 * SCR_HEIGHT) / VIRT_HEIGHT);
            if (g_stereo_left) { x0 *= 2; x1 *= 2; }
            if (x0 < 0) x0 = 0;
            if (y0 < 0) y0 = 0;
            if (x1 > SCR_WIDTH) x1 = SCR_WIDTH;
            if (y1 > SCR_HEIGHT) y1 = SCR_HEIGHT;
            g_sc_x0 = x0; g_sc_y0 = y0; g_sc_x1 = x1; g_sc_y1 = y1;
            apply_gu_scissor();
            return 1;
        }
        case IMP_glClearColor: {
            uint32_t cr = clamp255_f(read_farg(r0));
            uint32_t cg = clamp255_f(read_farg(r1));
            uint32_t cb = clamp255_f(read_farg(r2));
            uint32_t ca = clamp255_f(read_farg(r3));
            g_clear_color = (ca << 24) | (cb << 16) | (cg << 8) | cr;
            return 1;
        }
        case IMP_glClearColorx: {
            uint32_t cr = clamp255_f(fx2f((int32_t)r0));
            uint32_t cg = clamp255_f(fx2f((int32_t)r1));
            uint32_t cb = clamp255_f(fx2f((int32_t)r2));
            uint32_t ca = clamp255_f(fx2f((int32_t)r3));
            g_clear_color = (ca << 24) | (cb << 16) | (cg << 8) | cr;
            return 1;
        }
        case IMP_glClearDepthf: {
            float d = read_farg(r0);
            if (d < 0.0f) d = 0.0f;
            if (d > 1.0f) d = 1.0f;
            g_clear_depth = (uint32_t)(d * 65535.0f);
            if (g_dbg_frame <= 2) recomp_log("  glClearDepthf(%.3f) -> %u\n", d, g_clear_depth);
            return 1;
        }
        case IMP_glDepthRangef: {
            ensure_gu_started();
            float n = read_farg(r0), f = read_farg(r1);
            if (n < 0.0f) n = 0.0f;
            if (n > 1.0f) n = 1.0f;
            if (f < 0.0f) f = 0.0f;
            if (f > 1.0f) f = 1.0f;
            if (fabsf(f - n) > 0.001f) sceGuDepthRange((int)(n * 65535.0f), (int)(f * 65535.0f));
            return 1;
        }
        case IMP_glDepthRangex: {
            ensure_gu_started();
            float n = fx2f((int32_t)r0), f = fx2f((int32_t)r1);
            if (n < 0.0f) n = 0.0f;
            if (n > 1.0f) n = 1.0f;
            if (f < 0.0f) f = 0.0f;
            if (f > 1.0f) f = 1.0f;
            if (fabsf(f - n) > 0.001f) sceGuDepthRange((int)(n * 65535.0f), (int)(f * 65535.0f));
            return 1;
        }
        case IMP_glClear: {
            if (g_menu_skip_3d) return 1;
            ensure_gu_started();
            apply_gu_scissor();
            if (g_dbg_frame == 2) recomp_log("  glClear(0x%X) col=0x%08X dep=%u\n", r0, g_clear_color, g_clear_depth);
            int mask = 0;
            if (r0 & 0x4000u) { sceGuClearColor(g_clear_color); mask |= GU_COLOR_BUFFER_BIT; }
            if (r0 & 0x0100u) { sceGuClearDepth(g_clear_depth); mask |= GU_DEPTH_BUFFER_BIT; }
            if (mask) sceGuClear(mask);
            return 1;
        }
        case IMP_glColor4x: {
            uint32_t cr = clamp255_f(fx2f((int32_t)r0));
            uint32_t cg = clamp255_f(fx2f((int32_t)r1));
            uint32_t cb = clamp255_f(fx2f((int32_t)r2));
            uint32_t ca = clamp255_f(fx2f((int32_t)r3));
            g_cur_color = (ca << 24) | (cb << 16) | (cg << 8) | cr;
            return 1;
        }
        case IMP_glEnable:
        case IMP_glDisable: {
            ensure_gu_started();
            int en = (imp_idx == IMP_glEnable);
            int st = -1;
            if (r0 == 0x0DE1) {
                uint32_t u = g_active_tex & 1u;
                g_gl_tex_en_u[u] = (uint32_t)en;
                if (u == 0u) st = GU_TEXTURE_2D;
            }
            else if (r0 == 0x0B71) {
                g_gl_depth_en = (uint32_t)en;
                if (en && !g_proj_is_2d && !g_ortho_2d) sceGuEnable(GU_DEPTH_TEST);
                else sceGuDisable(GU_DEPTH_TEST);
                return 1;
            }
            else if (r0 == 0x0BE2) { st = GU_BLEND; g_gl_blend_en = (uint32_t)en; }
            else if (r0 == 0x0BC0) { st = GU_ALPHA_TEST; g_gl_alpha_en = (uint32_t)en; }
            else if (r0 == 0x0B44) st = -1; /* Keep cull disabled until winding is verified */
            else if (r0 == 0x0B60) {
                g_fog_en = (uint32_t)en;
                sceGuDisable(GU_FOG);
                return 1;
            }
            else if (r0 == 0x0C11) {
                g_scissor_en = en;
                apply_gu_scissor();
                sceGuEnable(GU_SCISSOR_TEST);
                return 1;
            }
            if (st >= 0) { if (en) sceGuEnable(st); else sceGuDisable(st); }
            return 1;
        }
        case IMP_glDepthMask: {
            uint32_t m = r0 ? 1u : 0u;
            if (m != g_gl_depth_mask) { ensure_gu_started(); g_gl_depth_mask = m; sceGuDepthMask(m ? GU_FALSE : GU_TRUE); }
            return 1;
        }
        case IMP_glDepthFunc: {
            if (r0 == g_gl_depth_func) return 1;
            ensure_gu_started();
            g_gl_depth_func = r0;
            int f = GU_LEQUAL;
            if (r0 == 0x200) f = GU_NEVER;
            else if (r0 == 0x201) f = GU_LESS;
            else if (r0 == 0x202) f = GU_EQUAL;
            else if (r0 == 0x203) f = GU_LEQUAL;
            else if (r0 == 0x204) f = GU_GREATER;
            else if (r0 == 0x205) f = GU_NOTEQUAL;
            else if (r0 == 0x206) f = GU_GEQUAL;
            else if (r0 == 0x207) f = GU_ALWAYS;
            sceGuDepthFunc(f);
            return 1;
        }
        case IMP_glBlendFunc: {
            if (r0 == g_gl_blend_src && r1 == g_gl_blend_dst) return 1;
            ensure_gu_started();
            g_gl_blend_src = r0;
            g_gl_blend_dst = r1;
            apply_gl_blend_func(r0, r1);
            return 1;
        }
        case IMP_glAlphaFuncx: {
            ensure_gu_started();
            int f = GU_GREATER;
            if (r0 == 0x200) f = GU_NEVER;
            else if (r0 == 0x201) f = GU_LESS;
            else if (r0 == 0x202) f = GU_EQUAL;
            else if (r0 == 0x203) f = GU_LEQUAL;
            else if (r0 == 0x204) f = GU_GREATER;
            else if (r0 == 0x205) f = GU_NOTEQUAL;
            else if (r0 == 0x206) f = GU_GEQUAL;
            else if (r0 == 0x207) f = GU_ALWAYS;
            sceGuAlphaFunc(f, (int)clamp255_f(fx2f((int32_t)r1)), 0xFF);
            return 1;
        }

        /* ---- Textures ---- */
        case IMP_glGenTextures: {
            int n = (int)r0;
            uint32_t *out = (uint32_t *)r1;
            for (int k = 0; k < n && out; k++) {
                out[k] = 0;
                for (int i = 1; i < MAX_GL_TEX; i++) {
                    if (!g_texs[i].used) { g_texs[i].used = 1; out[k] = (uint32_t)i; break; }
                }
            }
            return 1;
        }
        case IMP_glDeleteTextures: {
            int n = (int)r0;
            const uint32_t *ids = (const uint32_t *)r1;
            for (int k = 0; k < n && ids; k++) {
                uint32_t id = ids[k];
                if (id > 0 && id < MAX_GL_TEX && g_texs[id].used) {
                    if (g_last_gu_tex == id) g_last_gu_tex = 0;
                    vram_cache_invalidate(id);
                    free(g_texs[id].data);
                    memset(&g_texs[id], 0, sizeof(GlTex));
                    g_texs[id].vram_slot = -1;
                }
            }
            return 1;
        }
        case IMP_glBindTexture:
            g_bound_tex_u[g_active_tex & 1u] = r1;
            return 1;
        case IMP_glActiveTexture:       g_active_tex = r0 - 0x84C0u; return 1;
        case IMP_glClientActiveTexture: g_client_tex = r0 - 0x84C0u; return 1;
        case IMP_glTexImage2D: {
            /* target=r0, level=r1, intfmt=r2, w=r3, h=sp[0], border=sp[1], fmt=sp[2], type=sp[3], pixels=sp[4] */
            uint32_t cur_tex = g_bound_tex_u[g_active_tex & 1u];
            if (r1 != 0 || cur_tex == 0 || cur_tex >= MAX_GL_TEX) return 1;
            uint32_t w = r3, h = sp[0], fmt = sp[2], type = sp[3];
            const uint8_t *px = (const uint8_t *)sp[4];
            uint32_t pw = next_pow2(w); if (pw < 16) pw = 16; if (pw > 512) pw = 512;
            uint32_t ph = next_pow2(h); if (ph < 8) ph = 8; if (ph > 512) ph = 512;
            /* Keep square 256x256 character atlases (512x512 -> 256x256) with clean 1:1 UV ratio */
            while (pw * ph > 65536u) {
                if (pw >= ph && pw > 64) pw >>= 1;
                else if (ph > 64) ph >>= 1;
                else break;
            }
            GlTex *t = &g_texs[cur_tex];
            if (g_last_gu_tex == cur_tex) g_last_gu_tex = 0;
            vram_cache_invalidate(cur_tex);
            free(t->data);
            t->w = (uint16_t)pw; t->h = (uint16_t)ph;
            t->orig_w = (uint16_t)w; t->orig_h = (uint16_t)h;
            t->psm = GU_PSM_4444;
            t->is_ok_btn = 0;
            t->swizzled = 0;
            uint32_t alloc_sz = ((pw * ph * 2u) + 63u) & ~63u;
            t->data = memalign(64, alloc_sz);
            if (!t->data) {
                recomp_log("glTexImage2D OOM! id=%u %ux%u -> %ux%u\n", g_bound_tex, w, h, pw, ph);
                return 1;
            }
            if (g_bound_tex >= 274 && g_bound_tex <= 284) {
                recomp_log("  SPLASH TEX #%u: %ux%u -> %ux%u fmt=0x%X type=0x%X px=%p\n",
                           g_bound_tex, w, h, pw, ph, fmt, type, (const void *)px);
            }
            if (px) {
                uint32_t dsz = pw * ph * 2u;
                int bpp = tex_bpp(fmt, type);
                int can_swiz = (pw >= 16u && ph >= 8u && dsz >= 2048u && !(w <= 64u && h <= 64u));
                uint64_t thash = can_swiz ? tc_hash_tex(w, h, fmt, type, px, (uint32_t)bpp) : 0ULL;
                if (can_swiz && tc_lookup(thash, (uint16_t)pw, (uint16_t)ph, t->data, dsz)) {
                    t->swizzled = 1;
                    sceKernelDcacheWritebackRange(t->data, alloc_sz);
                    return 1;
                }
                uint16_t *dst = (uint16_t *)t->data;
                if (w < pw || h < ph) memset(dst, 0, pw * ph * 2);
                uint32_t dst_w = (w > pw) ? pw : w;
                uint32_t dst_h = (h > ph) ? ph : h;
                uint32_t step_x = (w > pw) ? ((w << 16) / pw) : (1u << 16);
                uint32_t step_y = (h > ph) ? ((h << 16) / ph) : (1u << 16);
                /* Format-specialized, zero-division inner loops (5x-8x faster texture upload on PSP!) */
                if (type == 0x1401 && fmt == 0x1907) { /* RGB888 (most common) */
                    uint32_t sy_fp = 0;
                    for (uint32_t y = 0; y < dst_h; y++, sy_fp += step_y) {
                        const uint8_t *row = px + (sy_fp >> 16) * w * 3u;
                        uint16_t *drow = dst + y * pw;
                        uint32_t sx_fp = 0;
                        for (uint32_t x = 0; x < dst_w; x++, sx_fp += step_x) {
                            const uint8_t *s = row + (sx_fp >> 16) * 3u;
                            drow[x] = (uint16_t)(0xF000u | ((s[0] >> 4) & 0xFu) | (((s[1] >> 4) & 0xFu) << 4) | (((s[2] >> 4) & 0xFu) << 8));
                        }
                    }
                } else if (type == 0x1401 && fmt == 0x1908) { /* RGBA8888 */
                    uint32_t sy_fp = 0;
                    for (uint32_t y = 0; y < dst_h; y++, sy_fp += step_y) {
                        const uint8_t *row = px + (sy_fp >> 16) * w * 4u;
                        uint16_t *drow = dst + y * pw;
                        uint32_t sx_fp = 0;
                        for (uint32_t x = 0; x < dst_w; x++, sx_fp += step_x) {
                            const uint8_t *s = row + (sx_fp >> 16) * 4u;
                            drow[x] = (uint16_t)(((s[0] >> 4) & 0xFu) | (((s[1] >> 4) & 0xFu) << 4) | (((s[2] >> 4) & 0xFu) << 8) | (((s[3] >> 4) & 0xFu) << 12));
                        }
                    }
                } else if (type == 0x8033) { /* RGBA4444 */
                    uint32_t sy_fp = 0;
                    for (uint32_t y = 0; y < dst_h; y++, sy_fp += step_y) {
                        const uint16_t *row = (const uint16_t *)px + (sy_fp >> 16) * w;
                        uint16_t *drow = dst + y * pw;
                        uint32_t sx_fp = 0;
                        for (uint32_t x = 0; x < dst_w; x++, sx_fp += step_x) {
                            uint16_t v = row[sx_fp >> 16];
                            drow[x] = (uint16_t)(((v >> 12) & 0xFu) | (((v >> 8) & 0xFu) << 4) | (((v >> 4) & 0xFu) << 8) | ((v & 0xFu) << 12));
                        }
                    }
                } else {
                    uint32_t sy_fp = 0;
                    for (uint32_t y = 0; y < dst_h; y++, sy_fp += step_y) {
                        const uint8_t *row = px + (sy_fp >> 16) * w * (uint32_t)bpp;
                        uint16_t *drow = dst + y * pw;
                        uint32_t sx_fp = 0;
                        for (uint32_t x = 0; x < dst_w; x++, sx_fp += step_x) {
                            drow[x] = decode_texel_4444(row + (sx_fp >> 16) * (uint32_t)bpp, fmt, type);
                        }
                    }
                }
                /* Detect mobile [OK] & directional arrow keycap icons (16..64px rounded dark keycap with white symbol) */
                if (dst_w >= 16 && dst_w <= 64 && dst_h >= 16 && dst_h <= 64 &&
                    (dst[0] >> 12) <= 4 && (dst[dst_w - 1] >> 12) <= 4) {
                    uint32_t x0 = dst_w / 4, x1 = (dst_w * 3) / 4;
                    uint32_t y0 = dst_h / 4, y1 = (dst_h * 3) / 4;
                    uint32_t inner = (x1 - x0) * (y1 - y0), nd = 0, nw = 0;
                    for (uint32_t yy = y0; yy < y1; yy++) {
                        for (uint32_t xx = x0; xx < x1; xx++) {
                            uint16_t v = dst[yy * pw + xx];
                            uint32_t vr = v & 0xFu, vg = (v >> 4) & 0xFu, vb = (v >> 8) & 0xFu, va = (v >> 12) & 0xFu;
                            if (va >= 11u) {
                                if (vr <= 5u && vg <= 5u && vb <= 5u) nd++;
                                else if (vr >= 10u && vg >= 10u && vb >= 10u) nw++;
                            }
                        }
                    }
                    if (inner > 0 && nd * 4u >= inner && nw * 33u >= inner && nw * 2u <= inner) {
                        t->is_ok_btn = 1;
                    }
                }
                /* Swizzle static textures into PSP hardware 16x8-byte blocks + persist to data/texcache.bin */
                if (can_swiz) {
                    uint8_t *tmp_sw = (uint8_t *)malloc(dsz);
                    if (tmp_sw) {
                        swizzle_psp_16(tmp_sw, (const uint8_t *)t->data, pw, ph);
                        memcpy(t->data, tmp_sw, dsz);
                        free(tmp_sw);
                        t->swizzled = 1;
                        tc_store(thash, (uint16_t)pw, (uint16_t)ph, t->data, dsz);
                    }
                }
                sceKernelDcacheWritebackRange(t->data, alloc_sz);
            } else {
                memset(t->data, 0, alloc_sz);
                sceKernelDcacheWritebackRange(t->data, alloc_sz);
            }
            return 1;
        }
        case IMP_glTexSubImage2D: {
            /* target=r0, level=r1, xoff=r2, yoff=r3, w=sp[0], h=sp[1], fmt=sp[2], type=sp[3], pixels=sp[4] */
            uint32_t cur_tex = g_bound_tex_u[g_active_tex & 1u];
            if (r1 != 0 || cur_tex == 0 || cur_tex >= MAX_GL_TEX) return 1;
            GlTex *t = &g_texs[cur_tex];
            vram_cache_invalidate(cur_tex);
            const uint8_t *px = (const uint8_t *)sp[4];
            if (!t->data || !px) return 1;
            /* If this texture was swizzled, unswizzle once so dynamic sub-updates stay linear */
            if (t->swizzled) {
                uint32_t dsz = (uint32_t)t->w * t->h * 2u;
                uint8_t *tmp_un = (uint8_t *)malloc(dsz);
                if (tmp_un) {
                    unswizzle_psp_16(tmp_un, (const uint8_t *)t->data, t->w, t->h);
                    memcpy(t->data, tmp_un, dsz);
                    free(tmp_un);
                }
                t->swizzled = 0;
            }
            uint32_t xoff = r2, yoff = r3, w = sp[0], h = sp[1], fmt = sp[2], type = sp[3];
            int bpp = tex_bpp(fmt, type);
            uint16_t *dst = (uint16_t *)t->data;
            uint32_t ow = t->orig_w ? t->orig_w : t->w;
            uint32_t oh = t->orig_h ? t->orig_h : t->h;
            if (ow == t->w && oh == t->h) {
                for (uint32_t y = 0; y < h && (yoff + y) < t->h; y++) {
                    for (uint32_t x = 0; x < w && (xoff + x) < t->w; x++) {
                        const uint8_t *s = px + (y * w + x) * bpp;
                        dst[(yoff + y) * t->w + (xoff + x)] = decode_texel_4444(s, fmt, type);
                    }
                }
            } else {
                uint32_t dx0 = (xoff * t->w) / ow, dx1 = ((xoff + w) * t->w) / ow;
                uint32_t dy0 = (yoff * t->h) / oh, dy1 = ((yoff + h) * t->h) / oh;
                if (dx1 > t->w) dx1 = t->w;
                if (dy1 > t->h) dy1 = t->h;
                uint32_t dw = (dx1 > dx0) ? (dx1 - dx0) : 1u;
                uint32_t dh = (dy1 > dy0) ? (dy1 - dy0) : 1u;
                for (uint32_t dy = dy0; dy < dy1; dy++) {
                    uint32_t sy = ((dy - dy0) * h) / dh;
                    if (sy >= h) sy = h - 1;
                    for (uint32_t dx = dx0; dx < dx1; dx++) {
                        uint32_t sx = ((dx - dx0) * w) / dw;
                        if (sx >= w) sx = w - 1;
                        const uint8_t *s = px + (sy * w + sx) * bpp;
                        dst[dy * t->w + dx] = decode_texel_4444(s, fmt, type);
                    }
                }
            }
            if (g_last_gu_tex == cur_tex) g_last_gu_tex = 0;
            sceKernelDcacheWritebackRange(t->data, (((uint32_t)t->w * t->h * 2u) + 63u) & ~63u);
            return 1;
        }

        /* ---- Vertex Arrays & Draw ---- */
        case IMP_glEnableClientState:
        case IMP_glDisableClientState: {
            int en = (imp_idx == IMP_glEnableClientState);
            if (r0 == 0x8074) g_arr_vert.enabled = en;
            else if (r0 == 0x8078) {
                if ((g_client_tex & 1u) == 0u) g_arr_tex0.enabled = en;
                else g_arr_tex1.enabled = en;
            }
            else if (r0 == 0x8076) g_arr_col.enabled = en;
            else if (r0 == 0x8075) g_arr_norm.enabled = en;
            return 1;
        }
        case IMP_glGenBuffers: {
            int n = (int)r0;
            uint32_t *out = (uint32_t *)r1;
            for (int k = 0; k < n && out; k++) {
                out[k] = 0;
                for (int i = 1; i < MAX_GL_VBO; i++) {
                    if (!g_vbos[i].used) { g_vbos[i].used = 1; out[k] = (uint32_t)i; break; }
                }
            }
            return 1;
        }
        case IMP_glDeleteBuffers: {
            int n = (int)r0;
            const uint32_t *ids = (const uint32_t *)r1;
            for (int k = 0; k < n && ids; k++) {
                uint32_t id = ids[k];
                if (id > 0 && id < MAX_GL_VBO && g_vbos[id].used) {
                    free(g_vbos[id].data);
                    memset(&g_vbos[id], 0, sizeof(GlVbo));
                }
            }
            return 1;
        }
        case IMP_glBindBuffer:
            if (r0 == 0x8892) g_bound_vbo = r1;
            else if (r0 == 0x8893) g_bound_ibo = r1;
            return 1;
        case IMP_glBufferData: {
            uint32_t id = (r0 == 0x8893) ? g_bound_ibo : g_bound_vbo;
            if (id > 0 && id < MAX_GL_VBO && g_vbos[id].used) {
                free(g_vbos[id].data);
                g_vbos[id].size = r1;
                g_vbos[id].data = r1 ? malloc(r1) : NULL;
                if (g_vbos[id].data && r2) memcpy(g_vbos[id].data, (const void *)r2, r1);
            }
            return 1;
        }
        case IMP_glVertexPointer: {
            const void *p = (g_bound_vbo > 0 && g_bound_vbo < MAX_GL_VBO && g_vbos[g_bound_vbo].data)
                ? (const void *)((const uint8_t *)g_vbos[g_bound_vbo].data + r3) : (const void *)r3;
            g_arr_vert.size = (int)r0; g_arr_vert.type = r1; g_arr_vert.stride = (int)r2; g_arr_vert.ptr = p;
            return 1;
        }
        case IMP_glTexCoordPointer: {
            const void *p = (g_bound_vbo > 0 && g_bound_vbo < MAX_GL_VBO && g_vbos[g_bound_vbo].data)
                ? (const void *)((const uint8_t *)g_vbos[g_bound_vbo].data + r3) : (const void *)r3;
            if ((g_client_tex & 1u) == 0u) {
                g_arr_tex0.size = (int)r0; g_arr_tex0.type = r1; g_arr_tex0.stride = (int)r2; g_arr_tex0.ptr = p;
            } else {
                g_arr_tex1.size = (int)r0; g_arr_tex1.type = r1; g_arr_tex1.stride = (int)r2; g_arr_tex1.ptr = p;
            }
            return 1;
        }
        case IMP_glColorPointer: {
            const void *p = (g_bound_vbo > 0 && g_bound_vbo < MAX_GL_VBO && g_vbos[g_bound_vbo].data)
                ? (const void *)((const uint8_t *)g_vbos[g_bound_vbo].data + r3) : (const void *)r3;
            g_arr_col.size = (int)r0; g_arr_col.type = r1; g_arr_col.stride = (int)r2; g_arr_col.ptr = p;
            return 1;
        }
        case IMP_glNormalPointer:
            g_arr_norm.size = 3; g_arr_norm.type = r0; g_arr_norm.stride = (int)r1; g_arr_norm.ptr = (const void *)r2;
            return 1;
        case IMP_glDrawArrays:
            emit_gl_draw(r0, (int)r2, NULL, 0, (int)r1);
            return 1;
        case IMP_glDrawElements: {
            const void *idx = (g_bound_ibo > 0 && g_bound_ibo < MAX_GL_VBO && g_vbos[g_bound_ibo].data)
                ? (const void *)((const uint8_t *)g_vbos[g_bound_ibo].data + r3) : (const void *)r3;
            emit_gl_draw(r0, (int)r1, idx, r2, 0);
            return 1;
        }

        case IMP_glCompressedTexImage2D: {
            static int s_comp_log = 0;
            if (s_comp_log < 10) {
                s_comp_log++;
                recomp_log("  glCompressedTexImage2D tex=%u lvl=%u fmt=0x%X w=%u h=%u sz=%u\n",
                           g_bound_tex, r1, r2, r3, sp[0], sp[2]);
            }
            return 1;
        }
        case IMP_glFogx: {
            if (r0 == 0x0B63) g_fog_start = fx2f((int32_t)r1);
            else if (r0 == 0x0B64) g_fog_end = fx2f((int32_t)r1);
            return 1;
        }
        case IMP_glFogxv: {
            if (r1) {
                const int32_t *v = (const int32_t *)r1;
                if (r0 == 0x0B66) {
                    uint32_t cr = clamp255_f(fx2f(v[0]));
                    uint32_t cg = clamp255_f(fx2f(v[1]));
                    uint32_t cb = clamp255_f(fx2f(v[2]));
                    g_fog_color = (cb << 16) | (cg << 8) | cr;
                } else if (r0 == 0x0B63) {
                    g_fog_start = fx2f(v[0]);
                } else if (r0 == 0x0B64) {
                    g_fog_end = fx2f(v[0]);
                }
            }
            return 1;
        }
        case IMP_glTexEnvx:
            if (r0 == 0x2300u && r1 == 0x2200u) {
                g_tex_env_mode[g_active_tex & 1u] = r2;
            }
            return 1;
        /* ---- Remaining GLES 1.1 / stubbed GLES2 calls ---- */
        case IMP_glTexParameteri:
        case IMP_glTexParameterx:
        case IMP_glColorMask:
        case IMP_glCullFace:
        case IMP_glHint:
        case IMP_glLightModelx:
        case IMP_glLightModelxv:
        case IMP_glLightxv:
        case IMP_glMaterialx:
        case IMP_glMaterialxv:
        case IMP_glPixelStorei:
        case IMP_glPolygonOffsetx:
        case IMP_glReadPixels:
        case IMP_glShadeModel:
        case IMP_glCreateProgram:
        case IMP_glCreateShader:
        case IMP_glShaderSource:
        case IMP_glShaderBinary:
        case IMP_glCompileShader:
        case IMP_glAttachShader:
        case IMP_glLinkProgram:
        case IMP_glBindAttribLocation:
        case IMP_glGetAttribLocation:
        case IMP_glGetUniformLocation:
        case IMP_glGetShaderiv:
        case IMP_glGetProgramiv:
        case IMP_glGetShaderInfoLog:
        case IMP_glGetProgramInfoLog:
            ctx->r[0] = 0;
            return 1;

        default:
            return 0; /* Not a GL/EGL import */
    }
}
