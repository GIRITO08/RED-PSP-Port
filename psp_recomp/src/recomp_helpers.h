#ifndef RECOMP_HELPERS_H
#define RECOMP_HELPERS_H

#include "arm_ctx.h"
#include "s3e_runtime.h"
#include <string.h>

static inline __attribute__((always_inline)) uint32_t rc_ror32(uint32_t v, uint32_t s) {
    s &= 31u;
    return s ? ((v >> s) | (v << (32u - s))) : v;
}

extern int rc_finish_call_slow(ArmCtx *ctx, uint32_t expected_ret, uint32_t caller_sp);
extern void rc_bx_slow(ArmCtx *ctx, uint32_t target);

#ifdef RE_PROF
extern volatile const char *g_prof_fn;
#define RC_PROF_MARK() (g_prof_fn = __func__)
#else
#define RC_PROF_MARK() ((void)0)
#endif

typedef uint32_t __attribute__((may_alias)) rc_u32_a;
typedef uint16_t __attribute__((may_alias)) rc_u16_a;
typedef int16_t  __attribute__((may_alias)) rc_s16_a;

/* 1-cycle aligned MIPS loads/stores (ARMv5TE LDR/STR are 4B-aligned, LDRH/STRH are 2B-aligned;
   verified 0 unaligned constant offsets across all 77,777 accesses in generated files!) */
static inline __attribute__((always_inline)) uint32_t rc_rd32_a(uint32_t addr) {
    return *(const rc_u32_a *)(uintptr_t)addr;
}
static inline __attribute__((always_inline)) void rc_wr32_a(uint32_t addr, uint32_t val) {
    *(rc_u32_a *)(uintptr_t)addr = val;
}
static inline __attribute__((always_inline)) uint32_t rc_rd32(uint32_t addr) {
    return *(const rc_u32_a *)(uintptr_t)addr;
}
static inline __attribute__((always_inline)) uint16_t rc_rd16(uint32_t addr) {
    return *(const rc_u16_a *)(uintptr_t)addr;
}
static inline __attribute__((always_inline)) int32_t rc_rds16(uint32_t addr) {
    return (int32_t)(*(const rc_s16_a *)(uintptr_t)addr);
}
static inline __attribute__((always_inline)) uint8_t rc_rd8(uint32_t addr) {
    return *(const uint8_t *)(uintptr_t)addr;
}
static inline __attribute__((always_inline)) int32_t rc_rds8(uint32_t addr) {
    return (int32_t)(int8_t)(*(const uint8_t *)(uintptr_t)addr);
}
static inline __attribute__((always_inline)) void rc_wr32(uint32_t addr, uint32_t val) {
    *(rc_u32_a *)(uintptr_t)addr = val;
}
static inline __attribute__((always_inline)) void rc_wr16(uint32_t addr, uint16_t val) {
    *(rc_u16_a *)(uintptr_t)addr = val;
}
static inline __attribute__((always_inline)) void rc_wr8(uint32_t addr, uint8_t val) {
    *(uint8_t *)(uintptr_t)addr = val;
}

static inline __attribute__((always_inline)) uint32_t rc_set_nz(uint32_t cpsr, uint32_t res) {
    cpsr &= ~(CPSR_N | CPSR_Z);
    if (res & 0x80000000u) cpsr |= CPSR_N;
    if (res == 0) cpsr |= CPSR_Z;
    return cpsr;
}

static inline __attribute__((always_inline)) uint32_t rc_set_nzc(uint32_t cpsr, uint32_t res, uint32_t c) {
    cpsr &= ~(CPSR_N | CPSR_Z | CPSR_C);
    if (res & 0x80000000u) cpsr |= CPSR_N;
    if (res == 0) cpsr |= CPSR_Z;
    if (c) cpsr |= CPSR_C;
    return cpsr;
}

static inline __attribute__((always_inline)) uint32_t rc_add_f(uint32_t *cpsr, uint32_t a, uint32_t b, uint32_t cin) {
    uint32_t ab = a + b;
    uint32_t res = ab + cin;
    uint32_t carry = (ab < a) | (res < ab);
    uint32_t f = *cpsr & ~(CPSR_N | CPSR_Z | CPSR_C | CPSR_V);
    if (res & 0x80000000u) f |= CPSR_N;
    if (res == 0) f |= CPSR_Z;
    if (carry) f |= CPSR_C;
    if (~(a ^ b) & (a ^ res) & 0x80000000u) f |= CPSR_V;
    *cpsr = f;
    return res;
}

static inline __attribute__((always_inline)) uint32_t rc_sub_f(uint32_t *cpsr, uint32_t a, uint32_t b, uint32_t borrow) {
    uint32_t ab = a - b;
    uint32_t res = ab - borrow;
    uint32_t no_borrow = (a >= b) & (ab >= borrow);
    uint32_t f = *cpsr & ~(CPSR_N | CPSR_Z | CPSR_C | CPSR_V);
    if (res & 0x80000000u) f |= CPSR_N;
    if (res == 0) f |= CPSR_Z;
    if (no_borrow) f |= CPSR_C;
    if ((a ^ b) & (a ^ res) & 0x80000000u) f |= CPSR_V;
    *cpsr = f;
    return res;
}

