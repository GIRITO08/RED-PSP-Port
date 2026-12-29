#include "arm_ctx.h"
#include <string.h>

RecompFn *g_recomp_table_arm = NULL;
RecompFn *g_recomp_table_thumb = NULL;
uint64_t g_prof_interp_insns = 0;

static inline uint32_t ror32(uint32_t v, unsigned int s) {
    s &= 31u;
    return s ? ((v >> s) | (v << (32u - s))) : v;
}

static inline int cond_passed(uint32_t cpsr, uint32_t cond) {
    uint32_t N = (cpsr >> 31) & 1;
    uint32_t Z = (cpsr >> 30) & 1;
    uint32_t C = (cpsr >> 29) & 1;
    uint32_t V = (cpsr >> 28) & 1;
    switch (cond) {
        case 0x0: return Z;                  /* EQ */
        case 0x1: return !Z;                 /* NE */
        case 0x2: return C;                  /* CS/HS */
        case 0x3: return !C;                 /* CC/LO */
        case 0x4: return N;                  /* MI */
        case 0x5: return !N;                 /* PL */
        case 0x6: return V;                  /* VS */
        case 0x7: return !V;                 /* VC */
        case 0x8: return C && !Z;            /* HI */
        case 0x9: return !C || Z;            /* LS */
        case 0xA: return N == V;             /* GE */
        case 0xB: return N != V;             /* LT */
        case 0xC: return !Z && (N == V);     /* GT */
        case 0xD: return Z || (N != V);      /* LE */
        case 0xE: return 1;                  /* AL */
        default:  return 1;
    }
}

static inline void set_nz(ArmCtx *ctx, uint32_t res) {
    uint32_t f = ctx->cpsr & ~(CPSR_N | CPSR_Z);
    if (res & 0x80000000u) f |= CPSR_N;
    if (res == 0) f |= CPSR_Z;
    ctx->cpsr = f;
}

static inline void set_nzc(ArmCtx *ctx, uint32_t res, uint32_t carry) {
    uint32_t f = ctx->cpsr & ~(CPSR_N | CPSR_Z | CPSR_C);
    if (res & 0x80000000u) f |= CPSR_N;
    if (res == 0) f |= CPSR_Z;
    if (carry) f |= CPSR_C;
    ctx->cpsr = f;
}

static inline uint32_t add_flags(ArmCtx *ctx, uint32_t a, uint32_t b, uint32_t cin, int setf) {
    uint64_t r64 = (uint64_t)a + (uint64_t)b + (uint64_t)cin;
    uint32_t res = (uint32_t)r64;
    if (setf) {
        uint32_t f = ctx->cpsr & ~(CPSR_N | CPSR_Z | CPSR_C | CPSR_V);
        if (res & 0x80000000u) f |= CPSR_N;
        if (res == 0) f |= CPSR_Z;
        if (r64 >> 32) f |= CPSR_C;
        if (~(a ^ b) & (a ^ res) & 0x80000000u) f |= CPSR_V;
        ctx->cpsr = f;
    }
    return res;
}

static inline uint32_t sub_flags(ArmCtx *ctx, uint32_t a, uint32_t b, uint32_t cin, int setf) {
    /* ARM SUB/SBC: a - b - !cin == a + ~b + cin */
    return add_flags(ctx, a, ~b, cin, setf);
}

static ArmCtx *g_dbg_ctx = NULL;

static inline uint32_t read32(uint32_t addr) {
    if (__builtin_expect(addr < 0x08000000u || addr >= 0x0C000000u, 0)) {
        if (g_dbg_ctx) {
            recomp_log("BAD READ32 addr=0x%08X pc_off=0x%06X lr_off=0x%06X insns=%llu\n",
                       addr, g_dbg_ctx->r[15] - (uint32_t)g_dbg_ctx->image,
                       g_dbg_ctx->r[14] - (uint32_t)g_dbg_ctx->image, g_dbg_ctx->insn_count);
            g_dbg_ctx->halted = 1;
        }
        return 0;
    }
    uint32_t v;
    if ((addr & 3u) == 0) return *(const uint32_t *)addr;
    /* ARMv5 unaligned LDR rotates by (addr & 3) * 8 */
    uint32_t aligned = *(const uint32_t *)(addr & ~3u);
    v = ror32(aligned, (addr & 3u) * 8u);
    return v;
}

static inline uint16_t read16(uint32_t addr) {
    if (__builtin_expect(addr < 0x08000000u || addr >= 0x0C000000u, 0)) {
        if (g_dbg_ctx) {
            recomp_log("BAD READ16 addr=0x%08X pc_off=0x%06X insns=%llu\n",
                       addr, g_dbg_ctx->r[15] - (uint32_t)g_dbg_ctx->image, g_dbg_ctx->insn_count);
            g_dbg_ctx->halted = 1;
        }
        return 0;
    }
    if ((addr & 1u) == 0) return *(const uint16_t *)addr;
    uint16_t v;
    memcpy(&v, (const void *)addr, 2);
    return v;
}

static inline void write32(uint32_t addr, uint32_t val) {
    if (__builtin_expect(addr < 0x08000000u || addr >= 0x0C000000u, 0)) {
        if (g_dbg_ctx) {
            recomp_log("BAD WRITE32 addr=0x%08X val=0x%08X pc_off=0x%06X lr_off=0x%06X insns=%llu\n",
                       addr, val, g_dbg_ctx->r[15] - (uint32_t)g_dbg_ctx->image,
                       g_dbg_ctx->r[14] - (uint32_t)g_dbg_ctx->image, g_dbg_ctx->insn_count);
            g_dbg_ctx->halted = 1;
        }
        return;
    }
    if ((addr & 3u) == 0) { *(uint32_t *)addr = val; return; }
    memcpy((void *)addr, &val, 4);
}

