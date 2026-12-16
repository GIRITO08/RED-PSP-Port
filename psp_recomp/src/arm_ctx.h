#ifndef RECOMP_ARM_CTX_H
#define RECOMP_ARM_CTX_H

#include <stdint.h>

/* Synthetic address range for the 227 imported s3e/gl/egl functions.
 * Whenever ARM code calls BLX/BX/MOV PC to (IAT_TAG_BASE | imp_idx),
 * the runtime dispatches directly to s3e_import_call(ctx, imp_idx). */
#define IAT_TAG_MASK 0xFFFF0000u
#define IAT_TAG_BASE 0xFE000000u
#define SENTINEL_LR  0xFEFF0000u

/* CPSR flag bits */
#define CPSR_N (1u << 31)
#define CPSR_Z (1u << 30)
#define CPSR_C (1u << 29)
#define CPSR_V (1u << 28)
#define CPSR_T (1u << 5)

typedef struct ArmCtx {
    uint32_t r[16];      /* r[13]=SP, r[14]=LR, r[15]=PC */
    uint32_t cpsr;
    uint8_t *image;      /* Relocated XE3U image base in PSP RAM */
    uint32_t image_size; /* File image size (0x170864) */
    uint32_t mem_size;   /* Total image + BSS (0x18B430) */
    uint32_t code_end;   /* End of executable .text offset (0x13B708) */
    uint64_t insn_count;
    int      halted;
} ArmCtx;

typedef void (*RecompFn)(ArmCtx *ctx);

/* O(1) mode-checked static-recompiled function tables */
extern RecompFn *g_recomp_table_arm;   /* indexed by (pc - image) >> 2 */
extern RecompFn *g_recomp_table_thumb; /* indexed by (pc - image) >> 1 */

/* Import dispatch implemented in s3e_runtime.c / gles_psp.c */
void s3e_import_call(ArmCtx *ctx, uint32_t imp_idx);

/* Execute a call to guest address `target` (bit 0 = Thumb) until it returns to caller. */
void arm_call(ArmCtx *ctx, uint32_t target);

/* Execute ARMv5T / Thumb-1 interpreter until PC == stop_pc or halted. */
void arm_interp_run(ArmCtx *ctx, uint32_t stop_pc);

/* Trace logger (writes to ms0:/... or host0:/... log file for debugging in PPSSPP) */
void recomp_log(const char *fmt, ...);

#endif /* RECOMP_ARM_CTX_H */