static inline __attribute__((always_inline)) int rc_cond(uint32_t cpsr, uint32_t cond) {
    uint32_t N = (cpsr >> 31) & 1u;
    uint32_t Z = (cpsr >> 30) & 1u;
    uint32_t C = (cpsr >> 29) & 1u;
    uint32_t V = (cpsr >> 28) & 1u;
    switch (cond) {
        case 0x0: return Z;
        case 0x1: return !Z;
        case 0x2: return C;
        case 0x3: return !C;
        case 0x4: return N;
        case 0x5: return !N;
        case 0x6: return V;
        case 0x7: return !V;
        case 0x8: return C && !Z;
        case 0x9: return !C || Z;
        case 0xA: return N == V;
        case 0xB: return N != V;
        case 0xC: return !Z && (N == V);
        case 0xD: return Z || (N != V);
        default:  return 1;
    }
}

static inline __attribute__((always_inline)) uint32_t rc_arm_shift(uint32_t cpsr, uint32_t val, uint32_t type, uint32_t amt, int reg_shift, uint32_t *carry_out) {
    uint32_t c = (cpsr & CPSR_C) ? 1u : 0u;
    if (reg_shift) {
        amt &= 0xFFu;
        if (amt == 0) { *carry_out = c; return val; }
        switch (type) {
            case 0:
                if (amt < 32) { *carry_out = (val >> (32 - amt)) & 1u; return val << amt; }
                *carry_out = (amt == 32) ? (val & 1u) : 0u;
                return 0;
            case 1:
                if (amt < 32) { *carry_out = (val >> (amt - 1)) & 1u; return val >> amt; }
                *carry_out = (amt == 32) ? ((val >> 31) & 1u) : 0u;
                return 0;
            case 2:
                if (amt < 32) { *carry_out = (val >> (amt - 1)) & 1u; return (uint32_t)((int32_t)val >> amt); }
                *carry_out = (val >> 31) & 1u;
                return (val & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            default:
                amt &= 31u;
                if (amt == 0) { *carry_out = (val >> 31) & 1u; return val; }
                *carry_out = (val >> (amt - 1)) & 1u;
                return rc_ror32(val, amt);
        }
    } else {
        switch (type) {
            case 0:
                if (amt == 0) { *carry_out = c; return val; }
                *carry_out = (val >> (32 - amt)) & 1u;
                return val << amt;
            case 1:
                if (amt == 0) { *carry_out = (val >> 31) & 1u; return 0; }
                *carry_out = (val >> (amt - 1)) & 1u;
                return val >> amt;
            case 2:
                if (amt == 0) { *carry_out = (val >> 31) & 1u; return (val & 0x80000000u) ? 0xFFFFFFFFu : 0u; }
                *carry_out = (val >> (amt - 1)) & 1u;
                return (uint32_t)((int32_t)val >> amt);
            default:
                if (amt == 0) { *carry_out = val & 1u; return (c << 31) | (val >> 1); }
                *carry_out = (val >> (amt - 1)) & 1u;
                return rc_ror32(val, amt);
        }
    }
}

static inline __attribute__((always_inline)) void rc_set_pc_bx(ArmCtx *ctx, uint32_t target) {
    if (__builtin_expect((target & IAT_TAG_MASK) == IAT_TAG_BASE || target == SENTINEL_LR, 0)) {
        rc_bx_slow(ctx, target);
        return;
    }
    if (target & 1u) { ctx->cpsr |= CPSR_T; ctx->r[15] = target & ~1u; }
    else { ctx->cpsr &= ~CPSR_T; ctx->r[15] = target & ~3u; }
}

static inline uint32_t rc_clz(uint32_t v) {
    return v ? (uint32_t)__builtin_clz(v) : 32u;
}

static inline __attribute__((always_inline)) int rc_finish_call(ArmCtx *ctx, uint32_t expected_ret, uint32_t caller_sp) {
    if (__builtin_expect(ctx->r[15] == expected_ret && !ctx->halted, 1)) return 1;
    return rc_finish_call_slow(ctx, expected_ret, caller_sp);
}

#define RC_LOAD_REGS() \
    RC_PROF_MARK(); \
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3]; \
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7]; \
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11]; \
    uint32_t r12=ctx->r[12], r13=ctx->r[13], r14=ctx->r[14]; \
    uint32_t cpsr=ctx->cpsr; \
    const uint32_t base=(uint32_t)ctx->image; (void)base;

#define RC_SAVE_REGS() do { \
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; \
    ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; \
    ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; \
    ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; \
    ctx->cpsr=cpsr; \
} while (0)

#define RC_RELOAD_REGS() do { \
    RC_PROF_MARK(); \
    r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; \
    r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; \
    r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; \
    r12=ctx->r[12]; r13=ctx->r[13]; r14=ctx->r[14]; \
    cpsr=ctx->cpsr; \
} while (0)

#endif