static inline void write16(uint32_t addr, uint16_t val) {
    if (__builtin_expect(addr < 0x08000000u || addr >= 0x0C000000u, 0)) {
        if (g_dbg_ctx) {
            recomp_log("BAD WRITE16 addr=0x%08X pc_off=0x%06X insns=%llu\n",
                       addr, g_dbg_ctx->r[15] - (uint32_t)g_dbg_ctx->image, g_dbg_ctx->insn_count);
            g_dbg_ctx->halted = 1;
        }
        return;
    }
    if ((addr & 1u) == 0) { *(uint16_t *)addr = val; return; }
    memcpy((void *)addr, &val, 2);
}

static inline uint32_t arm_shift(ArmCtx *ctx, uint32_t val, uint32_t type, uint32_t amt, int reg_shift, uint32_t *carry_out) {
    uint32_t c = (ctx->cpsr & CPSR_C) ? 1u : 0u;
    if (reg_shift) {
        amt &= 0xFFu;
        if (amt == 0) { *carry_out = c; return val; }
        switch (type) {
            case 0: /* LSL */
                if (amt < 32) { *carry_out = (val >> (32 - amt)) & 1u; return val << amt; }
                *carry_out = (amt == 32) ? (val & 1u) : 0u;
                return 0;
            case 1: /* LSR */
                if (amt < 32) { *carry_out = (val >> (amt - 1)) & 1u; return val >> amt; }
                *carry_out = (amt == 32) ? ((val >> 31) & 1u) : 0u;
                return 0;
            case 2: /* ASR */
                if (amt < 32) { *carry_out = (val >> (amt - 1)) & 1u; return (uint32_t)((int32_t)val >> amt); }
                *carry_out = (val >> 31) & 1u;
                return (val & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            case 3: /* ROR */
                amt &= 31u;
                if (amt == 0) { *carry_out = (val >> 31) & 1u; return val; }
                *carry_out = (val >> (amt - 1)) & 1u;
                return ror32(val, amt);
        }
    } else {
        switch (type) {
            case 0: /* LSL #imm */
                if (amt == 0) { *carry_out = c; return val; }
                *carry_out = (val >> (32 - amt)) & 1u;
                return val << amt;
            case 1: /* LSR #imm (0 means 32) */
                if (amt == 0) { *carry_out = (val >> 31) & 1u; return 0; }
                *carry_out = (val >> (amt - 1)) & 1u;
                return val >> amt;
            case 2: /* ASR #imm (0 means 32) */
                if (amt == 0) { *carry_out = (val >> 31) & 1u; return (val & 0x80000000u) ? 0xFFFFFFFFu : 0u; }
                *carry_out = (val >> (amt - 1)) & 1u;
                return (uint32_t)((int32_t)val >> amt);
            case 3: /* ROR #imm (0 means RRX) */
                if (amt == 0) {
                    *carry_out = val & 1u;
                    return (c << 31) | (val >> 1);
                }
                *carry_out = (val >> (amt - 1)) & 1u;
                return ror32(val, amt);
        }
    }
    *carry_out = c;
    return val;
}

static inline void branch_exchange(ArmCtx *ctx, uint32_t target) {
    if ((target & IAT_TAG_MASK) == IAT_TAG_BASE) {
        s3e_import_call(ctx, target & 0xFFFFu);
        uint32_t ret = ctx->r[14];
        if (ret & 1u) { ctx->cpsr |= CPSR_T; ctx->r[15] = ret & ~1u; }
        else          { ctx->cpsr &= ~CPSR_T; ctx->r[15] = ret & ~3u; }
        return;
    }
    if (target < 0x08000000u && target != SENTINEL_LR) {
        recomp_log("BAD BRANCH target=0x%08X from pc=0x%08X (off 0x%06X) lr=0x%08X (off 0x%06X) r0=0x%08X insns=%llu\n",
                   target, ctx->r[15], ctx->r[15] - (uint32_t)ctx->image,
                   ctx->r[14], ctx->r[14] - (uint32_t)ctx->image,
                   ctx->r[0], (unsigned long long)ctx->insn_count);
        ctx->halted = 1;
        return;
    }
    if (target & 1u) {
        ctx->cpsr |= CPSR_T;
        ctx->r[15] = target & ~1u;
    } else {
        ctx->cpsr &= ~CPSR_T;
        ctx->r[15] = target & ~3u;
    }
}

static void step_arm(ArmCtx *ctx) {
    uint32_t pc = ctx->r[15];
    uint32_t ins = *(const uint32_t *)pc;
    ctx->r[15] = pc + 4;
    uint32_t pc8 = pc + 8;

    uint32_t cond = ins >> 28;
    /* Unconditional ARMv5 instructions (cond == 0xF): BLX imm */
    if (cond == 0xFu) {
        if ((ins & 0x0E000000u) == 0x0A000000u) {
            /* BLX <label> (switches to Thumb) */
            int32_t imm = (int32_t)(ins << 8) >> 6;
            uint32_t h = (ins >> 23) & 2u;
            ctx->r[14] = pc + 4;
            ctx->cpsr |= CPSR_T;
            ctx->r[15] = (uint32_t)(pc8 + imm + h);
            return;
        }
        /* PLD etc. = NOP */
        return;
    }

    if (!cond_passed(ctx->cpsr, cond)) return;

    uint32_t op27_25 = (ins >> 25) & 7u;

    /* 1. Branch & Branch-with-Link (B / BL) */
    if (op27_25 == 5u) {
        int32_t imm = (int32_t)(ins << 8) >> 6;
        if (ins & (1u << 24)) ctx->r[14] = pc + 4;
        ctx->r[15] = (uint32_t)(pc8 + imm);
        return;
    }

    /* 2. BX / BLX Rm / CLZ */
    if ((ins & 0x0FFFFFF0u) == 0x012FFF10u) {
        uint32_t rm = ins & 0xFu;
        uint32_t tgt = (rm == 15) ? pc8 : ctx->r[rm];
        branch_exchange(ctx, tgt);
        return;
    }
    if ((ins & 0x0FFFFFF0u) == 0x012FFF30u) {
        uint32_t rm = ins & 0xFu;
        uint32_t tgt = (rm == 15) ? pc8 : ctx->r[rm];
        ctx->r[14] = pc + 4;
        branch_exchange(ctx, tgt);
        return;
    }
    if ((ins & 0x0FFF0FF0u) == 0x016F0F10u) {
        /* CLZ Rd, Rm */
        uint32_t rd = (ins >> 12) & 0xFu;
        uint32_t rm = ins & 0xFu;
        uint32_t v = ctx->r[rm];
        ctx->r[rd] = v ? (uint32_t)__builtin_clz(v) : 32u;
        return;
    }

    /* 3. Multiply & Multiply-Accumulate (MUL/MLA, UMULL/UMLAL/SMULL/SMLAL) */
    if (op27_25 == 0u && (ins & 0x0FC000F0u) == 0x00000090u) {
        uint32_t acc = (ins >> 21) & 1u;
        uint32_t s   = (ins >> 20) & 1u;
        uint32_t rd  = (ins >> 16) & 0xFu;
        uint32_t rn  = (ins >> 12) & 0xFu;
        uint32_t rs  = (ins >> 8)  & 0xFu;
        uint32_t rm  = ins & 0xFu;
        uint32_t res = ctx->r[rm] * ctx->r[rs] + (acc ? ctx->r[rn] : 0u);
        ctx->r[rd] = res;
        if (s) set_nz(ctx, res);
        return;
    }
    if (op27_25 == 0u && (ins & 0x0F8000F0u) == 0x00800090u) {
        uint32_t sgn = (ins >> 22) & 1u;
        uint32_t acc = (ins >> 21) & 1u;
        uint32_t s   = (ins >> 20) & 1u;
        uint32_t rdh = (ins >> 16) & 0xFu;
        uint32_t rdl = (ins >> 12) & 0xFu;
        uint32_t rs  = (ins >> 8)  & 0xFu;
        uint32_t rm  = ins & 0xFu;
        uint64_t res;
        if (sgn) res = (uint64_t)((int64_t)(int32_t)ctx->r[rm] * (int64_t)(int32_t)ctx->r[rs]);
        else     res = (uint64_t)ctx->r[rm] * (uint64_t)ctx->r[rs];
        if (acc) res += ((uint64_t)ctx->r[rdh] << 32) | ctx->r[rdl];
        ctx->r[rdl] = (uint32_t)res;
        ctx->r[rdh] = (uint32_t)(res >> 32);
        if (s) {
            uint32_t f = ctx->cpsr & ~(CPSR_N | CPSR_Z);
            if (res & (1ULL << 63)) f |= CPSR_N;
            if (res == 0) f |= CPSR_Z;
            ctx->cpsr = f;
        }
        return;
    }

    /* ARMv5 DSP signed multiply (SMULxy, SMLAxy, SMULWy, SMLAWy) */
    if (op27_25 == 0u && (ins & 0x0F900090u) == 0x01000080u) {
        uint32_t op  = (ins >> 21) & 3u;
        uint32_t rd  = (ins >> 16) & 0xFu;
        uint32_t rn  = (ins >> 12) & 0xFu;
        uint32_t rs  = (ins >> 8)  & 0xFu;
        uint32_t y   = (ins >> 6)  & 1u;
        uint32_t x   = (ins >> 5)  & 1u;
        uint32_t rm  = ins & 0xFu;
        int32_t a16 = (int16_t)(x ? (ctx->r[rm] >> 16) : (ctx->r[rm] & 0xFFFFu));
        int32_t b16 = (int16_t)(y ? (ctx->r[rs] >> 16) : (ctx->r[rs] & 0xFFFFu));
        if (op == 0) ctx->r[rd] = (uint32_t)(a16 * b16 + (int32_t)ctx->r[rn]); /* SMLAxy */
        else if (op == 1) {
            int64_t p = ((int64_t)(int32_t)ctx->r[rm] * (int64_t)b16) >> 16;
            ctx->r[rd] = (uint32_t)(x ? p : (p + (int32_t)ctx->r[rn])); /* SMULWy / SMLAWy */
        } else if (op == 3) ctx->r[rd] = (uint32_t)(a16 * b16); /* SMULxy */
        return;
    }

    /* 4. Halfword / Signed Byte / Doubleword Load/Store (LDRH/STRH/LDRSB/LDRSH/LDRD/STRD) */
    if (op27_25 == 0u && (ins & 0x90u) == 0x90u && ((ins >> 5) & 3u) != 0u) {
        uint32_t P = (ins >> 24) & 1u;
        uint32_t U = (ins >> 23) & 1u;
        uint32_t I = (ins >> 22) & 1u;
        uint32_t W = (ins >> 21) & 1u;
        uint32_t L = (ins >> 20) & 1u;
        uint32_t rn = (ins >> 16) & 0xFu;
        uint32_t rd = (ins >> 12) & 0xFu;
        uint32_t sh = (ins >> 5) & 3u;
        uint32_t base = (rn == 15) ? pc8 : ctx->r[rn];
        uint32_t off  = I ? (((ins >> 4) & 0xF0u) | (ins & 0xFu)) : ctx->r[ins & 0xFu];
        uint32_t ea   = U ? (base + off) : (base - off);
        uint32_t addr = P ? ea : base;
        if (!P || W) ctx->r[rn] = ea;

        if (L) {
            if (sh == 1) ctx->r[rd] = read16(addr);
            else if (sh == 2) ctx->r[rd] = (uint32_t)(int32_t)(int8_t)(*(const uint8_t *)addr);
            else if (sh == 3) ctx->r[rd] = (uint32_t)(int32_t)(int16_t)read16(addr);
        } else {
            if (sh == 1) write16(addr, (uint16_t)ctx->r[rd]);
            else if (sh == 2) { /* LDRD */
                ctx->r[rd]     = read32(addr);
                ctx->r[rd + 1] = read32(addr + 4);
            } else if (sh == 3) { /* STRD */
                write32(addr,     ctx->r[rd]);
                write32(addr + 4, ctx->r[rd + 1]);
            }
        }
        return;
    }

    /* 5. MRS / MSR (rare in user mode, support cleanly) */
    if ((ins & 0x0FBF0FFFu) == 0x010F0000u) {
        ctx->r[(ins >> 12) & 0xFu] = ctx->cpsr;
        return;
    }
    if ((ins & 0x0DB0F000u) == 0x0120F000u) {
        uint32_t val;
        if (ins & (1u << 25)) val = ror32(ins & 0xFFu, ((ins >> 8) & 0xFu) * 2u);
        else val = ctx->r[ins & 0xFu];
        if (ins & (1u << 19)) ctx->cpsr = (ctx->cpsr & 0x0FFFFFFFu) | (val & 0xF0000000u);
        return;
    }

    /* 6. Data Processing (op27_25 == 0 or 1) */
    if (op27_25 <= 1u) {
        uint32_t opcode = (ins >> 21) & 0xFu;
        uint32_t S  = (ins >> 20) & 1u;
        uint32_t rn = (ins >> 16) & 0xFu;
        uint32_t rd = (ins >> 12) & 0xFu;
        uint32_t op1 = (rn == 15) ? pc8 : ctx->r[rn];
        uint32_t carry = (ctx->cpsr & CPSR_C) ? 1u : 0u;
        uint32_t op2;

        if (op27_25 == 1u) {
            uint32_t rot = ((ins >> 8) & 0xFu) * 2u;
            op2 = ror32(ins & 0xFFu, rot);
            if (rot) carry = (op2 >> 31) & 1u;
        } else {
            uint32_t rm = ins & 0xFu;
            uint32_t reg_sh = (ins >> 4) & 1u;
            uint32_t sh_type = (ins >> 5) & 3u;
            uint32_t rm_val = (rm == 15) ? (reg_sh ? pc + 12 : pc8) : ctx->r[rm];
            if (rn == 15 && reg_sh) op1 = pc + 12;
            uint32_t amt = reg_sh ? (ctx->r[(ins >> 8) & 0xFu] & 0xFFu) : ((ins >> 7) & 0x1Fu);
            op2 = arm_shift(ctx, rm_val, sh_type, amt, (int)reg_sh, &carry);
        }

        uint32_t res = 0;
        int write_rd = 1;
        int is_arith = 0;
        switch (opcode) {
            case 0x0: res = op1 & op2; break;                                   /* AND */
            case 0x1: res = op1 ^ op2; break;                                   /* EOR */
            case 0x2: res = sub_flags(ctx, op1, op2, 1, S && rd != 15); is_arith = 1; break; /* SUB */
            case 0x3: res = sub_flags(ctx, op2, op1, 1, S && rd != 15); is_arith = 1; break; /* RSB */
            case 0x4: res = add_flags(ctx, op1, op2, 0, S && rd != 15); is_arith = 1; break; /* ADD */
            case 0x5: res = add_flags(ctx, op1, op2, (ctx->cpsr & CPSR_C)?1:0, S && rd != 15); is_arith = 1; break; /* ADC */
            case 0x6: res = sub_flags(ctx, op1, op2, (ctx->cpsr & CPSR_C)?1:0, S && rd != 15); is_arith = 1; break; /* SBC */
            case 0x7: res = sub_flags(ctx, op2, op1, (ctx->cpsr & CPSR_C)?1:0, S && rd != 15); is_arith = 1; break; /* RSC */
            case 0x8: res = op1 & op2; write_rd = 0; break;                     /* TST */
            case 0x9: res = op1 ^ op2; write_rd = 0; break;                     /* TEQ */
            case 0xA: sub_flags(ctx, op1, op2, 1, 1); write_rd = 0; is_arith = 1; break; /* CMP */
            case 0xB: add_flags(ctx, op1, op2, 0, 1); write_rd = 0; is_arith = 1; break; /* CMN */
            case 0xC: res = op1 | op2; break;                                   /* ORR */
            case 0xD: res = op2; break;                                         /* MOV */
            case 0xE: res = op1 & ~op2; break;                                  /* BIC */
            case 0xF: res = ~op2; break;                                        /* MVN */
        }
        if (S && !is_arith && rd != 15) set_nzc(ctx, res, carry);
        if (write_rd) {
            if (rd == 15) {
                if ((res & IAT_TAG_MASK) == IAT_TAG_BASE) branch_exchange(ctx, res);
                else ctx->r[15] = res & ~3u;
            } else {
                ctx->r[rd] = res;
            }
        }
        return;
    }

    /* 7. Single Data Transfer (LDR / STR / LDRB / STRB) + ARMv6 UXTH/SXTH/UXTB/SXTB */
    if (op27_25 == 2u || op27_25 == 3u) {
        if (op27_25 == 3u && (ins & (1u << 4))) {
            /* Media instructions: UXTB/UXTH/SXTB/SXTH/REV/REV16 */
            uint32_t rd = (ins >> 12) & 0xFu;
            uint32_t rm = ins & 0xFu;
            uint32_t rot = ((ins >> 10) & 3u) * 8u;
            uint32_t v = ror32(ctx->r[rm], rot);
            uint32_t op = (ins >> 20) & 0x1Fu;
            if (op == 0x0Eu && ((ins >> 4) & 0xFu) == 0x7u) { ctx->r[rd] = v & 0xFFu; return; } /* UXTB */
            if (op == 0x0Fu && ((ins >> 4) & 0xFu) == 0x7u) { ctx->r[rd] = v & 0xFFFFu; return; } /* UXTH */
            if (op == 0x0Au && ((ins >> 4) & 0xFu) == 0x7u) { ctx->r[rd] = (uint32_t)(int32_t)(int8_t)(v & 0xFFu); return; } /* SXTB */
            if (op == 0x0Bu && ((ins >> 4) & 0xFu) == 0x7u) { ctx->r[rd] = (uint32_t)(int32_t)(int16_t)(v & 0xFFFFu); return; } /* SXTH */
            if ((ins & 0x0FFF0FF0u) == 0x06BF0F30u) { ctx->r[rd] = __builtin_bswap32(ctx->r[rm]); return; } /* REV */
            recomp_log("UNHANDLED ARM MEDIA @0x%08X ins=0x%08X\n", pc, ins);
            ctx->halted = 1;
            return;
        }
        uint32_t I = op27_25 & 1u;
        uint32_t P = (ins >> 24) & 1u;
        uint32_t U = (ins >> 23) & 1u;
        uint32_t B = (ins >> 22) & 1u;
        uint32_t W = (ins >> 21) & 1u;
        uint32_t L = (ins >> 20) & 1u;
        uint32_t rn = (ins >> 16) & 0xFu;
        uint32_t rd = (ins >> 12) & 0xFu;
        uint32_t base = (rn == 15) ? pc8 : ctx->r[rn];
        uint32_t off;
        if (!I) {
            off = ins & 0xFFFu;
        } else {
            uint32_t dummy_c;
            off = arm_shift(ctx, ctx->r[ins & 0xFu], (ins >> 5) & 3u, (ins >> 7) & 0x1Fu, 0, &dummy_c);
        }
        uint32_t ea   = U ? (base + off) : (base - off);
        uint32_t addr = P ? ea : base;
        if (!P || W) ctx->r[rn] = ea;

        if (L) {
            uint32_t val = B ? (uint32_t)(*(const uint8_t *)addr) : read32(addr);
            if (rd == 15) branch_exchange(ctx, val);
            else ctx->r[rd] = val;
        } else {
            uint32_t val = (rd == 15) ? (pc + 12) : ctx->r[rd];
            if (B) *(uint8_t *)addr = (uint8_t)val;
            else write32(addr, val);
        }
        return;
    }

    /* 8. Block Data Transfer (LDM / STM / PUSH / POP) */
    if (op27_25 == 4u) {
        uint32_t P = (ins >> 24) & 1u;
        uint32_t U = (ins >> 23) & 1u;
        uint32_t W = (ins >> 21) & 1u;
        uint32_t L = (ins >> 20) & 1u;
        uint32_t rn = (ins >> 16) & 0xFu;
        uint32_t mask = ins & 0xFFFFu;
        uint32_t cnt = (uint32_t)__builtin_popcount(mask);
        uint32_t base = ctx->r[rn];
        uint32_t start;
        if (U) start = P ? (base + 4) : base;
        else   start = P ? (base - cnt * 4) : (base - cnt * 4 + 4);
        uint32_t new_base = U ? (base + cnt * 4) : (base - cnt * 4);

        uint32_t cur = start;
        if (L) {
            if (W && !(mask & (1u << rn))) ctx->r[rn] = new_base;
            for (int r = 0; r < 15; r++) {
                if (mask & (1u << r)) { ctx->r[r] = read32(cur); cur += 4; }
            }
            if (mask & (1u << 15)) {
                uint32_t val = read32(cur);
                branch_exchange(ctx, val);
            }
        } else {
            for (int r = 0; r < 16; r++) {
                if (mask & (1u << r)) {
                    uint32_t v = (r == 15) ? (pc + 12) : ctx->r[r];
                    write32(cur, v);
                    cur += 4;
                }
            }
            if (W) ctx->r[rn] = new_base;
        }
        return;
    }

    recomp_log("UNHANDLED ARM @0x%08X (off 0x%06X) ins=0x%08X lr_off=0x%06X r0=0x%08X r1=0x%08X r2=0x%08X r3=0x%08X sp=0x%08X\n",
               pc, pc - (uint32_t)ctx->image, ins, ctx->r[14] - (uint32_t)ctx->image,
               ctx->r[0], ctx->r[1], ctx->r[2], ctx->r[3], ctx->r[13]);
    ctx->halted = 1;
}

static void step_thumb(ArmCtx *ctx) {
    uint32_t pc = ctx->r[15];
    uint16_t ins = *(const uint16_t *)pc;
    ctx->r[15] = pc + 2;
    uint32_t pc4 = pc + 4;

    uint32_t top5 = ins >> 11;

    /* 1. Shift by immediate (LSL / LSR / ASR) */
    if (top5 <= 2u) {
        uint32_t rd  = ins & 7u;
        uint32_t rm  = (ins >> 3) & 7u;
        uint32_t imm = (ins >> 6) & 0x1Fu;
        uint32_t c;
        uint32_t res = arm_shift(ctx, ctx->r[rm], top5, imm, 0, &c);
        ctx->r[rd] = res;
        set_nzc(ctx, res, c);
        return;
    }

    /* 2. ADD / SUB 3-register or 3-bit immediate */
    if (top5 == 3u) {
        uint32_t rd = ins & 7u;
        uint32_t rn = (ins >> 3) & 7u;
        uint32_t rm = (ins >> 6) & 7u;
        uint32_t op = (ins >> 9) & 3u;
        uint32_t a = ctx->r[rn];
        uint32_t b = (op & 2u) ? rm : ctx->r[rm];
        ctx->r[rd] = (op & 1u) ? sub_flags(ctx, a, b, 1, 1) : add_flags(ctx, a, b, 0, 1);
        return;
    }

    /* 3. MOV / CMP / ADD / SUB 8-bit immediate */
    if (top5 >= 4u && top5 <= 7u) {
        uint32_t rd  = (ins >> 8) & 7u;
        uint32_t imm = ins & 0xFFu;
        switch (top5) {
            case 4: ctx->r[rd] = imm; set_nz(ctx, imm); break;
            case 5: sub_flags(ctx, ctx->r[rd], imm, 1, 1); break;
            case 6: ctx->r[rd] = add_flags(ctx, ctx->r[rd], imm, 0, 1); break;
            case 7: ctx->r[rd] = sub_flags(ctx, ctx->r[rd], imm, 1, 1); break;
        }
        return;
    }

    /* 4. ALU register operations (0x4000..0x43FF) */
    if ((ins & 0xFC00u) == 0x4000u) {
        uint32_t op = (ins >> 6) & 0xFu;
        uint32_t rm = (ins >> 3) & 7u;
        uint32_t rd = ins & 7u;
        uint32_t a = ctx->r[rd], b = ctx->r[rm], c, res;
        switch (op) {
            case 0x0: res = a & b; ctx->r[rd] = res; set_nz(ctx, res); break;              /* ANDS */
            case 0x1: res = a ^ b; ctx->r[rd] = res; set_nz(ctx, res); break;              /* EORS */
            case 0x2: res = arm_shift(ctx, a, 0, b, 1, &c); ctx->r[rd] = res; set_nzc(ctx, res, c); break; /* LSLS */
            case 0x3: res = arm_shift(ctx, a, 1, b, 1, &c); ctx->r[rd] = res; set_nzc(ctx, res, c); break; /* LSRS */
            case 0x4: res = arm_shift(ctx, a, 2, b, 1, &c); ctx->r[rd] = res; set_nzc(ctx, res, c); break; /* ASRS */
            case 0x5: ctx->r[rd] = add_flags(ctx, a, b, (ctx->cpsr & CPSR_C)?1:0, 1); break; /* ADCS */
            case 0x6: ctx->r[rd] = sub_flags(ctx, a, b, (ctx->cpsr & CPSR_C)?1:0, 1); break; /* SBCS */
            case 0x7: res = arm_shift(ctx, a, 3, b, 1, &c); ctx->r[rd] = res; set_nzc(ctx, res, c); break; /* RORS */
            case 0x8: set_nz(ctx, a & b); break;                                            /* TST */
            case 0x9: ctx->r[rd] = sub_flags(ctx, 0, b, 1, 1); break;                       /* RSBS/NEG */
            case 0xA: sub_flags(ctx, a, b, 1, 1); break;                                    /* CMP */
            case 0xB: add_flags(ctx, a, b, 0, 1); break;                                    /* CMN */
            case 0xC: res = a | b; ctx->r[rd] = res; set_nz(ctx, res); break;              /* ORRS */
            case 0xD: res = a * b; ctx->r[rd] = res; set_nz(ctx, res); break;              /* MULS */
            case 0xE: res = a & ~b; ctx->r[rd] = res; set_nz(ctx, res); break;             /* BICS */
            case 0xF: res = ~b; ctx->r[rd] = res; set_nz(ctx, res); break;                 /* MVNS */
        }
        return;
    }

    /* 5. Special data / High-register ADD, CMP, MOV, BX, BLX (0x4400..0x47FF) */
    if ((ins & 0xFC00u) == 0x4400u) {
        uint32_t op = (ins >> 8) & 3u;
        uint32_t h1 = (ins >> 7) & 1u;
        uint32_t h2 = (ins >> 6) & 1u;
        uint32_t rm = ((h2 << 3) | ((ins >> 3) & 7u));
        uint32_t rd = ((h1 << 3) | (ins & 7u));
        uint32_t vm = (rm == 15) ? pc4 : ctx->r[rm];
        if (op == 0) { /* ADD */
            uint32_t vd = (rd == 15) ? pc4 : ctx->r[rd];
            uint32_t res = vd + vm;
            if (rd == 15) ctx->r[15] = res & ~1u;
            else ctx->r[rd] = res;
        } else if (op == 1) { /* CMP */
            uint32_t vd = (rd == 15) ? pc4 : ctx->r[rd];
            sub_flags(ctx, vd, vm, 1, 1);
        } else if (op == 2) { /* MOV */
            if (rd == 15) {
                if ((vm & IAT_TAG_MASK) == IAT_TAG_BASE) branch_exchange(ctx, vm);
                else ctx->r[15] = vm & ~1u;
            } else {
                ctx->r[rd] = vm;
            }
        } else { /* BX / BLX Rm */
            if (h1) ctx->r[14] = (pc + 2) | 1u;
            branch_exchange(ctx, vm);
        }
        return;
    }

    /* 6. PC-relative LDR Rd, [PC, #imm8*4] (0x4800..0x4FFF) */
    if (top5 == 9u) {
        uint32_t rd = (ins >> 8) & 7u;
        uint32_t addr = (pc4 & ~3u) + ((ins & 0xFFu) << 2);
        ctx->r[rd] = read32(addr);
        return;
    }

    /* 7. Load/Store with register offset (0x5000..0x5FFF) */
    if ((ins & 0xF000u) == 0x5000u) {
        uint32_t op = (ins >> 9) & 7u;
        uint32_t rm = (ins >> 6) & 7u;
        uint32_t rn = (ins >> 3) & 7u;
        uint32_t rd = ins & 7u;
        uint32_t addr = ctx->r[rn] + ctx->r[rm];
        switch (op) {
            case 0: write32(addr, ctx->r[rd]); break;
            case 1: write16(addr, (uint16_t)ctx->r[rd]); break;
            case 2: *(uint8_t *)addr = (uint8_t)ctx->r[rd]; break;
            case 3: ctx->r[rd] = (uint32_t)(int32_t)(int8_t)(*(const uint8_t *)addr); break;
            case 4: ctx->r[rd] = read32(addr); break;
            case 5: ctx->r[rd] = read16(addr); break;
            case 6: ctx->r[rd] = *(const uint8_t *)addr; break;
            case 7: ctx->r[rd] = (uint32_t)(int32_t)(int16_t)read16(addr); break;
        }
        return;
    }

    /* 8. Load/Store word/byte/halfword with immediate offset (0x6000..0x8FFF) */
    if (top5 >= 12u && top5 <= 17u) {
        uint32_t imm5 = (ins >> 6) & 0x1Fu;
        uint32_t rn   = (ins >> 3) & 7u;
        uint32_t rd   = ins & 7u;
        switch (top5) {
            case 12: write32(ctx->r[rn] + (imm5 << 2), ctx->r[rd]); break;
            case 13: ctx->r[rd] = read32(ctx->r[rn] + (imm5 << 2)); break;
            case 14: *(uint8_t *)(ctx->r[rn] + imm5) = (uint8_t)ctx->r[rd]; break;
            case 15: ctx->r[rd] = *(const uint8_t *)(ctx->r[rn] + imm5); break;
            case 16: write16(ctx->r[rn] + (imm5 << 1), (uint16_t)ctx->r[rd]); break;
            case 17: ctx->r[rd] = read16(ctx->r[rn] + (imm5 << 1)); break;
        }
        return;
    }

    /* 9. SP-relative STR / LDR (0x9000..0x9FFF) */
    if (top5 == 18u || top5 == 19u) {
        uint32_t rd = (ins >> 8) & 7u;
        uint32_t addr = ctx->r[13] + ((ins & 0xFFu) << 2);
        if (top5 == 18u) write32(addr, ctx->r[rd]);
        else ctx->r[rd] = read32(addr);
        return;
    }

    /* 10. ADR / ADD Rd, SP, #imm8*4 (0xA000..0xAFFF) */
    if (top5 == 20u || top5 == 21u) {
        uint32_t rd = (ins >> 8) & 7u;
        uint32_t imm = (ins & 0xFFu) << 2;
        ctx->r[rd] = ((top5 == 20u) ? (pc4 & ~3u) : ctx->r[13]) + imm;
        return;
    }

    /* 11. Misc (0xB000..0xBFFF): ADD/SUB SP, SXTH/SXTB/UXTH/UXTB, PUSH/POP, REV */
    if ((ins & 0xF000u) == 0xB000u) {
        if ((ins & 0xFF00u) == 0xB000u) {
            uint32_t imm = (ins & 0x7Fu) << 2;
            if (ins & 0x80u) ctx->r[13] -= imm;
            else ctx->r[13] += imm;
            return;
        }
        if ((ins & 0xFF00u) == 0xB200u) {
            uint32_t op = (ins >> 6) & 3u;
            uint32_t rm = (ins >> 3) & 7u;
            uint32_t rd = ins & 7u;
            uint32_t v = ctx->r[rm];
            if (op == 0) ctx->r[rd] = (uint32_t)(int32_t)(int16_t)(v & 0xFFFFu); /* SXTH */
            else if (op == 1) ctx->r[rd] = (uint32_t)(int32_t)(int8_t)(v & 0xFFu); /* SXTB */
            else if (op == 2) ctx->r[rd] = v & 0xFFFFu; /* UXTH */
            else ctx->r[rd] = v & 0xFFu; /* UXTB */
            return;
        }
        if ((ins & 0xFE00u) == 0xB400u) { /* PUSH */
            uint32_t mask = (ins & 0xFFu) | ((ins & 0x100u) ? (1u << 14) : 0u);
            uint32_t cnt = (uint32_t)__builtin_popcount(mask);
            uint32_t sp = ctx->r[13] - cnt * 4;
            ctx->r[13] = sp;
            for (int r = 0; r <= 14; r++) {
                if (mask & (1u << r)) { write32(sp, ctx->r[r]); sp += 4; }
            }
            return;
        }
        if ((ins & 0xFE00u) == 0xBC00u) { /* POP */
            uint32_t mask = (ins & 0xFFu) | ((ins & 0x100u) ? (1u << 15) : 0u);
            uint32_t sp = ctx->r[13];
            for (int r = 0; r < 8; r++) {
                if (mask & (1u << r)) { ctx->r[r] = read32(sp); sp += 4; }
            }
            uint32_t new_pc = 0;
            if (mask & (1u << 15)) { new_pc = read32(sp); sp += 4; }
            ctx->r[13] = sp;
            if (mask & (1u << 15)) branch_exchange(ctx, new_pc);
            return;
        }
        if ((ins & 0xFF00u) == 0xBA00u) { /* REV / REV16 / REVSH */
            uint32_t op = (ins >> 6) & 3u;
            uint32_t rm = (ins >> 3) & 7u;
            uint32_t rd = ins & 7u;
            uint32_t v = ctx->r[rm];
            if (op == 0) ctx->r[rd] = __builtin_bswap32(v);
            else if (op == 1) ctx->r[rd] = ((v & 0x00FF00FFu) << 8) | ((v & 0xFF00FF00u) >> 8);
            else if (op == 3) {
                uint16_t s = (uint16_t)(((v & 0xFFu) << 8) | ((v >> 8) & 0xFFu));
                ctx->r[rd] = (uint32_t)(int32_t)(int16_t)s;
            }
            return;
        }
    }

    /* 12. STMIA / LDMIA (0xC000..0xCFFF) */
    if (top5 == 24u || top5 == 25u) {
        uint32_t rn = (ins >> 8) & 7u;
        uint32_t mask = ins & 0xFFu;
        uint32_t addr = ctx->r[rn];
        if (top5 == 24u) {
            for (int r = 0; r < 8; r++) {
                if (mask & (1u << r)) { write32(addr, ctx->r[r]); addr += 4; }
            }
            ctx->r[rn] = addr;
        } else {
            for (int r = 0; r < 8; r++) {
                if (mask & (1u << r)) { ctx->r[r] = read32(addr); addr += 4; }
            }
            if (!(mask & (1u << rn))) ctx->r[rn] = addr;
        }
        return;
    }

    /* 13. Conditional Branch B<cc> (0xD000..0xDDFF) */
    if ((ins & 0xF000u) == 0xD000u) {
        uint32_t cond = (ins >> 8) & 0xFu;
        if (cond < 14u) {
            if (cond_passed(ctx->cpsr, cond)) {
                int32_t imm = (int32_t)(int8_t)(ins & 0xFFu) << 1;
                ctx->r[15] = (uint32_t)(pc4 + imm);
            }
            return;
        }
    }

    /* 14. Unconditional Branch B (0xE000..0xE7FF) */
    if (top5 == 28u) {
        int32_t imm = (int32_t)(ins << 21) >> 20;
        ctx->r[15] = (uint32_t)(pc4 + imm);
        return;
    }

    /* 15. 32-bit Thumb BL / BLX pair (0xF000..0xF7FF followed by 0xF800..0xFFFF or 0xE800..0xEFFF) */
    if (top5 == 30u) {
        uint16_t ins2 = *(const uint16_t *)(pc + 2);
        uint32_t op2 = ins2 >> 11;
        if (op2 == 31u || op2 == 29u) {
            int32_t hi = ((int32_t)(ins << 21) >> 9); /* sign-extended 11 bits << 12 */
            uint32_t lo = (ins2 & 0x7FFu) << 1;
            ctx->r[14] = (pc + 4) | 1u;
            if (op2 == 31u) {
                /* BL (stays in Thumb) */
                ctx->r[15] = (uint32_t)(pc4 + hi + lo);
            } else {
                /* BLX (switches to ARM, target aligned to 4 bytes) */
                ctx->cpsr &= ~CPSR_T;
                ctx->r[15] = ((uint32_t)(pc4 + hi + lo)) & ~3u;
            }
            return;
        }
    }

    recomp_log("UNHANDLED THUMB @0x%08X (off 0x%06X) ins=0x%04X\n", pc, pc - (uint32_t)ctx->image, ins);
    ctx->halted = 1;
}

void arm_interp_run(ArmCtx *ctx, uint32_t stop_pc) {
    uint32_t img_base = (uint32_t)ctx->image;
    uint32_t img_code_end = img_base + ctx->code_end;
    ArmCtx *prev_dbg = g_dbg_ctx;
    g_dbg_ctx = ctx;

    while (!ctx->halted) {
        uint32_t pc = ctx->r[15];
        if (pc == stop_pc) break;

        /* Fast mode-checked dispatch to statically recompiled C function! */
        if (__builtin_expect(pc >= img_base && pc < img_code_end, 1)) {
            RecompFn fn = (ctx->cpsr & CPSR_T)
                ? g_recomp_table_thumb[(pc - img_base) >> 1]
                : g_recomp_table_arm[(pc - img_base) >> 2];
            if (__builtin_expect(fn != NULL, 1)) {
                fn(ctx);
                continue;
            }
        } else if ((pc & IAT_TAG_MASK) != IAT_TAG_BASE) {
            recomp_log("OUT-OF-BOUNDS PC=0x%08X sp=0x%08X lr_off=0x%06X cpsr=0x%08X\n",
                       pc, ctx->r[13], ctx->r[14] - img_base, ctx->cpsr);
            ctx->halted = 1;
            break;
        }

        if (ctx->cpsr & CPSR_T) step_thumb(ctx);
        else step_arm(ctx);
        ctx->insn_count++;
        g_prof_interp_insns++;
    }
    g_dbg_ctx = prev_dbg;
}

void arm_call(ArmCtx *ctx, uint32_t target) {
    uint32_t saved_lr = ctx->r[14];
    uint32_t saved_t  = ctx->cpsr & CPSR_T;
    uint32_t img_base = (uint32_t)ctx->image;
    uint32_t img_end  = img_base + ctx->code_end;
    /* 1-shot direct dispatch fast path (99% of C++ virtual calls!) */
    if (__builtin_expect(target >= img_base && target < img_end, 1)) {
        RecompFn fn = (target & 1u)
            ? g_recomp_table_thumb[(target - img_base) >> 1]
            : g_recomp_table_arm[(target - img_base) >> 2];
        if (__builtin_expect(fn != NULL, 1)) {
            ctx->r[14] = SENTINEL_LR;
            if (target & 1u) { ctx->cpsr |= CPSR_T; ctx->r[15] = target & ~1u; }
            else             { ctx->cpsr &= ~CPSR_T; ctx->r[15] = target & ~3u; }
            fn(ctx);
            if (__builtin_expect(ctx->r[15] != SENTINEL_LR && !ctx->halted, 0)) {
                arm_interp_run(ctx, SENTINEL_LR);
            }
            ctx->r[14] = saved_lr;
            ctx->cpsr = (ctx->cpsr & ~CPSR_T) | saved_t;
            return;
        }
    }
    if ((target < img_base || target >= img_end) && (target & IAT_TAG_MASK) != IAT_TAG_BASE) {
        recomp_log("BAD arm_call target=0x%08X from lr_off=0x%06X r0=0x%08X r1=0x%08X r2=0x%08X r3=0x%08X sp=0x%08X\n",
                   target, saved_lr - img_base, ctx->r[0], ctx->r[1], ctx->r[2], ctx->r[3], ctx->r[13]);
        ctx->halted = 1;
        return;
    }
    ctx->r[14] = SENTINEL_LR;
    branch_exchange(ctx, target);
    arm_interp_run(ctx, SENTINEL_LR);
    ctx->r[14] = saved_lr;
    ctx->cpsr = (ctx->cpsr & ~CPSR_T) | saved_t;
}

uint32_t rc_rd32_unaligned(uint32_t addr) {
    uint32_t aligned = *(const uint32_t *)(addr & ~3u);
    return ror32(aligned, (addr & 3u) * 8u);
}

uint16_t rc_rd16_unaligned(uint32_t addr) {
    uint16_t v;
    memcpy(&v, (const void *)addr, 2);
    return v;
}

void rc_wr32_unaligned(uint32_t addr, uint32_t val) {
    memcpy((void *)addr, &val, 4);
}

void rc_wr16_unaligned(uint32_t addr, uint16_t val) {
    memcpy((void *)addr, &val, 2);
}

int rc_finish_call_slow(ArmCtx *ctx, uint32_t expected_ret, uint32_t caller_sp) {
    if (ctx->halted || ctx->r[13] > caller_sp) return 0;
    arm_interp_run(ctx, expected_ret);
    return !ctx->halted && ctx->r[15] == expected_ret;
}

void rc_bx_slow(ArmCtx *ctx, uint32_t target) {
    if ((target & IAT_TAG_MASK) == IAT_TAG_BASE) {
        s3e_import_call(ctx, target & 0xFFFFu);
        uint32_t lr = ctx->r[14];
        if (lr == SENTINEL_LR) { ctx->r[15] = SENTINEL_LR; return; }
        if (lr & 1u) { ctx->cpsr |= CPSR_T; ctx->r[15] = lr & ~1u; }
        else { ctx->cpsr &= ~CPSR_T; ctx->r[15] = lr & ~3u; }
        return;
    }
    ctx->r[15] = SENTINEL_LR;
}
