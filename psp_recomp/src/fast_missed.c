#pragma GCC diagnostic ignored "-Wunused-variable"
#include "recomp_helpers.h"
#include "gen/recomp_decls.h"

/* Native thunk for 0x0BC148: LDR r2,[r0,#0]; LDR r2,[r2,#8]; BX r2 */
static void fast_0BC148(ArmCtx *ctx) {
  uint32_t vtbl = rc_rd32(ctx->r[0]);
  uint32_t fn = rc_rd32(vtbl + 8u);
  ctx->r[2] = fn;
  rc_set_pc_bx(ctx, fn);
}
/* Native thunk for 0x0BC30C: PUSH {r4,r5}; LDR r4,[r0]; LDR r4,[r4,#16]; MOV r12,r4; POP {r4,r5}; BX r12 */
static void fast_0BC30C(ArmCtx *ctx) {
  uint32_t vtbl = rc_rd32(ctx->r[0]);
  uint32_t fn = rc_rd32(vtbl + 16u);
  ctx->r[12] = fn;
  rc_set_pc_bx(ctx, fn);
}
/* Native thunk for 0x0BC318: LDR r2,[r0,#0]; LDR r2,[r2,#12]; BX r2 */
static void fast_0BC318(ArmCtx *ctx) {
  uint32_t vtbl = rc_rd32(ctx->r[0]);
  uint32_t fn = rc_rd32(vtbl + 12u);
  ctx->r[2] = fn;
  rc_set_pc_bx(ctx, fn);
}

static void missed_038F10(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r3 = rc_add_f(&cpsr, r1, 0u, 0u);
  r13 -= 12u;
  r3 = rc_add_f(&cpsr, r3, 56u, 0u);
  rc_wr32(r13 + 4u, r0);
  r3 = rc_rd8(r3 + 0u);
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  r7 = rc_add_f(&cpsr, r2, 0u, 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_038FF6;
  r3 = rc_rd32(r1 + 48u);
  (void)rc_sub_f(&cpsr, r3, r7, 0u);
  if (rc_cond(cpsr, 1u)) goto L_038F2E;
  r6 = 4u; cpsr = rc_set_nz(cpsr, r6);
  goto L_038F36;
L_038F2E:
  r3 = rc_rd32(r1 + 52u);
  (void)rc_sub_f(&cpsr, r3, r7, 0u);
  if (rc_cond(cpsr, 1u)) goto L_038FF6;
  r6 = 8u; cpsr = rc_set_nz(cpsr, r6);
L_038F36:
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
  r5 = rc_add_f(&cpsr, r5, 16u, 0u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = 2u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x38F42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_00A868(ctx); if (!rc_finish_call(ctx, base + 0x38F42u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_038FF6;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x38F4Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_00A868(ctx); if (!rc_finish_call(ctx, base + 0x38F4Eu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_038FF6;
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 60u);
  r14 = (base + 0x38F5Au) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x38FFCu);
  r2 = 6u; cpsr = rc_set_nz(cpsr, r2);
  r1 = rc_rd32(r3 + 0u);
  r1 = rc_add_f(&cpsr, r1, 4u, 0u);
  r14 = (base + 0x38F66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_03A944(ctx); if (!rc_finish_call(ctx, base + 0x38F66u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_038F80;
  r3 = rc_rd32(base + 0x39000u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 40u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_038F76;
  r3 = rc_sub_f(&cpsr, r3, 12u, 0u);
L_038F76:
  r3 = rc_add_f(&cpsr, r3, 4u, 0u);
  r2 = rc_rd32(r3 + 124u);
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  rc_wr32(r3 + 124u, r2);
  goto L_038FF6;
L_038F80:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 60u);
  r14 = (base + 0x38F88u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x38F90u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_038CC0(ctx); if (!rc_finish_call(ctx, base + 0x38F90u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_038FA8;
  r3 = rc_rd32(base + 0x39000u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 40u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_038FA0;
  r3 = rc_sub_f(&cpsr, r3, 12u, 0u);
L_038FA0:
  r2 = rc_rd32(r3 + 112u);
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  rc_wr32(r3 + 112u, r2);
  goto L_038FF6;
L_038FA8:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 60u);
  r14 = (base + 0x38FB0u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x38FB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_038D08(ctx); if (!rc_finish_call(ctx, base + 0x38FB8u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_038FD2;
  r3 = rc_rd32(base + 0x39000u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 40u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_038FC8;
  r3 = rc_sub_f(&cpsr, r3, 12u, 0u);
L_038FC8:
  r3 = rc_add_f(&cpsr, r3, 144u, 0u);
  r2 = rc_rd32(r3 + 0u);
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  rc_wr32(r3 + 0u, r2);
  goto L_038FF6;
L_038FD2:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x38FDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_00B5D0(ctx); if (!rc_finish_call(ctx, base + 0x38FDAu, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = 2u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x38FE2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_00B5D0(ctx); if (!rc_finish_call(ctx, base + 0x38FE2u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x39004u);
  r3 = rc_rd32(base + 0x39008u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x38FEEu) | 1u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x37DFCu) | 1u); if (ctx->halted) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r4 + 16u);
  r2 = 2u; cpsr = rc_set_nz(cpsr, r2);
  r3 &= ~r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 16u, r3);
L_038FF6:
  r13 += 12u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}

static void missed_03900C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r3 = rc_rd32(base + 0x39054u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r0 = rc_rd32(r3 + 40u);
  r14 = (base + 0x3901Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_038764(ctx); if (!rc_finish_call(ctx, base + 0x3901Cu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r4 + 0u);
  r1 = 8u; cpsr = rc_set_nz(cpsr, r1);
  r3 = rc_rd32(r3 + 4u);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x39028u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_039038;
  r1 = rc_rd32(r4 + 8u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x39036u) | 1u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x38D50u) | 1u); if (ctx->halted) return; RC_RELOAD_REGS();
  goto L_039052;
L_039038:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 2u; cpsr = rc_set_nz(cpsr, r1);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x39042u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_039052;
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_sub_f(&cpsr, r1, 12u, 0u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x39052u) | 1u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x38F10u) | 1u); if (ctx->halted) return; RC_RELOAD_REGS();
L_039052:
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}

static void missed_004B44(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = rc_add_f(&cpsr, r2, 0u, 0u);
  r14 = (base + 0x4B4Eu) | 1u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x4AFCu) | 1u); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_004B5E;
  r3 = rc_rd32(r4 + 80u);
  r4 = rc_add_f(&cpsr, r4, r3, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_rd8(r4 + 8u);
  { uint32_t _c; r0 = rc_arm_shift(cpsr, r0, 2u, r5, 1, &_c); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
L_004B5E:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}

static void missed_004B60(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = rc_add_f(&cpsr, r2, 0u, 0u);
  r14 = (base + 0x4B6Au) | 1u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x4B44u) | 1u); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_004B72;
  r0 = rc_rd32(base + 0x4B94u);
  goto L_004B92;
L_004B72:
  r3 = rc_rd32(r4 + 80u);
  r0 = rc_rd32(r4 + 76u);
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r2 = rc_rd8(r3 + 8u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  goto L_004B88;
L_004B7E:
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r1 &= r2; cpsr = rc_set_nz(cpsr, r1);
  r0 = rc_add_f(&cpsr, r0, r1, 0u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  { uint32_t _c = (r2 >> 0) & 1u; r2 = (uint32_t)((int32_t)r2 >> 1); cpsr = rc_set_nzc(cpsr, r2, _c); }
L_004B88:
  (void)rc_sub_f(&cpsr, r3, r5, 0u);
  if (rc_cond(cpsr, 11u)) goto L_004B7E;
  r3 = rc_rd32(r4 + 72u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r0, r3, 0u);
L_004B92:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}

static void missed_004F8C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_rd32(r0 + 28u);
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
}

static void missed_004F98(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r2 = rc_rd32(r0 + 0u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_004FBE;
  r3 = rc_rd32(r0 + 4u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_004FBE;
  r4 = rc_rd32(r0 + 8u);
  (void)rc_sub_f(&cpsr, r3, r4, 0u);
  if (rc_cond(cpsr, 2u)) goto L_004FBE;
  r0 = rc_rd8(r0 + 14u);
  r2 = rc_rd8(r2 + 27u);
  r3 = rc_rd8(r3 + 0u);
  r3 = (uint32_t)(int32_t)(int8_t)r3;
  r0 *= r2; cpsr = rc_set_nz(cpsr, r0);
  r0 *= r1; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 13) & 1u; r0 = (uint32_t)((int32_t)r0 >> 14); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 *= r3; cpsr = rc_set_nz(cpsr, r0);
  goto L_004FC0;
L_004FBE:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_004FC0:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}

static void missed_0BC150(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r4 = r0; cpsr = rc_set_nz(cpsr, r4);
  if (rc_cond(cpsr, 0u)) goto L_0BC166;
  r5 = rc_rd32(base + 0xBC198u);
  r1 = rc_rd32(r5 + 12u);
  r0 = rc_rd32(r5 + 8u);
  r1 |= r0; cpsr = rc_set_nz(cpsr, r1);
  if (rc_cond(cpsr, 1u)) goto L_0BC168;
  r0 = r4;
  r14 = (base + 0xBC166u) | 1u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x2E8u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
L_0BC166:
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
L_0BC168:
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0BC176;
  r1 = r4;
  r14 = (base + 0xBC172u) | 1u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xBC148u) | 1u); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0BC18E;
L_0BC176:
  r0 = rc_rd32(r5 + 12u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0BC18C;
  r1 = rc_rd32(r0 + 0u);
  r2 = rc_rd32(r1 + 16u);
  r1 = r4;
  r14 = (base + 0xBC184u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r2); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0BC18C;
  r0 = rc_rd32(r5 + 12u);
  goto L_0BC18E;
L_0BC18C:
  r0 = rc_rd32(r5 + 4u);
L_0BC18E:
  r1 = r4;
  r14 = (base + 0xBC194u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0BC0F8(ctx); if (!rc_finish_call(ctx, base + 0xBC194u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}

static void missed_00AD18(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r4 = rc_rd32(base + 0xAD48u);
  r4 = rc_rd32(r4 + 8u);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_00AD40;
  { uint32_t _c = (r2 >> 30) & 1u; r5 = r2 >> 31; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r2 = rc_add_f(&cpsr, r5, r2, 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r5 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r0 = rc_add_f(&cpsr, r5, r0, 0u);
  { uint32_t _c = (r2 >> 0) & 1u; r2 = (uint32_t)((int32_t)r2 >> 1); cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r0 >> 0) & 1u; r0 = (uint32_t)((int32_t)r0 >> 1); cpsr = rc_set_nzc(cpsr, r0, _c); }
  (void)rc_sub_f(&cpsr, r4, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_00AD40;
  r4 = rc_rd32(base + 0xAD4Cu);
  r5 = rc_rd32(r4 + 0u);
  r4 = 133u; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r4 >> 30) & 1u; r4 = r4 << 2; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r4 = rc_rd32((r5 + r4));
  { uint32_t _c = (r4 >> 0) & 1u; r4 = r4 >> 1; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r0 = rc_add_f(&cpsr, r0, r4, 0u);
L_00AD40:
  r14 = (base + 0xAD44u) | 1u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x6B4u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}

static void missed_0E2FB4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_rd32(base + 0xE2FD4u);
  r13 -= 12u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r14);
  r4 = 11u; cpsr = rc_set_nz(cpsr, r4);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r4 >> 26) & 1u; r4 = r4 << 6; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r4 = rc_add_f(&cpsr, r3, r4, 0u);
  rc_wr32(r4 + 44u, r5);
  rc_wr32(r4 + 36u, r0);
  r0 = 3u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 24) & 1u; r0 = r0 << 8; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r3, r0, 0u);
  rc_wr32(r0 + 12u, r5);
  rc_wr32(r0 + 32u, r2);
  rc_wr32(r0 + 36u, r1);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); { uint32_t _pc = rc_rd32(r13 + 8u); r13 += 12u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}

static void missed_0CFC9C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r0 = rc_rd32(r0 + 16u);
  { uint32_t _c = (r0 >> 4) & 1u; r1 = r0 << 28; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) { RC_SAVE_REGS(); ctx->r[15] = base + 0xCFCA6u; ctx->cpsr = cpsr | CPSR_T; return; }
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
}

static void missed_0CFCA6(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _c = (r0 >> 5) & 1u; r0 = r0 << 27; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r0 = (uint32_t)((int32_t)r0 >> 31); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r0, 1u, 0u);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
}

static void missed_0CFD08(ArmCtx *ctx) {
  RC_LOAD_REGS();
  goto L_0CFD0C;
L_0CFD0C:
  rc_wr32(r0 + 16u, r2);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
}

static void missed_0CFD10(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r0 = rc_rd32(r0 + 16u);
  { uint32_t _c = (r0 >> 9) & 1u; r0 = r0 << 23; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
}

static void missed_073BAC_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x073BACu: goto L_073BAC;
    case 0x073BD2u: goto L_073BD2;
    case 0x073C0Eu: goto L_073C0E;
    default: break;
  }
L_073BAC:
  r0 = rc_rd32(r3 + 0u);
  r1 = rc_rd32(base + 0x73C2Cu);
  goto L_073BCE;
L_073BCE:
  r14 = (base + 0x73BD2u) | 1u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x26664u) | 1u); if (ctx->halted) return; RC_RELOAD_REGS();
L_073BD2:
  r3 = rc_rd32(r4 + 12u);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  (void)rc_sub_f(&cpsr, r3, 5u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_073C0A;
  r2 = rc_rd32(base + 0x73C44u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r3 + r2));
  r3 = rc_rd32(base + 0x73C28u);
  RC_SAVE_REGS(); ctx->r[15] = (r2) & ~1u; ctx->cpsr = cpsr | CPSR_T; return;
L_073C0A:
  r3 = rc_rd32(r4 + 12u);
  rc_wr32(r4 + 8u, r3);
L_073C0E:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}
static void missed_073BAC(ArmCtx *ctx) { missed_073BAC_impl(ctx, 0x073BACu); }
static void missed_073BD2(ArmCtx *ctx) { missed_073BAC_impl(ctx, 0x073BD2u); }
static void missed_073C0E(ArmCtx *ctx) { missed_073BAC_impl(ctx, 0x073C0Eu); }

static void missed_056F0C_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x056F0Cu: goto L_056F0C;
    case 0x056F12u: goto L_056F12;
    case 0x056F18u: goto L_056F18;
    case 0x056F1Cu: goto L_056F1C;
    case 0x056F20u: goto L_056F20;
    case 0x056F24u: goto L_056F24;
    case 0x056F28u: goto L_056F28;
    case 0x056F2Cu: goto L_056F2C;
    case 0x056F30u: goto L_056F30;
    case 0x056F34u: goto L_056F34;
    case 0x056F38u: goto L_056F38;
    case 0x056F42u: goto L_056F42;
    case 0x056F4Au: goto L_056F4A;
    case 0x056F5Au: goto L_056F5A;
    case 0x056F8Eu: goto L_056F8E;
    default: break;
  }
L_056F0C:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
L_056F12:
  r14 = (base + 0x56F16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_056AF8(ctx); if (!rc_finish_call(ctx, base + 0x56F16u, r13)) return; RC_RELOAD_REGS();
  goto L_056F5A;
L_056F18:
  r0 = rc_rd32(r5 + 84u);
  goto L_056F50;
L_056F1C:
  r0 = rc_rd32(r5 + 88u);
  goto L_056F50;
L_056F20:
  r0 = rc_rd32(r5 + 92u);
  goto L_056F50;
L_056F24:
  r0 = rc_rd32(r5 + 96u);
  goto L_056F50;
L_056F28:
  r0 = rc_rd32(r5 + 112u);
  goto L_056F50;
L_056F2C:
  r0 = rc_rd32(r5 + 116u);
  goto L_056F3C;
L_056F30:
  r0 = rc_rd32(r5 + 120u);
  goto L_056F3C;
L_056F34:
  r0 = rc_rd32(r5 + 124u);
  goto L_056F50;
L_056F38:
  r3 = rc_add_f(&cpsr, r5, 4u, 0u);
  r0 = rc_rd32(r3 + 124u);
L_056F3C:
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_add_f(&cpsr, r3, 168u, 0u);
  goto L_056F54;
L_056F42:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 8u, 0u);
  r0 = rc_rd32(r3 + 124u);
  goto L_056F50;
L_056F4A:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 136u, 0u);
  r0 = rc_rd32(r3 + 0u);
L_056F50:
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_add_f(&cpsr, r3, 164u, 0u);
L_056F54:
  r3 = rc_rd32(r3 + 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x56F5Au) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
L_056F5A:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 20u);
  r14 = (base + 0x56F62u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_05702A;
  r0 = r13;
  r14 = (base + 0x56F6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_056A2C(ctx); if (!rc_finish_call(ctx, base + 0x56F6Eu, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r2 = r13;
  r14 = (base + 0x56F78u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_056C0C(ctx); if (!rc_finish_call(ctx, base + 0x56F78u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_rd32(r5 + 68u);
  r4 = r13;
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 168u, 0u);
  r1 = rc_rd8(r4 + 1u);
  r3 = rc_rd8(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, r1, 0u);
  if (rc_cond(cpsr, 0u)) goto L_05702A;
  r14 = (base + 0x56F8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_04CB7C(ctx); if (!rc_finish_call(ctx, base + 0x56F8Cu, r13)) return; RC_RELOAD_REGS();
  goto L_05702A;
L_056F8E:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x56F96u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_056F9C;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56DCEu; ctx->cpsr = cpsr | CPSR_T; return;
L_056F9C:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x56FA4u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_056FAA;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56DF0u; ctx->cpsr = cpsr | CPSR_T; return;
L_056FAA:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x56FB2u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_056FB8;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56E04u; ctx->cpsr = cpsr | CPSR_T; return;
L_056FB8:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x56FC0u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_056FC6;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56E40u; ctx->cpsr = cpsr | CPSR_T; return;
L_056FC6:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x56FCEu) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_056FD4;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56E54u; ctx->cpsr = cpsr | CPSR_T; return;
L_056FD4:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x56FDCu) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_056FE2;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56E7Au; ctx->cpsr = cpsr | CPSR_T; return;
L_056FE2:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x56FEAu) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_056FF0;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56E8Eu; ctx->cpsr = cpsr | CPSR_T; return;
L_056FF0:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x56FF8u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_056FFE;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56EACu; ctx->cpsr = cpsr | CPSR_T; return;
L_056FFE:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x57006u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_05700C;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56EC0u; ctx->cpsr = cpsr | CPSR_T; return;
L_05700C:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x57014u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_05701A;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56ED4u; ctx->cpsr = cpsr | CPSR_T; return;
L_05701A:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x57022u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_057028;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56EF8u; ctx->cpsr = cpsr | CPSR_T; return;
L_057028:
  RC_SAVE_REGS(); ctx->r[15] = base + 0x56EE8u; ctx->cpsr = cpsr | CPSR_T; return;
L_05702A:
  r13 += 8u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
}
static void missed_056F0C(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F0Cu); }
static void missed_056F12(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F12u); }
static void missed_056F18(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F18u); }
static void missed_056F1C(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F1Cu); }
static void missed_056F20(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F20u); }
static void missed_056F24(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F24u); }
static void missed_056F28(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F28u); }
static void missed_056F2C(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F2Cu); }
static void missed_056F30(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F30u); }
static void missed_056F34(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F34u); }
static void missed_056F38(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F38u); }
static void missed_056F42(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F42u); }
static void missed_056F4A(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F4Au); }
static void missed_056F5A(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F5Au); }
static void missed_056F8E(ArmCtx *ctx) { missed_056F0C_impl(ctx, 0x056F8Eu); }

static void missed_0DE080_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x0DE080u: goto L_0DE080;
    case 0x0DE0DCu: goto L_0DE0DC;
    case 0x0DE0E4u: goto L_0DE0E4;
    case 0x0DE324u: goto L_0DE324;
    case 0x0DE360u: goto L_0DE360;
    case 0x0DE41Cu: goto L_0DE41C;
    case 0x0DE434u: goto L_0DE434;
    case 0x0DE444u: goto L_0DE444;
    default: break;
  }
L_0DE080:
  { uint32_t _a = (r13 - 48u); uint32_t _wb = (r13 - 48u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r5); rc_wr32(_a + 24u, r6); rc_wr32(_a + 28u, r7); rc_wr32(_a + 32u, r8); rc_wr32(_a + 36u, r9); rc_wr32(_a + 40u, r10); rc_wr32(_a + 44u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 - _o2); r13 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  r9 = rc_rd32_a((base + 0xDE098u) + 912u);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r8 + 16u); uint32_t _a = (r8 + 16u); r1 = rc_rd32(_a); }
  }
  r0 = rc_rd32_a(r13 + 24u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 0u); uint32_t _a = (r9 + 0u); r6 = rc_rd32(_a); }
  rc_wr32_a(r13 + 12u, r1);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE0CC;
  }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE0E4;
  }
  r0 = rc_rd32_a((base + 0xDE0C8u) + 868u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  rc_wr32_a(r13 + 24u, r0);
L_0DE0CC:
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE0E4;
  }
  r0 = rc_rd32_a(r13 + 24u);
  r14 = (base + 0xDE0DCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0DB290(ctx); if (!rc_finish_call(ctx, base + 0xDE0DCu, r13)) return; RC_RELOAD_REGS();
L_0DE0DC:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 32u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); uint32_t _npc = rc_rd32(_a + 28u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_0DE0E4:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 892u); uint32_t _a = (r6 + 892u); r4 = rc_rd32(_a); }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xDE0F0u) | 0u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0CFCAE(ctx); if (!rc_finish_call(ctx, base + 0xDE0F0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE0DC;
  }
  { uint32_t _o2 = 0xFFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 11u); uint32_t _a = (r13 + 11u); rc_wr8(_a, (uint8_t)r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 10u); uint32_t _a = (r13 + 10u); rc_wr8(_a, (uint8_t)r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 9u); uint32_t _a = (r13 + 9u); rc_wr8(_a, (uint8_t)r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = (r13 + 8u); rc_wr8(_a, (uint8_t)r0); }
  r0 = rc_rd32_a(r13 + 24u);
  { uint32_t _o2 = 0x370u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 872u); uint32_t _a = (r6 + 872u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 876u); uint32_t _a = (r6 + 876u); rc_wr32(_a, r0); }
  r0 = rc_rd32_a(r13 + 12u);
  { uint32_t _ea = (r1 + r6); uint32_t _a = (r1 + r6); rc_wr16(_a, (uint16_t)r0); }
  r0 = rc_rd32_a((base + 0xDE130u) + 768u);
  rc_wr32_a(r13 + 4u, r5);
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 24u); uint32_t _a = (r0 + 24u); r2 = rc_rd32(_a); }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = base + 0xDE140u; RC_SAVE_REGS(); arm_call(ctx, r2); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r13; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 0u, r5);
  r14 = (base + 0xDE150u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0D26C8(ctx); if (!rc_finish_call(ctx, base + 0xDE150u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 0u); uint32_t _a = (r9 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 604u); uint32_t _a = (r0 + 604u); r4 = rc_rd32(_a); }
  { uint32_t _o2 = 0x13Cu; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r4 + _o2); r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 600u); uint32_t _a = (r0 + 600u); rc_wr32(_a, r4); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 604u); uint32_t _a = (r0 + 604u); rc_wr32(_a, r1); }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xDE16Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0DC78C(ctx); if (!rc_finish_call(ctx, base + 0xDE16Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 172u); uint32_t _a = (r4 + 172u); rc_wr32(_a, r5); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 748u); uint32_t _a = (r6 + 748u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 284u); uint32_t _a = (r4 + 284u); rc_wr32(_a, r0); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE198;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 804u); uint32_t _a = (r6 + 804u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 284u); uint32_t _a = (r4 + 284u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
L_0DE198:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
  r0 = rc_rd32_a(r13 + 4u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0DE1BC;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 300u); uint32_t _a = (r4 + 300u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
  goto L_0DE204;
L_0DE1BC:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 772u); uint32_t _a = (r6 + 772u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 300u); uint32_t _a = (r4 + 300u); rc_wr32(_a, r0); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE1EC;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 828u); uint32_t _a = (r6 + 828u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0DE1F4;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 300u); uint32_t _a = (r4 + 300u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
L_0DE1EC:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
  goto L_0DE204;
L_0DE1F4:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 300u); uint32_t _a = (r4 + 300u); rc_wr32(_a, r5); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
L_0DE204:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 764u); uint32_t _a = (r6 + 764u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 308u); uint32_t _a = (r4 + 308u); rc_wr32(_a, r0); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE234;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 820u); uint32_t _a = (r6 + 820u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0DE23C;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 308u); uint32_t _a = (r4 + 308u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
L_0DE234:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
  goto L_0DE24C;
L_0DE23C:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 308u); uint32_t _a = (r4 + 308u); rc_wr32(_a, r5); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
L_0DE24C:
  r0 = rc_rd32_a(r13 + 0u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0DE270;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 312u); uint32_t _a = (r4 + 312u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
  goto L_0DE2B8;
L_0DE270:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 768u); uint32_t _a = (r6 + 768u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 312u); uint32_t _a = (r4 + 312u); rc_wr32(_a, r0); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE2A0;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 824u); uint32_t _a = (r6 + 824u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0DE2A8;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 312u); uint32_t _a = (r4 + 312u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
L_0DE2A0:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
  goto L_0DE2B8;
L_0DE2A8:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 312u); uint32_t _a = (r4 + 312u); rc_wr32(_a, r5); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
L_0DE2B8:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r8, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 236u); uint32_t _a = (r4 + 236u); rc_wr32(_a, r7); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 304u); uint32_t _a = (r4 + 304u); rc_wr32(_a, r8); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE2E0;
  }
  r0 = rc_rd32_a(r13 + 24u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 304u); uint32_t _a = (r4 + 304u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
L_0DE2E0:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
  r0 = rc_rd32_a(r13 + 12u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 240u); uint32_t _a = (r4 + 240u); rc_wr32(_a, r0); }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xDE2F4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0CE248(ctx); if (!rc_finish_call(ctx, base + 0xDE2F4u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    switch (r7) { case 3u: goto L_0DE360; case 4u: goto L_0DE41C; case 8u: goto L_0DE324; default: goto L_0DE0DC; }
  }
  goto L_0DE0DC;
L_0DE324:
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  { uint32_t _o2 = 0x18u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  { uint32_t _o2 = 0xECu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r0 = _res; }
  r14 = (base + 0xDE334u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xDC53Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0DE0DC;
  }
  r0 = rc_rd32_a(r13 + 24u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 304u); uint32_t _a = (r4 + 304u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); rc_wr32(_a, r0); }
  r0 = rc_rd32_a(r13 + 12u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 240u); uint32_t _a = (r4 + 240u); rc_wr32(_a, r0); }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 32u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); uint32_t _npc = rc_rd32(_a + 28u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_0DE360:
  r2 = rc_rd32_a(r13 + 12u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 0u); uint32_t _a = (r9 + 0u); r1 = rc_rd32(_a); }
  { uint32_t _o2 = (r2 << 1u); uint32_t _res = (r2 + _o2); r0 = _res; }
  { uint32_t _o2 = (r2 << 16u); uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = (r0 << 15u); uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = (r2 >> 15u) & 1u; uint32_t _o2 = (r2 >> 16u); uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  { uint32_t _o2 = (r0 >> 16u); uint32_t _res = _o2; r14 = _res; }
  { uint32_t _o2 = (r14 << 1u); uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 604u); uint32_t _a = (r1 + 604u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 600u); uint32_t _a = (r1 + 600u); rc_wr32(_a, r0); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 604u); uint32_t _a = (r1 + 604u); rc_wr32(_a, r3); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0DE3FC;
  }
L_0DE3A0:
  r1 = rc_rd32_a(r13 + 24u);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2); r2 = _res; }
  { uint32_t _ea = (r1 + 0u); uint32_t _a = (r1 + 0u); r1 = rc_rd16(_a); }
  r2 = ((r2) & 0xFFFFu);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); rc_wr16(_a, (uint16_t)r1); }
  r1 = rc_rd32_a(r13 + 24u);
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  { uint32_t _ea = (r1 + 2u); uint32_t _a = (r1 + 2u); r1 = rc_rd16(_a); }
  { uint32_t _ea = (r3 + 2u); uint32_t _a = (r3 + 2u); rc_wr16(_a, (uint16_t)r1); }
  r1 = rc_rd32_a(r13 + 24u);
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r7 = _res; }
  { uint32_t _ea = (r1 + 6u); uint32_t _a = (r1 + 6u); r6 = rc_rd16(_a); }
  { uint32_t _ea = (r3 + 4u); uint32_t _a = (r3 + 4u); rc_wr16(_a, (uint16_t)r6); }
  { uint32_t _ea = (r1 + 6u); uint32_t _a = (r1 + 6u); r6 = rc_rd16(_a); }
  { uint32_t _ea = (r3 + 6u); uint32_t _a = (r3 + 6u); rc_wr16(_a, (uint16_t)r6); }
  { uint32_t _ea = (r1 + 2u); uint32_t _a = (r1 + 2u); r6 = rc_rd16(_a); }
  { uint32_t _ea = (r3 + 8u); uint32_t _a = (r3 + 8u); rc_wr16(_a, (uint16_t)r6); }
  { uint32_t _ea = (r1 + 4u); uint32_t _a = (r1 + 4u); r1 = rc_rd16(_a); }
  { uint32_t _ea = (r3 + 10u); uint32_t _a = (r3 + 10u); rc_wr16(_a, (uint16_t)r1); }
  rc_wr32_a(r13 + 24u, r7);
  if (rc_cond(cpsr, 1u)) {
    goto L_0DE3A0;
  }
L_0DE3FC:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 304u); uint32_t _a = (r4 + 304u); rc_wr32(_a, r12); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 236u); uint32_t _a = (r4 + 236u); rc_wr32(_a, r5); r4 = _ea; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 4u); uint32_t _a = (r4 + 4u); rc_wr32(_a, r14); r4 = _ea; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 40u); uint32_t _a = (r4 + 40u); rc_wr32(_a, r0); }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 32u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); uint32_t _npc = rc_rd32(_a + 28u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_0DE41C:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 236u); uint32_t _a = (r4 + 236u); rc_wr32(_a, r10); }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 32u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); uint32_t _npc = rc_rd32(_a + 28u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_0DE434:
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  goto L_0DE080;
L_0DE444:
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _ea = (r1 + 4u); uint32_t _a = (r1 + 4u); r2 = rc_rd16(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r1 + 6u); uint32_t _a = (r1 + 6u); r2 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r1 + 0u); uint32_t _a = (r1 + 0u); r2 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x800u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r2 - _o2); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r12, _o2, 0u); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 12u); uint32_t _a = (r1 + 12u); r2 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0DE470;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
L_0DE470:
  goto L_0DE080;
}
static void missed_0DE080(ArmCtx *ctx) { missed_0DE080_impl(ctx, 0x0DE080u); }
static void missed_0DE0DC(ArmCtx *ctx) { missed_0DE080_impl(ctx, 0x0DE0DCu); }
static void missed_0DE0E4(ArmCtx *ctx) { missed_0DE080_impl(ctx, 0x0DE0E4u); }
static void missed_0DE324(ArmCtx *ctx) { missed_0DE080_impl(ctx, 0x0DE324u); }
static void missed_0DE360(ArmCtx *ctx) { missed_0DE080_impl(ctx, 0x0DE360u); }
static void missed_0DE41C(ArmCtx *ctx) { missed_0DE080_impl(ctx, 0x0DE41Cu); }
static void missed_0DE434(ArmCtx *ctx) { missed_0DE080_impl(ctx, 0x0DE434u); }
static void missed_0DE444(ArmCtx *ctx) { missed_0DE080_impl(ctx, 0x0DE444u); }

static void missed_0AAA94(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x34u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = (r2 >> 16u); uint32_t _res = _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  { uint32_t _o2 = 0x100u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = (r2 >> 8u); uint32_t _res = _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = (r2 >> 4u); uint32_t _res = _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = (r2 >> 1u); uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  { uint32_t _o2 = (r2 >> 3u); uint32_t _res = (r3 - _o2); r3 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r3, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 10u)) {
    goto L_0AAB08;
  }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 13u)) {
    goto L_0AAB04;
  }
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r12 = _res; }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r12, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  goto L_0AAB18;
L_0AAB04:
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
L_0AAB08:
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r12 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r12, 1, &_sc); (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
L_0AAB18:
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _o2 = (r4 << 20u); uint32_t _res = (r1 + _o2); r1 = _res; }
  }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r14 = rc_rd32(_a + 8u); r13 = _wb; }
  }
  if (rc_cond(cpsr, 10u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r4 = _res; }
  { uint32_t _o2 = 0x1Fu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 10u)) {
    goto L_0AAB78;
  }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 12u)) {
    goto L_0AAB5C;
  }
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = r5 | _o2; r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r14 = rc_rd32(_a + 8u); r13 = _wb; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_0AAB5C:
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r4 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r4, 1, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r14 = rc_rd32(_a + 8u); r13 = _wb; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_0AAB78:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r14 = rc_rd32(_a + 8u); r13 = _wb; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
}

static void missed_094F64_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x094F64u: goto L_094F64;
    case 0x094FA0u: goto L_094FA0;
    default: break;
  }
L_094F64:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r9 + _o2); r6 = _res; }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  goto L_094F94;
L_094F74:
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r5 + _o2); r5 = _res; }
  { uint32_t _o2 = (base + 0x94F88u); uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r14 = _res; }
  r14 = base + 0x94F88u; RC_SAVE_REGS(); arm_call(ctx, r7); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r5 + _o2); r5 = _res; }
L_094F94:
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = (base + 0x94FA0u); uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r14 = _res; }
  r14 = base + 0x94FA0u; RC_SAVE_REGS(); arm_call(ctx, r7); if (ctx->halted) return; RC_RELOAD_REGS();
L_094FA0:
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r5, _o2, 0u); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_094F74;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 32u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); r14 = rc_rd32(_a + 28u); r13 = _wb; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
}
static void missed_094F64(ArmCtx *ctx) { missed_094F64_impl(ctx, 0x094F64u); }
static void missed_094FA0(ArmCtx *ctx) { missed_094F64_impl(ctx, 0x094FA0u); }

static void missed_093244_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x093244u: goto L_093244;
    case 0x093258u: goto L_093258;
    default: break;
  }
L_093244:
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r14); r13 = _wb; }
  r3 = rc_rd32_a((base + 0x93250u) + 16u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 0u); uint32_t _a = (r3 + 0u); r12 = rc_rd32(_a); }
  { uint32_t _o2 = (base + 0x93258u); uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r14 = _res; }
  r14 = base + 0x93258u; RC_SAVE_REGS(); arm_call(ctx, r12); if (ctx->halted) return; RC_RELOAD_REGS();
L_093258:
  { uint32_t _a = r13; uint32_t _wb = (r13 + 8u); r3 = rc_rd32(_a + 0u); r14 = rc_rd32(_a + 4u); r13 = _wb; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
}
static void missed_093244(ArmCtx *ctx) { missed_093244_impl(ctx, 0x093244u); }
static void missed_093258(ArmCtx *ctx) { missed_093244_impl(ctx, 0x093258u); }

static void missed_0A3F74_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x0A3F74u: goto L_0A3F74;
    case 0x0A4248u: goto L_0A4248;
    case 0x0A4260u: goto L_0A4260;
    case 0x0A4274u: goto L_0A4274;
    case 0x0A427Cu: goto L_0A427C;
    case 0x0A4290u: goto L_0A4290;
    case 0x0A4298u: goto L_0A4298;
    case 0x0A42A4u: goto L_0A42A4;
    case 0x0A42F0u: goto L_0A42F0;
    case 0x0A42F8u: goto L_0A42F8;
    case 0x0A431Cu: goto L_0A431C;
    case 0x0A4324u: goto L_0A4324;
    case 0x0A432Cu: goto L_0A432C;
    case 0x0A4340u: goto L_0A4340;
    case 0x0A4348u: goto L_0A4348;
    case 0x0A4368u: goto L_0A4368;
    case 0x0A437Cu: goto L_0A437C;
    case 0x0A43F0u: goto L_0A43F0;
    case 0x0A4810u: goto L_0A4810;
    case 0x0A4874u: goto L_0A4874;
    case 0x0A4888u: goto L_0A4888;
    case 0x0A48F8u: goto L_0A48F8;
    case 0x0A4930u: goto L_0A4930;
    case 0x0A49A0u: goto L_0A49A0;
    case 0x0A49B4u: goto L_0A49B4;
    case 0x0A4A10u: goto L_0A4A10;
    case 0x0A4C28u: goto L_0A4C28;
    default: break;
  }
L_0A3F74:
  { uint32_t _a = (r13 - 36u); uint32_t _wb = (r13 - 36u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r7); rc_wr32(_a + 16u, r8); rc_wr32(_a + 20u, r9); rc_wr32(_a + 24u, r10); rc_wr32(_a + 28u, r11); rc_wr32(_a + 32u, r14); r13 = _wb; }
  { uint32_t _o2 = 0xFCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 - _o2); r13 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  r14 = (base + 0xA3F90u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A9390(ctx); if (!rc_finish_call(ctx, base + 0xA3F90u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _ea = (r7 + 12u); uint32_t _a = (r7 + 12u); r3 = rc_rd16(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 & _o2, _sc); }
  rc_wr32_a(r13 + 68u, r0);
  if (rc_cond(cpsr, 0u)) {
    goto L_0A3FE4;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 16u); uint32_t _a = (r7 + 16u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A3FE4;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0xA3FBCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_093564(ctx); if (!rc_finish_call(ctx, base + 0xA3FBCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr32(_a, r0); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 16u); uint32_t _a = (r7 + 16u); rc_wr32(_a, r0); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 20u); uint32_t _a = (r7 + 20u); rc_wr32(_a, r3); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r8 + 0u); uint32_t _a = (r8 + 0u); rc_wr32(_a, r3); }
  }
  if (rc_cond(cpsr, 0u)) {
    rc_wr32_a(r13 + 60u, r0);
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A58C8;
  }
L_0A3FE4:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
  rc_wr32_a(r13 + 200u, r1);
  rc_wr32_a(r13 + 196u, r6);
  rc_wr32_a(r13 + 204u, r1);
  rc_wr32_a(r13 + 52u, r2);
  rc_wr32_a(r13 + 64u, r3);
  rc_wr32_a(r13 + 44u, r5);
  rc_wr32_a(r13 + 40u, r2);
  rc_wr32_a(r13 + 60u, r2);
  rc_wr32_a(r13 + 72u, r2);
  rc_wr32_a(r13 + 76u, r2);
L_0A401C:
  r5 = rc_rd32_a(r13 + 44u);
  goto L_0A4028;
L_0A4024:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r5 + _o2); r5 = _res; }
L_0A4028:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r5 + 0u); uint32_t _a = (r5 + 0u); r3 = rc_rd8(_a); }
  { uint32_t _o2 = 0x25u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4024;
  }
  r1 = rc_rd32_a(r13 + 44u);
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r5, _o2, 0u); r10 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4098;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r10); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r1); }
  rc_wr32_a(r13 + 204u, r2);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A408C;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA4080u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA4080u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A408C:
  r2 = rc_rd32_a(r13 + 60u);
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  rc_wr32_a(r13 + 60u, r2);
L_0A4098:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r5 + 0u); uint32_t _a = (r5 + 0u); r3 = rc_rd8(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A589C;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r5 + _o2); r5 = _res; }
  rc_wr32_a(r13 + 44u, r5);
  rc_wr32_a(r13 + 48u, r3);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); rc_wr8(_a, (uint8_t)r3); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r3 = _res; }
  rc_wr32_a(r13 + 36u, r3);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  r3 = rc_rd32_a(r13 + 44u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
L_0A40D0:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 1u); uint32_t _a = r3; r10 = rc_rd8(_a); r3 = _ea; }
L_0A40D4:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 - _o2); r0 = _res; }
  { uint32_t _o2 = 0x58u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    switch (r0) {
      case 0u: goto L_0A4260;
      case 1u: goto L_0A4C28;
      case 2u: goto L_0A4C28;
      case 3u: goto L_0A4274;
      case 4u: goto L_0A4C28;
      case 5u: goto L_0A4C28;
      case 6u: goto L_0A4C28;
      case 7u: goto L_0A4C28;
      case 8u: goto L_0A4C28;
      case 9u: goto L_0A4C28;
      case 10u: goto L_0A427C;
      case 11u: goto L_0A4298;
      case 12u: goto L_0A4C28;
      case 13u: goto L_0A4290;
      case 14u: goto L_0A42A4;
      case 15u: goto L_0A4C28;
      case 16u: goto L_0A42F0;
      case 17u: goto L_0A42F8;
      case 18u: goto L_0A42F8;
      case 19u: goto L_0A42F8;
      case 20u: goto L_0A42F8;
      case 21u: goto L_0A42F8;
      case 22u: goto L_0A42F8;
      case 23u: goto L_0A42F8;
      case 24u: goto L_0A42F8;
      case 25u: goto L_0A42F8;
      case 26u: goto L_0A4C28;
      case 27u: goto L_0A4C28;
      case 28u: goto L_0A4C28;
      case 29u: goto L_0A4C28;
      case 30u: goto L_0A4C28;
      case 31u: goto L_0A4C28;
      case 32u: goto L_0A4C28;
      case 33u: goto L_0A4C28;
      case 34u: goto L_0A4C28;
      case 35u: goto L_0A4C28;
      case 36u: goto L_0A4368;
      case 37u: goto L_0A43F0;
      case 38u: goto L_0A4C28;
      case 39u: goto L_0A43F0;
      case 40u: goto L_0A4C28;
      case 41u: goto L_0A4C28;
      case 42u: goto L_0A4C28;
      case 43u: goto L_0A4C28;
      case 44u: goto L_0A431C;
      case 45u: goto L_0A4C28;
      case 46u: goto L_0A4C28;
      case 47u: goto L_0A4874;
      case 48u: goto L_0A4C28;
      case 49u: goto L_0A4C28;
      case 50u: goto L_0A4C28;
      case 51u: goto L_0A4C28;
      case 52u: goto L_0A4C28;
      case 53u: goto L_0A49A0;
      case 54u: goto L_0A4C28;
      case 55u: goto L_0A4C28;
      case 56u: goto L_0A4248;
      case 57u: goto L_0A4C28;
      case 58u: goto L_0A4C28;
      case 59u: goto L_0A4C28;
      case 60u: goto L_0A4C28;
      case 61u: goto L_0A4C28;
      case 62u: goto L_0A4C28;
      case 63u: goto L_0A4C28;
      case 64u: goto L_0A4C28;
      case 65u: goto L_0A4C28;
      case 66u: goto L_0A4C28;
      case 67u: goto L_0A4348;
      case 68u: goto L_0A437C;
      case 69u: goto L_0A43F0;
      case 70u: goto L_0A43F0;
      case 71u: goto L_0A43F0;
      case 72u: goto L_0A4324;
      case 73u: goto L_0A437C;
      case 74u: goto L_0A4C28;
      case 75u: goto L_0A4C28;
      case 76u: goto L_0A432C;
      case 77u: goto L_0A4C28;
      case 78u: goto L_0A4810;
      case 79u: goto L_0A4888;
      case 80u: goto L_0A48F8;
      case 81u: goto L_0A4340;
      case 82u: goto L_0A4C28;
      case 83u: goto L_0A4930;
      case 84u: goto L_0A4C28;
      case 85u: goto L_0A49B4;
      case 86u: goto L_0A4C28;
      case 87u: goto L_0A4C28;
      case 88u: goto L_0A4A10;
      default: goto L_0A4C28;
    }
  }
  goto L_0A4C28;
L_0A4248:
  r0 = rc_rd32_a((base + 0xA4250u) + 3764u);
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32_a(r13 + 48u, r2);
  rc_wr32_a(r13 + 72u, r0);
  goto L_0A4A24;
L_0A4260:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A429C;
  }
  goto L_0A40D0;
L_0A4274:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  goto L_0A40D0;
L_0A427C:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r2 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  if (rc_cond(cpsr, 10u)) {
    goto L_0A40D0;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
L_0A4290:
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  goto L_0A40D0;
L_0A4298:
  { uint32_t _o2 = 0x2Bu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
L_0A429C:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); rc_wr8(_a, (uint8_t)r0); }
  goto L_0A40D0;
L_0A42A4:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 1u); uint32_t _a = r3; r10 = rc_rd8(_a); r3 = _ea; }
  { uint32_t _o2 = 0x2Au; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A42D4;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r1 = rc_rd32(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _o2 = (uint32_t)((int32_t)r1 >> 31u); uint32_t _res = r1 | _o2; r1 = _res; }
  goto L_0A40D0;
L_0A42C8:
  { uint32_t _o2 = 0xAu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r1 = (r3 * r1 + r12);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 - 1u); uint32_t _a = (r0 - 1u); r10 = rc_rd8(_a); }
L_0A42D4:
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 - _o2); r12 = _res; }
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  if (rc_cond(cpsr, 9u)) {
    goto L_0A42C8;
  }
  { uint32_t _o2 = (uint32_t)((int32_t)r1 >> 31u); uint32_t _res = r1 | _o2; r1 = _res; }
  goto L_0A40D4;
L_0A42F0:
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  goto L_0A40D0;
L_0A42F8:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
L_0A42FC:
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 - _o2); r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 1u); uint32_t _a = r3; r10 = rc_rd8(_a); r3 = _ea; }
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 - _o2); r12 = _res; }
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  { uint32_t _o2 = 0xAu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  r2 = (r12 * r2 + r0);
  if (rc_cond(cpsr, 9u)) {
    goto L_0A42FC;
  }
  goto L_0A40D4;
L_0A431C:
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  goto L_0A40D0;
L_0A4324:
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  goto L_0A40D0;
L_0A432C:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 0u); uint32_t _a = (r3 + 0u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x6Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A40D0;
  }
L_0A4340:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  goto L_0A40D0;
L_0A4348:
  rc_wr32_a(r13 + 48u, r2);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r2 = rc_rd32(_a); }
  rc_wr32_a(r13 + 44u, r3);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 156u); uint32_t _a = (r13 + 156u); rc_wr8(_a, (uint8_t)r2); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); rc_wr8(_a, (uint8_t)r3); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  goto L_0A4C44;
L_0A4368:
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32_a(r13 + 48u, r2);
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  goto L_0A4388;
L_0A437C:
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32_a(r13 + 48u, r2);
L_0A4388:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r4 & ~_o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = r4; uint32_t _wb = (r4 + 8u); r11 = rc_rd32(_a + 0u); r12 = rc_rd32(_a + 4u); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A43D0;
  }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r11 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (uint32_t)((int32_t)r11 >> 31u); uint32_t _res = _o2; r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A43D0;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r11 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (r11 << 16u); uint32_t _res = _o2; r11 = _res; }
  }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (uint32_t)((int32_t)r11 >> 16u); uint32_t _res = _o2; r11 = _res; }
  }
  { uint32_t _o2 = (uint32_t)((int32_t)r11 >> 31u); uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
L_0A43D0:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  if (rc_cond(cpsr, 10u)) {
    goto L_0A43E8;
  }
  { uint32_t _o2 = 0x2Du; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); rc_wr8(_a, (uint8_t)r3); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r11, 0u); r11 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r12 - ((cpsr & CPSR_C) ? 0u : 1u)); r12 = _res; }
L_0A43E8:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  goto L_0A4AA0;
L_0A43F0:
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32_a(r13 + 48u, r2);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4424;
  }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r4 & ~_o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 4u); uint32_t _a = (r3 + 4u); r2 = rc_rd32(_a); }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r4 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 0u); uint32_t _a = (r3 + 0u); r3 = rc_rd32(_a); }
  rc_wr32_a(r13 + 64u, r2);
  rc_wr32_a(r13 + 52u, r3);
  goto L_0A4438;
L_0A4424:
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r4 & ~_o2; r4 = _res; }
  { uint32_t _a = r4; uint32_t _wb = (r4 + 8u); r0 = rc_rd32(_a + 0u); r3 = rc_rd32(_a + 4u); }
  rc_wr32_a(r13 + 64u, r3);
  rc_wr32_a(r13 + 52u, r0);
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
L_0A4438:
  r0 = rc_rd32_a(r13 + 52u);
  r1 = rc_rd32_a(r13 + 64u);
  r14 = (base + 0xA4444u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0xAA264u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r0, _o2, 0u); r11 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4488;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r0 = rc_rd32_a(r13 + 52u);
  r1 = rc_rd32_a(r13 + 64u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  r14 = (base + 0xA4460u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB2D4(ctx); if (!rc_finish_call(ctx, base + 0xA4460u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x2Du; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); rc_wr8(_a, (uint8_t)r3); }
  }
  r3 = rc_rd32_a((base + 0xA4474u) + 3220u);
  { uint32_t _o2 = 0x47u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  r9 = rc_rd32_a((base + 0xA447Cu) + 3216u);
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 & ~_o2; r5 = _res; }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r9 = _res; }
  }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  goto L_0A4804;
L_0A4488:
  r0 = rc_rd32_a(r13 + 52u);
  r1 = rc_rd32_a(r13 + 64u);
  r14 = (base + 0xA4494u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09E4C8(ctx); if (!rc_finish_call(ctx, base + 0xA4494u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A44BC;
  }
  r3 = rc_rd32_a((base + 0xA44A4u) + 3180u);
  { uint32_t _o2 = 0x47u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  r9 = rc_rd32_a((base + 0xA44ACu) + 3176u);
  rc_wr32_a(r13 + 36u, r11);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r9 = _res; }
  }
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 & ~_o2; r5 = _res; }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  goto L_0A4C60;
L_0A44BC:
  r2 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_add_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x6u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    rc_wr32_a(r13 + 36u, r3);
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A44F0;
  }
  { uint32_t _o2 = 0x67u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x47u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A44F0;
  }
  r0 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  rc_wr32_a(r13 + 36u, r0);
L_0A44F0:
  r2 = rc_rd32_a(r13 + 52u);
  r3 = rc_rd32_a(r13 + 64u);
  rc_wr32_a(r13 + 208u, r2);
  rc_wr32_a(r13 + 212u, r3);
  r3 = rc_rd32_a(r13 + 212u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 11u)) {
    r0 = rc_rd32_a(r13 + 64u);
  }
  if (rc_cond(cpsr, 10u)) {
    r2 = rc_rd32_a(r13 + 64u);
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x2Du; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    rc_wr32_a(r13 + 56u, r1);
  }
  if (rc_cond(cpsr, 10u)) {
    rc_wr32_a(r13 + 40u, r2);
  }
  if (rc_cond(cpsr, 10u)) {
    rc_wr32_a(r13 + 56u, r3);
  }
  if (rc_cond(cpsr, 11u)) {
    rc_wr32_a(r13 + 40u, r0);
  }
  { uint32_t _o2 = 0x66u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x46u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  }
  { uint32_t _o2 = 0x100u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    r12 = rc_rd32_a(r13 + 36u);
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4564;
  }
  { uint32_t _o2 = 0x65u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x45u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    r2 = rc_rd32_a(r13 + 36u);
  }
  if (rc_cond(cpsr, 1u)) {
    r12 = rc_rd32_a(r13 + 36u);
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r12 = _res; }
  }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
L_0A4564:
  rc_wr32_a(r13 + 0u, r1);
  { uint32_t _o2 = 0xF0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  rc_wr32_a(r13 + 8u, r1);
  { uint32_t _o2 = 0xECu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  rc_wr32_a(r13 + 12u, r1);
  r2 = rc_rd32_a(r13 + 52u);
  { uint32_t _o2 = 0xE8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  r3 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 4u, r12);
  rc_wr32_a(r13 + 32u, r12);
  rc_wr32_a(r13 + 16u, r1);
  r14 = (base + 0xA4598u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xA7630u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x47u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x67u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r9 = _res; }
  r12 = rc_rd32_a(r13 + 32u);
  if (rc_cond(cpsr, 1u)) {
    goto L_0A45B4;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4634;
  }
L_0A45B4:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r9 + _o2); r11 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A45FC;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 0u); uint32_t _a = (r9 + 0u); r3 = rc_rd8(_a); }
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A45F4;
  }
  r0 = rc_rd32_a(r13 + 52u);
  r1 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  rc_wr32_a(r13 + 32u, r12);
  r14 = (base + 0xA45E4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB2BC(ctx); if (!rc_finish_call(ctx, base + 0xA45E4u, r13)) return; RC_RELOAD_REGS();
  r12 = rc_rd32_a(r13 + 32u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r12); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    rc_wr32_a(r13 + 240u, r12);
  }
L_0A45F4:
  r3 = rc_rd32_a(r13 + 240u);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
L_0A45FC:
  r0 = rc_rd32_a(r13 + 52u);
  r1 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r14 = (base + 0xA4610u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB2BC(ctx); if (!rc_finish_call(ctx, base + 0xA4610u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    rc_wr32_a(r13 + 232u, r11);
  }
  goto L_0A4628;
L_0A461C:
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 1u); uint32_t _a = r3; rc_wr8(_a, (uint8_t)r2); r3 = _ea; }
  rc_wr32_a(r13 + 232u, r3);
L_0A4628:
  r3 = rc_rd32_a(r13 + 232u);
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    goto L_0A461C;
  }
L_0A4634:
  r3 = rc_rd32_a(r13 + 232u);
  { uint32_t _o2 = 0x67u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x47u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r9); r3 = _res; }
  rc_wr32_a(r13 + 40u, r3);
  if (rc_cond(cpsr, 1u)) {
    goto L_0A466C;
  }
  r3 = rc_rd32_a(r13 + 240u);
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_add_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 11u)) {
    goto L_0A4664;
  }
  r0 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A47BC;
  }
L_0A4664:
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 - _o2); r10 = _res; }
  goto L_0A4674;
L_0A466C:
  { uint32_t _o2 = 0x65u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A475C;
  }
L_0A4674:
  r11 = rc_rd32_a(r13 + 240u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 - _o2); r11 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x2Du; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _o2 = 0x2Bu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  rc_wr32_a(r13 + 240u, r11);
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r11); r11 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 225u); uint32_t _a = (r13 + 225u); rc_wr8(_a, (uint8_t)r3); }
  }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 225u); uint32_t _a = (r13 + 225u); rc_wr8(_a, (uint8_t)r3); }
  }
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 224u); uint32_t _a = (r13 + 224u); rc_wr8(_a, (uint8_t)r10); }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A471C;
  }
  { uint32_t _o2 = 0xDFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r12 = _res; }
  rc_wr32_a(r13 + 36u, r4);
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
L_0A46B0:
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0xAu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  rc_wr32_a(r13 + 32u, r12);
  r14 = (base + 0xA46C0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AA8F8(ctx); if (!rc_finish_call(ctx, base + 0xA46C0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r2 = _res; }
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0xAu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 - 1u); uint32_t _a = (r4 - 1u); rc_wr8(_a, (uint8_t)r2); r4 = _ea; }
  r14 = (base + 0xA46D4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AA7D0(ctx); if (!rc_finish_call(ctx, base + 0xA46D4u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  r12 = rc_rd32_a(r13 + 32u);
  if (rc_cond(cpsr, 12u)) {
    goto L_0A46B0;
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r11 = _res; }
  r4 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0xE2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 - 1u); uint32_t _a = (r3 - 1u); rc_wr8(_a, (uint8_t)r11); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  goto L_0A4708;
L_0A4700:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 1u); uint32_t _a = r3; r1 = rc_rd8(_a); r3 = _ea; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 - 1u); uint32_t _a = (r2 - 1u); rc_wr8(_a, (uint8_t)r1); }
L_0A4708:
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  if (rc_cond(cpsr, 3u)) {
    goto L_0A4700;
  }
  goto L_0A4730;
L_0A471C:
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 226u); uint32_t _a = (r13 + 226u); rc_wr8(_a, (uint8_t)r3); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 227u); uint32_t _a = (r13 + 227u); rc_wr8(_a, (uint8_t)r11); }
  { uint32_t _o2 = 0xE4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
L_0A4730:
  { uint32_t _o2 = 0xE0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r3 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r3 = _res; }
  r1 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  rc_wr32_a(r13 + 76u, r3);
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r11 = _res; }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A4754;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A47F0;
  }
L_0A4754:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
  goto L_0A47F0;
L_0A475C:
  { uint32_t _o2 = 0x66u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A47BC;
  }
  r11 = rc_rd32_a(r13 + 240u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4794;
  }
  r2 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4784;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A47F0;
  }
L_0A4784:
  r3 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
  goto L_0A47B4;
L_0A4794:
  r0 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A47AC;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A47F0;
  }
L_0A47AC:
  r1 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r11 = _res; }
L_0A47B4:
  { uint32_t _o2 = 0x66u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r10 = _res; }
  goto L_0A47F0;
L_0A47BC:
  r11 = rc_rd32_a(r13 + 240u);
  r2 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 11u)) {
    goto L_0A47D8;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
  }
  goto L_0A47EC;
L_0A47D8:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  r3 = rc_rd32_a(r13 + 40u);
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r11); r11 = _res; }
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
L_0A47EC:
  { uint32_t _o2 = 0x67u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r10 = _res; }
L_0A47F0:
  r0 = rc_rd32_a(r13 + 56u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x2Du; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); rc_wr8(_a, (uint8_t)r3); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4C5C;
  }
L_0A4804:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  rc_wr32_a(r13 + 36u, r1);
  goto L_0A4C60;
L_0A4810:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  rc_wr32_a(r13 + 44u, r3);
  if (rc_cond(cpsr, 1u)) {
    r0 = rc_rd32_a(r13 + 60u);
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r3 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (uint32_t)((int32_t)r1 >> 31u); uint32_t _res = _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = r3; uint32_t _wb = (r3 + 8u); rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r2); }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4844;
  }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A484C;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r3 = rc_rd32(_a); }
  r1 = rc_rd32_a(r13 + 60u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 0u); uint32_t _a = (r3 + 0u); rc_wr32(_a, r1); }
L_0A4844:
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  goto L_0A401C;
L_0A484C:
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r3 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r3 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    r0 = rc_rd32_a(r13 + 60u);
  }
  if (rc_cond(cpsr, 0u)) {
    r1 = rc_rd32_a(r13 + 60u);
  }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _ea = (r3 + 0u); uint32_t _a = (r3 + 0u); rc_wr16(_a, (uint16_t)r0); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 0u); uint32_t _a = (r3 + 0u); rc_wr32(_a, r1); }
  }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  goto L_0A401C;
L_0A4874:
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32_a(r13 + 48u, r2);
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  goto L_0A4894;
L_0A4888:
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32_a(r13 + 48u, r2);
L_0A4894:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A48B4;
  }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r4 & ~_o2; r4 = _res; }
  { uint32_t _a = r4; uint32_t _wb = (r4 + 8u); r11 = rc_rd32(_a + 0u); r12 = rc_rd32(_a + 4u); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  goto L_0A4A98;
L_0A48B4:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r11 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4A98;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r11 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (r11 << 16u); uint32_t _res = _o2; r11 = _res; }
  }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (r11 >> 16u); uint32_t _res = _o2; r11 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  goto L_0A4A98;
L_0A48F8:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r11 = rc_rd32(_a); }
  rc_wr32_a(r13 + 48u, r2);
  r2 = rc_rd32_a((base + 0xA4908u) + 2064u);
  rc_wr32_a(r13 + 44u, r3);
  { uint32_t _o2 = 0x78u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  rc_wr32_a(r13 + 36u, r1);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 244u); uint32_t _a = (r13 + 244u); rc_wr8(_a, (uint8_t)r3); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 245u); uint32_t _a = (r13 + 245u); rc_wr8(_a, (uint8_t)r10); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  rc_wr32_a(r13 + 72u, r2);
  goto L_0A4A94;
L_0A4930:
  rc_wr32_a(r13 + 44u, r3);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); rc_wr8(_a, (uint8_t)r3); }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r9 = rc_rd32(_a); }
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32_a(r13 + 48u, r2);
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  if (rc_cond(cpsr, 11u)) {
    goto L_0A498C;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r2 = rc_rd32_a(r13 + 36u);
  rc_wr32_a(r13 + 32u, r3);
  r14 = (base + 0xA4968u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A012C(ctx); if (!rc_finish_call(ctx, base + 0xA4968u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  r3 = rc_rd32_a(r13 + 32u);
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4C54;
  }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r9); r11 = _res; }
  r0 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 13u)) {
    rc_wr32_a(r13 + 36u, r3);
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4C60;
  }
  goto L_0A4C54;
L_0A498C:
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 36u, r3);
  r14 = (base + 0xA4998u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A23BC(ctx); if (!rc_finish_call(ctx, base + 0xA4998u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  goto L_0A4C60;
L_0A49A0:
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32_a(r13 + 48u, r2);
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  goto L_0A49C0;
L_0A49B4:
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32_a(r13 + 48u, r2);
L_0A49C0:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r4 & ~_o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = r4; uint32_t _wb = (r4 + 8u); r11 = rc_rd32(_a + 0u); r12 = rc_rd32(_a + 4u); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4A08;
  }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r11 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4A08;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r11 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (r11 << 16u); uint32_t _res = _o2; r11 = _res; }
  }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (r11 >> 16u); uint32_t _res = _o2; r11 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
L_0A4A08:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  goto L_0A4A98;
L_0A4A10:
  rc_wr32_a(r13 + 36u, r1);
  r1 = rc_rd32_a((base + 0xA4A1Cu) + 1788u);
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 48u, r2);
  rc_wr32_a(r13 + 72u, r1);
L_0A4A24:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r4 & ~_o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = r4; uint32_t _wb = (r4 + 8u); r11 = rc_rd32(_a + 0u); r12 = rc_rd32(_a + 4u); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4A6C;
  }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r11 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4A6C;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 0u); uint32_t _a = (r4 + 0u); r11 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (r11 << 16u); uint32_t _res = _o2; r11 = _res; }
  }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (r11 >> 16u); uint32_t _res = _o2; r11 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
L_0A4A6C:
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r2 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 & _o2; r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 244u); uint32_t _a = (r13 + 244u); rc_wr8(_a, (uint8_t)r3); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 245u); uint32_t _a = (r13 + 245u); rc_wr8(_a, (uint8_t)r10); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  }
L_0A4A94:
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
L_0A4A98:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); rc_wr8(_a, (uint8_t)r2); }
L_0A4AA0:
  r0 = rc_rd32_a(r13 + 36u);
  r2 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 & ~_o2; r5 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r1 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 | _o2; r2 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r0 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 & _o2, _sc); }
  rc_wr32_a(r13 + 28u, r0);
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4BF8;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4AF4;
  }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r9 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4B10;
  }
  goto L_0A4BBC;
L_0A4AF4:
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  rc_wr32_a(r13 + 56u, r4);
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r9 = _res; }
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  goto L_0A4B80;
L_0A4B10:
  { uint32_t _o2 = (r11 >> 3u); uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = (r12 >> 3u); uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = (r12 << 29u); uint32_t _res = r2 | _o2; r2 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r11 & _o2; r3 = _res; }
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 - 1u); uint32_t _a = (r9 - 1u); rc_wr8(_a, (uint8_t)r3); r9 = _ea; }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4B10;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4C1C;
  }
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 - 1u); uint32_t _a = (r9 - 1u); rc_wr8(_a, (uint8_t)r3); r9 = _ea; }
  }
  goto L_0A4C1C;
L_0A4B58:
  r14 = (base + 0xA4B5Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABC30(ctx); if (!rc_finish_call(ctx, base + 0xA4B5Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r12 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xAu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 - 1u); uint32_t _a = (r9 - 1u); rc_wr8(_a, (uint8_t)r12); r9 = _ea; }
  r14 = (base + 0xA4B78u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABC30(ctx); if (!rc_finish_call(ctx, base + 0xA4B78u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
L_0A4B80:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r5, _o2, 0u); }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xAu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4B58;
  }
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r4, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    goto L_0A4B58;
  }
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r11 = _res; }
  r4 = rc_rd32_a(r13 + 56u);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 - 1u); uint32_t _a = (r9 - 1u); rc_wr8(_a, (uint8_t)r11); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r9 - _o2); r9 = _res; }
  goto L_0A4C1C;
L_0A4BBC:
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r9 = _res; }
L_0A4BC0:
  { uint32_t _o2 = (r11 >> 4u); uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = (r12 << 28u); uint32_t _res = r2 | _o2; r2 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r2 = rc_rd32_a(r13 + 72u);
  { uint32_t _o2 = (r12 >> 4u); uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r11 & _o2; r11 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + r11); uint32_t _a = (r2 + r11); r3 = rc_rd8(_a); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 - 1u); uint32_t _a = (r9 - 1u); rc_wr8(_a, (uint8_t)r3); r9 = _ea; }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4BC0;
  }
  goto L_0A4C1C;
L_0A4BF8:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4C18;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x30u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 195u); uint32_t _a = (r13 + 195u); rc_wr8(_a, (uint8_t)r3); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2); r9 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4C1C;
  }
L_0A4C18:
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r9 = _res; }
L_0A4C1C:
  r3 = rc_rd32_a(r13 + 28u);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r9); r11 = _res; }
  goto L_0A4C60;
L_0A4C28:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  rc_wr32_a(r13 + 44u, r3);
  rc_wr32_a(r13 + 48u, r2);
  if (rc_cond(cpsr, 0u)) {
    goto L_0A589C;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 156u); uint32_t _a = (r13 + 156u); rc_wr8(_a, (uint8_t)r10); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); rc_wr8(_a, (uint8_t)r3); }
L_0A4C44:
  rc_wr32_a(r13 + 36u, r3);
  { uint32_t _o2 = 0x9Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r9 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  goto L_0A4C60;
L_0A4C54:
  r11 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
L_0A4C5C:
  rc_wr32_a(r13 + 36u, r0);
L_0A4C60:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); r3 = rc_rd8(_a); }
  r1 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  rc_wr32_a(r13 + 56u, r1);
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    rc_wr32_a(r13 + 56u, r1);
  }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    r3 = rc_rd32_a(r13 + 56u);
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    rc_wr32_a(r13 + 56u, r3);
  }
  { uint32_t _o2 = 0x84u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  rc_wr32_a(r13 + 84u, r2);
  rc_wr32_a(r13 + 80u, r0);
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4D80;
  }
  r1 = rc_rd32_a(r13 + 48u);
  r2 = rc_rd32_a(r13 + 56u);
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r3 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A4D0C;
  }
  goto L_0A4D80;
L_0A4CB8:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 4u); uint32_t _a = (r3 + 4u); rc_wr32(_a, r1); }
  r1 = rc_rd32_a(r13 + 200u);
  r0 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 0u); uint32_t _a = (r3 + 0u); rc_wr32(_a, r2); }
  rc_wr32_a(r13 + 204u, r0);
  rc_wr32_a(r13 + 200u, r1);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4D04;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA4CF8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA4CF8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r3 = _res; }
L_0A4D04:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 - _o2); r4 = _res; }
  goto L_0A4D1C;
L_0A4D0C:
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
L_0A4D1C:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r4, _o2, 0u); }
  r2 = rc_rd32_a((base + 0xA4D28u) + 1020u);
  if (rc_cond(cpsr, 12u)) {
    goto L_0A4CB8;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 4u); uint32_t _a = (r1 + 4u); rc_wr32(_a, r3); }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  r1 = rc_rd32_a(r13 + 200u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r0 = _res; }
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r2); }
  rc_wr32_a(r13 + 204u, r3);
  rc_wr32_a(r13 + 200u, r0);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4D80;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA4D74u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA4D74u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A4D80:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 247u); uint32_t _a = (r13 + 247u); r3 = rc_rd8(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4DDC;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r1 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0xF7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r2); }
  rc_wr32_a(r13 + 204u, r1);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4DDC;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA4DD0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA4DD0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A4DDC:
  r3 = rc_rd32_a(r13 + 84u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A4E38;
  }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r1 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0xF4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r2); }
  rc_wr32_a(r13 + 204u, r1);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4E38;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA4E2Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA4E2Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A4E38:
  r0 = rc_rd32_a(r13 + 80u);
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A4F18;
  }
  r2 = rc_rd32_a(r13 + 56u);
  r1 = rc_rd32_a(r13 + 48u);
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r12 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A4EB8;
  }
  goto L_0A4F18;
L_0A4E68:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 4u); uint32_t _a = (r2 + 4u); rc_wr32(_a, r1); }
  r1 = rc_rd32_a(r13 + 200u);
  r0 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 0u); uint32_t _a = (r2 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r0);
  rc_wr32_a(r13 + 200u, r1);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4EB4;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA4EA8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA4EA8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
L_0A4EB4:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 - _o2); r4 = _res; }
L_0A4EB8:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r4, _o2, 0u); }
  r3 = rc_rd32_a((base + 0xA4EC4u) + 604u);
  if (rc_cond(cpsr, 12u)) {
    goto L_0A4E68;
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 4u); uint32_t _a = (r2 + 4u); rc_wr32(_a, r12); }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  r2 = rc_rd32_a(r13 + 200u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r1 = _res; }
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r12 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r12);
  rc_wr32_a(r13 + 200u, r1);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4F18;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA4F0Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA4F0Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A4F18:
  r3 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r11); r12 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A4F88;
  }
  goto L_0A4FE8;
L_0A4F38:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 4u); uint32_t _a = (r2 + 4u); rc_wr32(_a, r1); }
  r1 = rc_rd32_a(r13 + 200u);
  r0 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 0u); uint32_t _a = (r2 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r0);
  rc_wr32_a(r13 + 200u, r1);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4F84;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA4F78u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA4F78u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
L_0A4F84:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 - _o2); r4 = _res; }
L_0A4F88:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r4, _o2, 0u); }
  r3 = rc_rd32_a((base + 0xA4F94u) + 396u);
  if (rc_cond(cpsr, 12u)) {
    goto L_0A4F38;
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 4u); uint32_t _a = (r2 + 4u); rc_wr32(_a, r12); }
  r1 = rc_rd32_a(r13 + 200u);
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r12 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r12);
  rc_wr32_a(r13 + 200u, r1);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A4FE8;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA4FDCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA4FDCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A4FE8:
  { uint32_t _o2 = 0x100u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A5014;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r11); }
  r2 = rc_rd32_a(r13 + 204u);
  r3 = rc_rd32_a(r13 + 200u);
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r11 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r9); }
  rc_wr32_a(r13 + 204u, r11);
  goto L_0A5768;
L_0A5014:
  { uint32_t _o2 = 0x65u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5564;
  }
  r0 = rc_rd32_a(r13 + 52u);
  r1 = rc_rd32_a(r13 + 64u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r14 = (base + 0xA5030u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB2BC(ctx); if (!rc_finish_call(ctx, base + 0xA5030u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A51AC;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  r1 = rc_rd32_a((base + 0xA5054u) + 200u);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r1); }
  rc_wr32_a(r13 + 204u, r2);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5088;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA507Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA507Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5088:
  r3 = rc_rd32_a(r13 + 240u);
  r0 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 11u)) {
    goto L_0A50A0;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A5790;
  }
L_0A50A0:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  r1 = rc_rd32_a(r13 + 68u);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r1); }
  rc_wr32_a(r13 + 204u, r2);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A50F0;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA50E4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA50E4u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A50F0:
  r2 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2); r10 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A5178;
  }
  goto L_0A5790;
L_0A5128:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r2); }
  r2 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r1);
  rc_wr32_a(r13 + 200u, r2);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5174;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5168u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5168u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5174:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 - _o2); r10 = _res; }
L_0A5178:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  r3 = rc_rd32_a((base + 0xA5184u) - 100u);
  if (rc_cond(cpsr, 12u)) {
    goto L_0A5128;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r10); }
  r2 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r10 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r10);
  rc_wr32_a(r13 + 200u, r2);
  goto L_0A576C;
L_0A51AC:
  r3 = rc_rd32_a(r13 + 240u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A534C;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  r1 = rc_rd32_a((base + 0xA51D4u) - 184u);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r1); }
  rc_wr32_a(r13 + 204u, r2);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5208;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA51FCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA51FCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5208:
  r3 = rc_rd32_a(r13 + 240u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A5228;
  }
  r3 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A5228;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A5790;
  }
L_0A5228:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  r0 = rc_rd32_a(r13 + 68u);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r0); }
  rc_wr32_a(r13 + 204u, r2);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5278;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA526Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA526Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5278:
  r10 = rc_rd32_a(r13 + 240u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r10); r10 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A52DC;
  }
  goto L_0A5330;
L_0A528C:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r2); }
  r2 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r1);
  rc_wr32_a(r13 + 200u, r2);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A52D8;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA52CCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA52CCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A52D8:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 - _o2); r10 = _res; }
L_0A52DC:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  r3 = rc_rd32_a((base + 0xA52E8u) - 456u);
  if (rc_cond(cpsr, 12u)) {
    goto L_0A528C;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r10); }
  r2 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r10 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r10);
  rc_wr32_a(r13 + 200u, r2);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5330;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5324u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5324u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5330:
  r1 = rc_rd32_a(r13 + 40u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r1); }
  r3 = rc_rd32_a(r13 + 200u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  r2 = rc_rd32_a(r13 + 204u);
  goto L_0A5558;
L_0A534C:
  r2 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 11u)) {
    goto L_0A5494;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r2); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  r0 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r9); }
  rc_wr32_a(r13 + 204u, r2);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A53A4;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5398u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5398u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A53A4:
  r10 = rc_rd32_a(r13 + 240u);
  r1 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r1); r10 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A540C;
  }
  goto L_0A5460;
L_0A53BC:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r2); }
  r2 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r1);
  rc_wr32_a(r13 + 200u, r2);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5408;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA53FCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA53FCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5408:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 - _o2); r10 = _res; }
L_0A540C:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  r3 = rc_rd32_a((base + 0xA5418u) - 760u);
  if (rc_cond(cpsr, 12u)) {
    goto L_0A53BC;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r10); }
  r2 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r10 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r10);
  rc_wr32_a(r13 + 200u, r2);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5460;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5454u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5454u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5460:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A5790;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r2 = rc_rd32_a(r13 + 204u);
  r3 = rc_rd32_a(r13 + 200u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  rc_wr32_a(r13 + 204u, r2);
  r2 = rc_rd32_a(r13 + 68u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r2); }
  goto L_0A5768;
L_0A5494:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r2 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r9); }
  rc_wr32_a(r13 + 204u, r3);
  rc_wr32_a(r13 + 200u, r2);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A54DC;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA54D0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA54D0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A54DC:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r10 = rc_rd32_a(r13 + 240u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  r0 = rc_rd32_a(r13 + 68u);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r0); }
  rc_wr32_a(r13 + 204u, r2);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5530;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5524u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5524u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5530:
  r3 = rc_rd32_a(r13 + 240u);
  r1 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r2); }
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r2 = _res; }
  r3 = rc_rd32_a(r13 + 200u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r9 + _o2); r9 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
L_0A5558:
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r9); }
  goto L_0A5764;
L_0A5564:
  r2 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A5578;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A56F0;
  }
L_0A5578:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r9); }
  rc_wr32_a(r13 + 204u, r2);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A55C4;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA55B8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA55B8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A55C4:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  r0 = rc_rd32_a(r13 + 68u);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r0); }
  rc_wr32_a(r13 + 204u, r2);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5614;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5608u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5608u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5614:
  r1 = rc_rd32_a(r13 + 64u);
  r0 = rc_rd32_a(r13 + 52u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r14 = (base + 0xA5628u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB2BC(ctx); if (!rc_finish_call(ctx, base + 0xA5628u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 - _o2); r10 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A5660;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r10); }
  r2 = rc_rd32_a(r13 + 204u);
  r3 = rc_rd32_a(r13 + 200u);
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r10 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r9 + _o2); r9 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r9); }
  rc_wr32_a(r13 + 204u, r10);
  goto L_0A5714;
L_0A5660:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A56BC;
  }
  goto L_0A573C;
L_0A566C:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r2); }
  r2 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r1);
  rc_wr32_a(r13 + 200u, r2);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A56B8;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA56ACu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA56ACu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A56B8:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 - _o2); r10 = _res; }
L_0A56BC:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  r3 = rc_rd32_a((base + 0xA56C8u) - 1448u);
  if (rc_cond(cpsr, 12u)) {
    goto L_0A566C;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r10); }
  r2 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r10 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r3); }
  rc_wr32_a(r13 + 204u, r10);
  rc_wr32_a(r13 + 200u, r2);
  goto L_0A5718;
L_0A56F0:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r2 = rc_rd32_a(r13 + 204u);
  r3 = rc_rd32_a(r13 + 200u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r9); }
  rc_wr32_a(r13 + 204u, r2);
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
L_0A5714:
  rc_wr32_a(r13 + 200u, r3);
L_0A5718:
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A573C;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5730u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5730u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A573C:
  r2 = rc_rd32_a(r13 + 76u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r2); }
  r3 = rc_rd32_a(r13 + 200u);
  r2 = rc_rd32_a(r13 + 204u);
  r0 = rc_rd32_a(r13 + 76u);
  { uint32_t _o2 = 0xE0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r1); }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
L_0A5764:
  rc_wr32_a(r13 + 204u, r2);
L_0A5768:
  rc_wr32_a(r13 + 200u, r3);
L_0A576C:
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A5790;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5784u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5784u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A5790:
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A584C;
  }
  r1 = rc_rd32_a(r13 + 48u);
  r2 = rc_rd32_a(r13 + 56u);
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r5 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r5, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    goto L_0A5800;
  }
  goto L_0A584C;
L_0A57B0:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r3); }
  r3 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r2); }
  rc_wr32_a(r13 + 204u, r1);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_0A57FC;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA57F0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA57F0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
L_0A57FC:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r5 - _o2); r5 = _res; }
L_0A5800:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r5, _o2, 0u); }
  r2 = rc_rd32_a((base + 0xA580Cu) - 1768u);
  if (rc_cond(cpsr, 12u)) {
    goto L_0A57B0;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 4u); uint32_t _a = (r6 + 4u); rc_wr32(_a, r5); }
  r3 = rc_rd32_a(r13 + 200u);
  r1 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r5 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr32(_a, r2); }
  rc_wr32_a(r13 + 204u, r5);
  rc_wr32_a(r13 + 200u, r3);
  if (rc_cond(cpsr, 13u)) {
    goto L_0A584C;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5844u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5844u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
L_0A584C:
  { uint32_t _o2 = 0x38u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r0 = _res; }
  { uint32_t _a = r0; uint32_t _wb = (r0 + 8u); r0 = rc_rd32(_a + 0u); r3 = rc_rd32(_a + 4u); }
  r1 = rc_rd32_a(r13 + 48u);
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  }
  rc_wr32_a(r13 + 60u, r3);
  r3 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0A588C;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0xA5884u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA5884u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0A58B4;
  }
L_0A588C:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  rc_wr32_a(r13 + 200u, r3);
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
  goto L_0A401C;
L_0A589C:
  r3 = rc_rd32_a(r13 + 204u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0xC4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    r14 = (base + 0xA58B4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0A3DEC(ctx); if (!rc_finish_call(ctx, base + 0xA58B4u, r13)) return; RC_RELOAD_REGS();
  }
L_0A58B4:
  { uint32_t _ea = (r7 + 12u); uint32_t _a = (r7 + 12u); r3 = rc_rd16(_a); }
  r2 = rc_rd32_a(r13 + 60u);
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r2 = _res; }
  }
  rc_wr32_a(r13 + 60u, r2);
L_0A58C8:
  r0 = rc_rd32_a(r13 + 60u);
  { uint32_t _o2 = 0xFCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 36u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); r11 = rc_rd32(_a + 28u); r14 = rc_rd32(_a + 32u); r13 = _wb; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
}
static void missed_0A3F74(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A3F74u); }
static void missed_0A4248(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4248u); }
static void missed_0A4260(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4260u); }
static void missed_0A4274(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4274u); }
static void missed_0A427C(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A427Cu); }
static void missed_0A4290(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4290u); }
static void missed_0A4298(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4298u); }
static void missed_0A42A4(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A42A4u); }
static void missed_0A42F0(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A42F0u); }
static void missed_0A42F8(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A42F8u); }
static void missed_0A431C(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A431Cu); }
static void missed_0A4324(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4324u); }
static void missed_0A432C(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A432Cu); }
static void missed_0A4340(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4340u); }
static void missed_0A4348(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4348u); }
static void missed_0A4368(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4368u); }
static void missed_0A437C(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A437Cu); }
static void missed_0A43F0(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A43F0u); }
static void missed_0A4810(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4810u); }
static void missed_0A4874(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4874u); }
static void missed_0A4888(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4888u); }
static void missed_0A48F8(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A48F8u); }
static void missed_0A4930(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4930u); }
static void missed_0A49A0(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A49A0u); }
static void missed_0A49B4(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A49B4u); }
static void missed_0A4A10(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4A10u); }
static void missed_0A4C28(ArmCtx *ctx) { missed_0A3F74_impl(ctx, 0x0A4C28u); }

static void missed_0C90D4_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x0C90D4u: goto L_0C90D4;
    case 0x0C913Cu: goto L_0C913C;
    case 0x0C9148u: goto L_0C9148;
    case 0x0C91DCu: goto L_0C91DC;
    default: break;
  }
L_0C90D4:
  { uint32_t _o2 = 0x4000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 20u, r0);
  { uint32_t _o2 = 0x8000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r0 - _o2); r0 = _res; }
  rc_wr32_a(r13 + 24u, r6);
  rc_wr32_a(r13 + 40u, r0);
  rc_wr32_a(r13 + 36u, r6);
  rc_wr32_a(r13 + 28u, r6);
  rc_wr32_a(r13 + 44u, r6);
  rc_wr32_a(r13 + 52u, r6);
  rc_wr32_a(r13 + 60u, r0);
  rc_wr32_a(r13 + 56u, r6);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 64u); uint32_t _a = (r4 + 64u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = (r0 << 14u); uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 68u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 68u); uint32_t _a = (r4 + 68u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  { uint32_t _o2 = (r0 << 14u); uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 72u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 72u); uint32_t _a = (r4 + 72u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  { uint32_t _o2 = (r0 << 14u); uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 76u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r5 + 0u); uint32_t _a = (r5 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0C91DC;
  }
L_0C913C:
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r0 = _res; }
  r14 = (base + 0xC9144u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x18Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  goto L_0C91DC;
L_0C9148:
  { uint32_t _o2 = 0x40000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 20u, r0);
  { uint32_t _o2 = 0xC0000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 24u, r6);
  rc_wr32_a(r13 + 40u, r0);
  rc_wr32_a(r13 + 36u, r6);
  rc_wr32_a(r13 + 28u, r6);
  rc_wr32_a(r13 + 44u, r6);
  rc_wr32_a(r13 + 52u, r6);
  rc_wr32_a(r13 + 60u, r0);
  rc_wr32_a(r13 + 56u, r6);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 64u); uint32_t _a = (r4 + 64u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = (r0 << 14u); uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 68u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 68u); uint32_t _a = (r4 + 68u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  { uint32_t _o2 = (r0 << 14u); uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 72u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 72u); uint32_t _a = (r4 + 72u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  { uint32_t _o2 = (r0 << 14u); uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 76u, r0);
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r0 = _res; }
  r14 = (base + 0xC91A8u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x18Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  goto L_0C91DC;
L_0C91DC:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 284u); uint32_t _a = (r4 + 284u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_0C92E4;
  }
  r0 = rc_rd32_a((base + 0xC91F4u) + 268u);
  r5 = rc_rd32_a((base + 0xC91F8u) + 268u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0C9238;
  }
  r0 = rc_rd32_a((base + 0xC920Cu) + 244u);
  r14 = (base + 0xC920Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_094868(ctx); if (!rc_finish_call(ctx, base + 0xC920Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0C9238;
  }
  { uint32_t _ea = (r5 + 0u); uint32_t _a = (r5 + 0u); rc_wr16(_a, (uint16_t)r6); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r5 + 8u); uint32_t _a = (r5 + 8u); rc_wr32(_a, r6); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r5 + 12u); uint32_t _a = (r5 + 12u); rc_wr32(_a, r6); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r5 + 16u); uint32_t _a = (r5 + 16u); rc_wr32(_a, r6); }
  { uint32_t _ea = (r5 + 4u); uint32_t _a = (r5 + 4u); rc_wr16(_a, (uint16_t)r6); }
  { uint32_t _ea = (r5 + 2u); uint32_t _a = (r5 + 2u); rc_wr16(_a, (uint16_t)r7); }
  r0 = rc_rd32_a((base + 0xC9234u) + 204u);
  { uint32_t _ea = (r5 + 6u); uint32_t _a = (r5 + 6u); rc_wr16(_a, (uint16_t)r6); }
  r14 = (base + 0xC9238u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09485C(ctx); if (!rc_finish_call(ctx, base + 0xC9238u, r13)) return; RC_RELOAD_REGS();
L_0C9238:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 20u); uint32_t _a = (r4 + 20u); r0 = rc_rd32(_a); }
  r1 = rc_rd32_a((base + 0xC9244u) + 196u);
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 280u); uint32_t _a = (r4 + 280u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_0C9288;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 284u); uint32_t _a = (r4 + 284u); r0 = rc_rd32(_a); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0C9280;
  }
  { uint32_t _ea = (r0 + 4u); uint32_t _a = (r0 + 4u); r2 = rc_rd16(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r0 + 6u); uint32_t _a = (r0 + 6u); r2 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r2 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0C9280;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
L_0C9280:
  r1 = rc_rd32_a((base + 0xC9288u) + 132u);
  goto L_0C92B8;
L_0C9288:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 284u); uint32_t _a = (r4 + 284u); r0 = rc_rd32(_a); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0C92B8;
  }
  { uint32_t _ea = (r0 + 4u); uint32_t _a = (r0 + 4u); r2 = rc_rd16(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r0 + 6u); uint32_t _a = (r0 + 6u); r2 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r2 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0C92B8;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
L_0C92B8:
  rc_wr32_a(r13 + 12u, r0);
  { uint32_t _o2 = r13; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr16(_a, (uint16_t)r1); }
  { uint32_t _ea = (r13 + 4u); uint32_t _a = (r13 + 4u); rc_wr16(_a, (uint16_t)r6); }
  rc_wr32_a(r13 + 8u, r6);
  rc_wr32_a(r13 + 16u, r6);
  { uint32_t _ea = (r13 + 2u); uint32_t _a = (r13 + 2u); rc_wr16(_a, (uint16_t)r7); }
  { uint32_t _ea = (r13 + 6u); uint32_t _a = (r13 + 6u); rc_wr16(_a, (uint16_t)r6); }
  { uint32_t _a = r0; uint32_t _wb = (r0 + 20u); r1 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r3 = rc_rd32(_a + 8u); r4 = rc_rd32(_a + 12u); r6 = rc_rd32(_a + 16u); }
  r0 = rc_rd32_a((base + 0xC92E4u) + 32u);
  { uint32_t _a = r5; uint32_t _wb = (r5 + 20u); rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r2); rc_wr32(_a + 8u, r3); rc_wr32(_a + 12u, r4); rc_wr32(_a + 16u, r6); }
L_0C92E4:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  r1 = rc_rd32_a((base + 0xC92F0u) + 32u);
  r14 = (base + 0xC92F0u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xDFE94u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x54u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 20u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); uint32_t _npc = rc_rd32(_a + 16u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
}
static void missed_0C90D4(ArmCtx *ctx) { missed_0C90D4_impl(ctx, 0x0C90D4u); }
static void missed_0C913C(ArmCtx *ctx) { missed_0C90D4_impl(ctx, 0x0C913Cu); }
static void missed_0C9148(ArmCtx *ctx) { missed_0C90D4_impl(ctx, 0x0C9148u); }
static void missed_0C91DC(ArmCtx *ctx) { missed_0C90D4_impl(ctx, 0x0C91DCu); }

static void missed_0C9458_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x0C9458u: goto L_0C9458;
    case 0x0C946Cu: goto L_0C946C;
    default: break;
  }
L_0C9458:
  r0 = rc_rd32_a(r13 + 40u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 8u); uint32_t _a = (r0 + 8u); r1 = rc_rd32(_a); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  rc_wr32_a(r13 + 32u, r1);
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xCAB58u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
L_0C946C:
  r0 = rc_rd32_a(r13 + 32u);
  { uint32_t _o2 = 0x1Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  { uint32_t _o2 = 0x28u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  rc_wr32_a(r13 + 28u, r0);
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r0 = _res; }
  r14 = (base + 0xC9484u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xDF194u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = rc_rd32_a(r13 + 28u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r7 = rc_rd32(_a); }
  r0 = rc_rd32_a(r13 + 44u);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xC94F8u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  r0 = rc_rd32_a(r13 + 44u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0C94B4;
  }
  r0 = rc_rd32_a((base + 0xC94ACu) + 3568u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 52u); uint32_t _a = (r0 + 52u); r1 = rc_rd32(_a); }
  r0 = rc_rd32_a(r13 + 44u);
  r14 = base + 0xC94B4u; RC_SAVE_REGS(); arm_call(ctx, r1); if (ctx->halted) return; RC_RELOAD_REGS();
L_0C94B4:
  r0 = rc_rd32_a((base + 0xC94BCu) + 3552u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 48u); uint32_t _a = (r0 + 48u); r1 = rc_rd32(_a); }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = base + 0xC94C4u; RC_SAVE_REGS(); arm_call(ctx, r1); if (ctx->halted) return; RC_RELOAD_REGS();
  rc_wr32_a(r13 + 44u, r7);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 16u); uint32_t _a = (r7 + 16u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xC94F8u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  r0 = rc_rd32_a((base + 0xC94DCu) + 3500u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x300u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xC94F8u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = 0x1Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  { uint32_t _o2 = 0x28u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r0 = _res; }
  r14 = (base + 0xC94F8u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xDE550u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
}
static void missed_0C9458(ArmCtx *ctx) { missed_0C9458_impl(ctx, 0x0C9458u); }
static void missed_0C946C(ArmCtx *ctx) { missed_0C9458_impl(ctx, 0x0C946Cu); }

static void missed_0CAA5C_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x0CAA5Cu: goto L_0CAA5C;
    case 0x0CAB58u: goto L_0CAB58;
    default: break;
  }
L_0CAA5C:
  r0 = rc_rd32_a(r13 + 28u);
  { uint32_t _ea = (r0 + 250u); uint32_t _a = (r0 + 250u); r1 = (uint32_t)rc_rds16(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 10u)) {
    goto L_0CAA78;
  }
  { uint32_t _ea = (r0 + 248u); uint32_t _a = (r0 + 248u); r1 = rc_rd16(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAB40;
  }
L_0CAA78:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 20u); uint32_t _a = (r0 + 20u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAB40;
  }
  r0 = rc_rd32_a((base + 0xCAA8Cu) - 2052u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 1160u); uint32_t _a = (r0 + 1160u); r1 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CAB0C;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAAB8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB654(ctx); if (!rc_finish_call(ctx, base + 0xCAAB8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  r14 = (base + 0xCAAC0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09AC88(ctx); if (!rc_finish_call(ctx, base + 0xCAAC0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAACCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB654(ctx); if (!rc_finish_call(ctx, base + 0xCAACCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  r14 = (base + 0xCAAD4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09AC88(ctx); if (!rc_finish_call(ctx, base + 0xCAAD4u, r13)) return; RC_RELOAD_REGS();
  r7 = rc_rd32_a((base + 0xCAADCu) - 2124u);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r1 = rc_rd32(_a); }
  r14 = (base + 0xCAAE8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABAAC(ctx); if (!rc_finish_call(ctx, base + 0xCAAE8u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 4u); uint32_t _a = (r7 + 4u); r1 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    r14 = (base + 0xCAAF4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABAAC(ctx); if (!rc_finish_call(ctx, base + 0xCAAF4u, r13)) return; RC_RELOAD_REGS();
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAB40;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _a = r7; uint32_t _wb = (r7 + 8u); rc_wr32(_a + 0u, r5); rc_wr32(_a + 4u, r6); }
  r14 = (base + 0xCAB08u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x834u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  goto L_0CAB40;
L_0CAB0C:
  r7 = rc_rd32_a((base + 0xCAB14u) - 2176u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    r0 = rc_rd32_a((base + 0xCAB20u) - 2196u);
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAB40;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAB34u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x144u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = rc_rd32_a((base + 0xCAB3Cu) - 2224u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr32(_a, r5); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); rc_wr32(_a, r6); }
L_0CAB40:
  r0 = rc_rd32_a(r13 + 32u);
  r1 = rc_rd32_a(r13 + 40u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 8u); uint32_t _a = (r0 + 8u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  rc_wr32_a(r13 + 32u, r0);
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xC946Cu; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
L_0CAB58:
  r0 = rc_rd32_a(r13 + 36u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAB98;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAC9C;
  }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAD9C;
  }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CAE98;
  }
  r0 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r0 = _res; }
  rc_wr32_a(r13 + 40u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 960u); uint32_t _a = (r4 + 960u); r1 = rc_rd32(_a); }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xC9458u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  goto L_0CAE9C;
L_0CAB98:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 36u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 648u); uint32_t _a = (r4 + 648u); r2 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 964u); uint32_t _a = (r4 + 964u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0xBu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = (r2 << 1u); uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = (r2 << 2u); uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  rc_wr32_a(r13 + 40u, r0);
  r0 = rc_rd32_a((base + 0xCABCCu) - 2372u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 1160u); uint32_t _a = (r0 + 1160u); r1 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CAC44;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCABF0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB654(ctx); if (!rc_finish_call(ctx, base + 0xCABF0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  r14 = (base + 0xCABF8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09AC88(ctx); if (!rc_finish_call(ctx, base + 0xCABF8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAC04u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB654(ctx); if (!rc_finish_call(ctx, base + 0xCAC04u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  r14 = (base + 0xCAC0Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09AC88(ctx); if (!rc_finish_call(ctx, base + 0xCAC0Cu, r13)) return; RC_RELOAD_REGS();
  r7 = rc_rd32_a((base + 0xCAC14u) - 2436u);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r1 = rc_rd32(_a); }
  r14 = (base + 0xCAC20u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABAAC(ctx); if (!rc_finish_call(ctx, base + 0xCAC20u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 4u); uint32_t _a = (r7 + 4u); r1 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    r14 = (base + 0xCAC2Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABAAC(ctx); if (!rc_finish_call(ctx, base + 0xCAC2Cu, r13)) return; RC_RELOAD_REGS();
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAC78;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _a = r7; uint32_t _wb = (r7 + 8u); rc_wr32(_a + 0u, r5); rc_wr32(_a + 4u, r6); }
  r14 = (base + 0xCAC40u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x834u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  goto L_0CAC78;
L_0CAC44:
  r7 = rc_rd32_a((base + 0xCAC4Cu) - 2488u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    r0 = rc_rd32_a((base + 0xCAC58u) - 2508u);
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAC78;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAC6Cu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x144u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = rc_rd32_a((base + 0xCAC74u) - 2536u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr32(_a, r5); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); rc_wr32(_a, r6); }
L_0CAC78:
  r6 = rc_rd32_a((base + 0xCAC80u) - 2536u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 1168u); uint32_t _a = (r4 + 1168u); r5 = rc_rd32(_a); }
  { uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); r0 = rc_rd16(_a); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xC9458u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
L_0CAC8C:
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAC94u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x39Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr16(_a, (uint16_t)r5); }
  RC_SAVE_REGS(); ctx->r[15] = base + 0xC9458u; ctx->cpsr = cpsr & ~CPSR_T; return;
L_0CAC9C:
  r0 = rc_rd32_a(r13 + 40u);
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r0 = _res; }
  rc_wr32_a(r13 + 40u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 964u); uint32_t _a = (r4 + 964u); r1 = rc_rd32(_a); }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xC9458u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 36u, r0);
  r0 = rc_rd32_a(r13 + 80u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  rc_wr32_a(r13 + 40u, r0);
  r0 = rc_rd32_a((base + 0xCACD4u) - 2636u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 1160u); uint32_t _a = (r0 + 1160u); r1 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CAD50;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCACF8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB654(ctx); if (!rc_finish_call(ctx, base + 0xCACF8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  r14 = (base + 0xCAD00u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09AC88(ctx); if (!rc_finish_call(ctx, base + 0xCAD00u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAD0Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB654(ctx); if (!rc_finish_call(ctx, base + 0xCAD0Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  r14 = (base + 0xCAD14u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09AC88(ctx); if (!rc_finish_call(ctx, base + 0xCAD14u, r13)) return; RC_RELOAD_REGS();
  r7 = rc_rd32_a((base + 0xCAD1Cu) - 2700u);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r1 = rc_rd32(_a); }
  r14 = (base + 0xCAD28u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABAAC(ctx); if (!rc_finish_call(ctx, base + 0xCAD28u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 4u); uint32_t _a = (r7 + 4u); r1 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    r14 = (base + 0xCAD34u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABAAC(ctx); if (!rc_finish_call(ctx, base + 0xCAD34u, r13)) return; RC_RELOAD_REGS();
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAD84;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 4u); uint32_t _a = (r7 + 4u); rc_wr32(_a, r5); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr32(_a, r6); }
  r14 = (base + 0xCAD4Cu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x834u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  goto L_0CAD84;
L_0CAD50:
  r7 = rc_rd32_a((base + 0xCAD58u) - 2756u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    r0 = rc_rd32_a((base + 0xCAD64u) - 2776u);
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAD84;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAD78u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x144u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = rc_rd32_a((base + 0xCAD80u) - 2804u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr32(_a, r6); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); rc_wr32(_a, r5); }
L_0CAD84:
  r6 = rc_rd32_a((base + 0xCAD8Cu) - 2804u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 1168u); uint32_t _a = (r4 + 1168u); r5 = rc_rd32(_a); }
  { uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); r0 = rc_rd16(_a); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CAC8C;
  }
  RC_SAVE_REGS(); ctx->r[15] = base + 0xC9458u; ctx->cpsr = cpsr & ~CPSR_T; return;
L_0CAD9C:
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 36u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 644u); uint32_t _a = (r4 + 644u); r2 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 960u); uint32_t _a = (r4 + 960u); r1 = rc_rd32(_a); }
  { uint32_t _o2 = 0xBu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = (r2 << 1u); uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = (r2 << 2u); uint32_t _res = (r0 + _o2); r0 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  rc_wr32_a(r13 + 40u, r0);
  r0 = rc_rd32_a((base + 0xCADD0u) - 2888u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 1160u); uint32_t _a = (r0 + 1160u); r1 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CAE4C;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCADF4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB654(ctx); if (!rc_finish_call(ctx, base + 0xCADF4u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  r14 = (base + 0xCADFCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09AC88(ctx); if (!rc_finish_call(ctx, base + 0xCADFCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAE08u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0AB654(ctx); if (!rc_finish_call(ctx, base + 0xCAE08u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  r14 = (base + 0xCAE10u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_09AC88(ctx); if (!rc_finish_call(ctx, base + 0xCAE10u, r13)) return; RC_RELOAD_REGS();
  r7 = rc_rd32_a((base + 0xCAE18u) - 2952u);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r1 = rc_rd32(_a); }
  r14 = (base + 0xCAE24u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABAAC(ctx); if (!rc_finish_call(ctx, base + 0xCAE24u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 4u); uint32_t _a = (r7 + 4u); r1 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    r14 = (base + 0xCAE30u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_0ABAAC(ctx); if (!rc_finish_call(ctx, base + 0xCAE30u, r13)) return; RC_RELOAD_REGS();
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAE80;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 4u); uint32_t _a = (r7 + 4u); rc_wr32(_a, r5); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr32(_a, r6); }
  r14 = (base + 0xCAE48u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x834u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  goto L_0CAE80;
L_0CAE4C:
  r7 = rc_rd32_a((base + 0xCAE54u) - 3008u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    r0 = rc_rd32_a((base + 0xCAE60u) - 3028u);
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAE80;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCAE74u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x144u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = rc_rd32_a((base + 0xCAE7Cu) - 3056u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr32(_a, r6); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); rc_wr32(_a, r5); }
L_0CAE80:
  r6 = rc_rd32_a((base + 0xCAE88u) - 3056u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 1168u); uint32_t _a = (r4 + 1168u); r5 = rc_rd32(_a); }
  { uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); r0 = rc_rd16(_a); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CAC8C;
  }
  RC_SAVE_REGS(); ctx->r[15] = base + 0xC9458u; ctx->cpsr = cpsr & ~CPSR_T; return;
L_0CAE98:
  if (rc_cond(cpsr, 9u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xC9458u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
L_0CAE9C:
  r0 = rc_rd32_a(r13 + 44u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CAEB8;
  }
  r0 = rc_rd32_a((base + 0xCAEB0u) - 3092u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 52u); uint32_t _a = (r0 + 52u); r1 = rc_rd32(_a); }
  r0 = rc_rd32_a(r13 + 44u);
  r14 = base + 0xCAEB8u; RC_SAVE_REGS(); arm_call(ctx, r1); if (ctx->halted) return; RC_RELOAD_REGS();
L_0CAEB8:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r8, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    r14 = (base + 0xCAEC0u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xC794Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  }
  r0 = rc_rd32_a((base + 0xCAEC8u) - 3084u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  r1 = rc_rd32_a((base + 0xCAED0u) + 48u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); rc_wr32(_a, r2); }
  r0 = rc_rd32_a((base + 0xCAED8u) + 72u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); rc_wr32(_a, r2); }
  r0 = rc_rd32_a((base + 0xCAEE0u) + 68u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); rc_wr32(_a, r2); }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
L_0CAEE4:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + rc_arm_shift(cpsr, r0, 0u, 2u, 0, &_sc)); uint32_t _a = (r1 + rc_arm_shift(cpsr, r0, 0u, 2u, 0, &_sc)); rc_wr32(_a, r2); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    goto L_0CAEE4;
  }
  r14 = (base + 0xCAEF8u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xC8D90u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x54u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 36u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); r11 = rc_rd32(_a + 28u); uint32_t _npc = rc_rd32(_a + 32u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
}
static void missed_0CAA5C(ArmCtx *ctx) { missed_0CAA5C_impl(ctx, 0x0CAA5Cu); }
static void missed_0CAB58(ArmCtx *ctx) { missed_0CAA5C_impl(ctx, 0x0CAB58u); }

static void missed_0CB224_impl(ArmCtx *ctx, uint32_t entry) {
  RC_LOAD_REGS();
  switch (entry) {
    case 0x0CB224u: goto L_0CB224;
    case 0x0CB25Cu: goto L_0CB25C;
    case 0x0CB428u: goto L_0CB428;
    case 0x0CB450u: goto L_0CB450;
    case 0x0CB4B4u: goto L_0CB4B4;
    case 0x0CB50Cu: goto L_0CB50C;
    case 0x0CB564u: goto L_0CB564;
    case 0x0CB624u: goto L_0CB624;
    case 0x0CB628u: goto L_0CB628;
    default: break;
  }
L_0CB224:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r10 + 0u); uint32_t _a = (r10 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB25C;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r9, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 52u); uint32_t _a = (r4 + 52u); r2 = rc_rd32(_a); }
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB248u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xC6E6Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 56u); uint32_t _a = (r4 + 56u); r2 = rc_rd32(_a); }
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB25Cu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xC6E6Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
L_0CB25C:
  r2 = rc_rd32_a((base + 0xCB264u) + 3204u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r0 = rc_rd32_a((base + 0xCB26Cu) + 3228u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 0u); uint32_t _a = (r2 + 0u); rc_wr8(_a, (uint8_t)r1); }
  r14 = (base + 0xCB270u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x2DCu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = rc_rd32_a((base + 0xCB278u) + 3176u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB2CC;
  }
  r6 = rc_rd32_a((base + 0xCB28Cu) + 3200u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 16u); uint32_t _a = (r4 + 16u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  { uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); r0 = rc_rd16(_a); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB2B4;
  }
  r8 = rc_rd32_a((base + 0xCB2A0u) + 3184u);
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB2CC;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB2ACu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x930u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr16(_a, (uint16_t)r8); }
  goto L_0CB2CC;
L_0CB2B4:
  { uint32_t _o2 = 0x1D00u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _o2 = 0x1D00u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB2CC;
  }
  { uint32_t _o2 = 0x1D00u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB2C8u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x930u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr16(_a, (uint16_t)r8); }
L_0CB2CC:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 4u, r0);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 16u); uint32_t _a = (r4 + 16u); r0 = rc_rd32(_a); }
  r11 = rc_rd32_a((base + 0xCB2E0u) + 3124u);
  r10 = rc_rd32_a((base + 0xCB2E4u) + 3124u);
  r8 = rc_rd32_a((base + 0xCB2E8u) + 3124u);
  r9 = rc_rd32_a((base + 0xCB2ECu) + 3124u);
  { uint32_t _o2 = 0x1C00000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 & _o2; r1 = _res; }
  { uint32_t _o2 = 0x1400000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB34C;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r1 = rc_rd8(_a); }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB318;
  }
  r14 = (base + 0xCB30Cu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x540u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); rc_wr8(_a, (uint8_t)r0); }
L_0CB318:
  r7 = rc_rd32_a((base + 0xCB320u) + 3076u);
  { uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r0 = rc_rd16(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); r0 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x300u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB628;
  }
  { uint32_t _o2 = 0x300u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB33Cu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x45Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr16(_a, (uint16_t)r0); }
  { uint32_t _o2 = 0x300u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  goto L_0CB624;
L_0CB34C:
  { uint32_t _o2 = 0x70000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 & _o2; r0 = _res; }
  { uint32_t _o2 = (r0 >> 16u); uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x5u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB404;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 44u); uint32_t _a = (r4 + 44u); r1 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 52u); uint32_t _a = (r1 + 52u); r1 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB404;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r2 = rc_rd8(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 & ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB394;
  }
  r14 = (base + 0xCB388u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x1BCu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); rc_wr8(_a, (uint8_t)r0); }
L_0CB394:
  r0 = rc_rd32_a((base + 0xCB39Cu) + 2884u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB3F8;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 22u); uint32_t _a = (r9 + 22u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB3C8;
  }
  { uint32_t _o2 = 0xBC0u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB3BCu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x540u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 22u); uint32_t _a = (r9 + 22u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 22u); uint32_t _a = (r9 + 22u); rc_wr8(_a, (uint8_t)r0); }
L_0CB3C8:
  { uint32_t _ea = (r10 + 0u); uint32_t _a = (r10 + 0u); r0 = rc_rd16(_a); }
  { uint32_t _o2 = 0x204u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = 0xC000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = 0x204u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r8 + 0u); uint32_t _a = (r8 + 0u); r0 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0xC000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB3F8;
  }
  { uint32_t _o2 = 0xC000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x204u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB3F0u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xB28u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _ea = (r10 + 0u); uint32_t _a = (r10 + 0u); rc_wr16(_a, (uint16_t)r7); }
  { uint32_t _ea = (r8 + 0u); uint32_t _a = (r8 + 0u); rc_wr16(_a, (uint16_t)r11); }
L_0CB3F8:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  rc_wr32_a(r13 + 4u, r0);
  goto L_0CB628;
L_0CB404:
  { uint32_t _o2 = 0x6u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    switch (r0) { case 0u: goto L_0CB428; case 1u: goto L_0CB450; case 2u: goto L_0CB4B4; case 3u: goto L_0CB50C; case 4u: goto L_0CB564; default: goto L_0CB428; }
  }
  goto L_0CB628;
L_0CB428:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r2 = rc_rd8(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 & ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB628;
  }
  r14 = (base + 0xCB440u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x1BCu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); rc_wr8(_a, (uint8_t)r0); }
  goto L_0CB628;
L_0CB450:
  r6 = rc_rd32_a((base + 0xCB458u) + 2764u);
  r0 = rc_rd32_a((base + 0xCB45Cu) + 2764u);
  { uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); r1 = rc_rd16(_a); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); r1 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x300u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r1 - _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB48C;
  }
  r1 = rc_rd32_a((base + 0xCB478u) + 2740u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 - _o2); r0 = _res; }
  r14 = (base + 0xCB47Cu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x45Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = rc_rd32_a((base + 0xCB484u) + 2724u);
  { uint32_t _ea = (r6 + 0u); uint32_t _a = (r6 + 0u); rc_wr16(_a, (uint16_t)r0); }
  { uint32_t _o2 = (uint32_t)((int32_t)r0 >> 8u); uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); rc_wr16(_a, (uint16_t)r0); }
L_0CB48C:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r1 = rc_rd8(_a); }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB4AC;
  }
  r14 = (base + 0xCB4A0u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x540u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); rc_wr8(_a, (uint8_t)r0); }
L_0CB4AC:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  goto L_0CB628;
L_0CB4B4:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r1 = rc_rd8(_a); }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB4D4;
  }
  r14 = (base + 0xCB4C8u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x540u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); rc_wr8(_a, (uint8_t)r0); }
L_0CB4D4:
  r7 = rc_rd32_a((base + 0xCB4DCu) + 2632u);
  r6 = rc_rd32_a((base + 0xCB4E0u) + 2632u);
  { uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r0 = rc_rd16(_a); }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); r0 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB4AC;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB4FCu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x45Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr16(_a, (uint16_t)r6); }
  { uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); rc_wr16(_a, (uint16_t)r0); }
  goto L_0CB4AC;
L_0CB50C:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r1 = rc_rd8(_a); }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB52C;
  }
  r14 = (base + 0xCB520u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x540u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); rc_wr8(_a, (uint8_t)r0); }
L_0CB52C:
  r7 = rc_rd32_a((base + 0xCB534u) + 2544u);
  r6 = rc_rd32_a((base + 0xCB538u) + 2552u);
  { uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r0 = rc_rd16(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); r0 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB4AC;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB554u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x45Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr16(_a, (uint16_t)r0); }
  { uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); rc_wr16(_a, (uint16_t)r6); }
  goto L_0CB4AC;
L_0CB564:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r1 = rc_rd8(_a); }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB584;
  }
  r14 = (base + 0xCB578u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x540u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 26u); uint32_t _a = (r9 + 26u); rc_wr8(_a, (uint8_t)r0); }
L_0CB584:
  r0 = rc_rd32_a((base + 0xCB58Cu) + 2388u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB5E8;
  }
  { uint32_t _ea = (r10 + 0u); uint32_t _a = (r10 + 0u); r0 = rc_rd16(_a); }
  { uint32_t _o2 = 0x204u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = 0x204u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r8 + 0u); uint32_t _a = (r8 + 0u); r0 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB5C8;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x204u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB5BCu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0xB28u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _ea = (r10 + 0u); uint32_t _a = (r10 + 0u); rc_wr16(_a, (uint16_t)r6); }
  { uint32_t _ea = (r8 + 0u); uint32_t _a = (r8 + 0u); rc_wr16(_a, (uint16_t)r0); }
L_0CB5C8:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 22u); uint32_t _a = (r9 + 22u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_0CB5E8;
  }
  { uint32_t _o2 = 0xBC0u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0xCB5DCu) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x540u) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 22u); uint32_t _a = (r9 + 22u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r9 + 22u); uint32_t _a = (r9 + 22u); rc_wr8(_a, (uint8_t)r0); }
L_0CB5E8:
  r7 = rc_rd32_a((base + 0xCB5F0u) + 2356u);
  r0 = rc_rd32_a((base + 0xCB5F4u) + 2356u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); r1 = rc_rd16(_a); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); r1 = rc_rd16(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x300u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r1 - _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_0CB628;
  }
  r1 = rc_rd32_a((base + 0xCB614u) + 2328u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 - _o2); r0 = _res; }
  r14 = (base + 0xCB618u) | 0u; RC_SAVE_REGS(); arm_call(ctx, (base + 0x45Cu) | 0u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = rc_rd32_a((base + 0xCB620u) + 2312u);
  { uint32_t _ea = (r7 + 0u); uint32_t _a = (r7 + 0u); rc_wr16(_a, (uint16_t)r0); }
  { uint32_t _o2 = (uint32_t)((int32_t)r0 >> 8u); uint32_t _res = r0 | _o2; r0 = _res; }
L_0CB624:
  { uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); rc_wr16(_a, (uint16_t)r0); }
L_0CB628:
  r11 = rc_rd32_a((base + 0xCB630u) + 2224u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r11 + 0u); uint32_t _a = (r11 + 0u); r0 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xCB968u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 16u); uint32_t _a = (r4 + 16u); r0 = rc_rd32(_a); }
  r3 = rc_rd32_a((base + 0xCB648u) + 2284u);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x1E000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 & _o2; r0 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = (r0 >> 25u); uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r4 + 23u); uint32_t _a = (r4 + 23u); r0 = rc_rd8(_a); }
  { uint32_t _o2 = (r0 << 16u); uint32_t _res = _o2; r0 = _res; }
  { uint64_t _r = (uint64_t)((int64_t)(int32_t)r3 * (int64_t)(int32_t)r0 + (int64_t)(((uint64_t)r0 << 32) | r12)); r12 = (uint32_t)_r; r0 = (uint32_t)(_r >> 32); }
  { uint32_t _o2 = (uint32_t)((int32_t)r0 >> 7u); uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = (uint32_t)((int32_t)r0 >> 31u); uint32_t _res = (r3 - _o2); r7 = _res; }
  r0 = rc_rd32_a(r13 + 4u);
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r0 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0xCB968u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = ((base + 0xCB684u) + rc_arm_shift(cpsr, r1, 0u, 2u, 0, &_sc)); uint32_t _a = ((base + 0xCB684u) + rc_arm_shift(cpsr, r1, 0u, 2u, 0, &_sc)); uint32_t _v = rc_rd32(_a); RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  }
  RC_SAVE_REGS(); ctx->r[15] = base + 0xCB968u; ctx->cpsr = cpsr & ~CPSR_T; return;
}
static void missed_0CB224(ArmCtx *ctx) { missed_0CB224_impl(ctx, 0x0CB224u); }
static void missed_0CB428(ArmCtx *ctx) { missed_0CB224_impl(ctx, 0x0CB428u); }
static void missed_0CB450(ArmCtx *ctx) { missed_0CB224_impl(ctx, 0x0CB450u); }
static void missed_0CB4B4(ArmCtx *ctx) { missed_0CB224_impl(ctx, 0x0CB4B4u); }
static void missed_0CB50C(ArmCtx *ctx) { missed_0CB224_impl(ctx, 0x0CB50Cu); }
static void missed_0CB564(ArmCtx *ctx) { missed_0CB224_impl(ctx, 0x0CB564u); }
static void missed_0CB624(ArmCtx *ctx) { missed_0CB224_impl(ctx, 0x0CB624u); }
static void missed_0CB25C(ArmCtx *ctx) { missed_0CB224_impl(ctx, 0x0CB25Cu); }
static void missed_0CB628(ArmCtx *ctx) { missed_0CB224_impl(ctx, 0x0CB628u); }

static void fast_0CA818(ArmCtx *ctx) {
  uint32_t base = (uint32_t)ctx->image;
  ctx->r[14] = base + 0xCA81Cu;
  arm_call(ctx, base + 0xDFF94u);
  if (ctx->halted) return;
  ctx->r[15] = base + 0xCAA5Cu;
  ctx->cpsr &= ~CPSR_T;
}

static void fast_00ACE0(ArmCtx *ctx) {
  uint32_t base = (uint32_t)ctx->image;
  uint32_t r4 = rc_rd32(rc_rd32_a(base + 0xAD10u) + 8u);
  if (r4 != 0u) {
    ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] / 2);
    ctx->r[0] = (uint32_t)((int32_t)ctx->r[0] / 2);
    if (r4 == 2u) {
      uint32_t p = rc_rd32(rc_rd32_a(base + 0xAD14u));
      ctx->r[0] += (rc_rd32(p + (133u << 2)) >> 1);
    }
  }
  uint32_t orig_lr = ctx->r[14];
  ctx->r[14] = (base + 0xAD0Cu) | 1u;
  arm_call(ctx, base + 0x3FCu);
  if (ctx->halted) return;
  rc_set_pc_bx(ctx, orig_lr);
}

static void fast_aeabi_ul2f(ArmCtx *ctx) {
  uint64_t v = ((uint64_t)ctx->r[1] << 32) | ctx->r[0];
  float r = (float)v;
  memcpy(&ctx->r[0], &r, 4);
  rc_set_pc_bx(ctx, ctx->r[14]);
}

static void fast_aeabi_l2f(ArmCtx *ctx) {
  int64_t v = (int64_t)(((uint64_t)ctx->r[1] << 32) | ctx->r[0]);
  float r = (float)v;
  memcpy(&ctx->r[0], &r, 4);
  rc_set_pc_bx(ctx, ctx->r[14]);
}

void fast_missed_register(void) {
  g_recomp_table_thumb[0x0BC148u >> 1] = fast_0BC148;
  g_recomp_table_thumb[0x0BC30Cu >> 1] = fast_0BC30C;
  g_recomp_table_thumb[0x0BC318u >> 1] = fast_0BC318;
  g_recomp_table_thumb[0x038F10u >> 1] = missed_038F10;
  g_recomp_table_thumb[0x03900Cu >> 1] = missed_03900C;
  g_recomp_table_thumb[0x004B44u >> 1] = missed_004B44;
  g_recomp_table_thumb[0x004B60u >> 1] = missed_004B60;
  g_recomp_table_thumb[0x004F8Cu >> 1] = missed_004F8C;
  g_recomp_table_thumb[0x004F98u >> 1] = missed_004F98;
  g_recomp_table_thumb[0x0BC150u >> 1] = missed_0BC150;
  g_recomp_table_thumb[0x00ACE0u >> 1] = fast_00ACE0;
  g_recomp_table_thumb[0x00AD18u >> 1] = missed_00AD18;
  g_recomp_table_thumb[0x0E2FB4u >> 1] = missed_0E2FB4;
  g_recomp_table_thumb[0x0CFC9Cu >> 1] = missed_0CFC9C;
  g_recomp_table_thumb[0x0CFCA6u >> 1] = missed_0CFCA6;
  g_recomp_table_thumb[0x0CFD08u >> 1] = missed_0CFD08;
  g_recomp_table_thumb[0x0CFD10u >> 1] = missed_0CFD10;
  g_recomp_table_thumb[0x073BACu >> 1] = missed_073BAC;
  g_recomp_table_thumb[0x073BD2u >> 1] = missed_073BD2;
  g_recomp_table_thumb[0x073C0Eu >> 1] = missed_073C0E;
  g_recomp_table_thumb[0x056F0Cu >> 1] = missed_056F0C;
  g_recomp_table_thumb[0x056F12u >> 1] = missed_056F12;
  g_recomp_table_thumb[0x056F18u >> 1] = missed_056F18;
  g_recomp_table_thumb[0x056F1Cu >> 1] = missed_056F1C;
  g_recomp_table_thumb[0x056F20u >> 1] = missed_056F20;
  g_recomp_table_thumb[0x056F24u >> 1] = missed_056F24;
  g_recomp_table_thumb[0x056F28u >> 1] = missed_056F28;
  g_recomp_table_thumb[0x056F2Cu >> 1] = missed_056F2C;
  g_recomp_table_thumb[0x056F30u >> 1] = missed_056F30;
  g_recomp_table_thumb[0x056F34u >> 1] = missed_056F34;
  g_recomp_table_thumb[0x056F38u >> 1] = missed_056F38;
  g_recomp_table_thumb[0x056F42u >> 1] = missed_056F42;
  g_recomp_table_thumb[0x056F4Au >> 1] = missed_056F4A;
  g_recomp_table_thumb[0x056F5Au >> 1] = missed_056F5A;
  g_recomp_table_thumb[0x056F8Eu >> 1] = missed_056F8E;
  g_recomp_table_arm[0x0DE080u >> 2] = missed_0DE080;
  g_recomp_table_arm[0x0DE0DCu >> 2] = missed_0DE0DC;
  g_recomp_table_arm[0x0DE0E4u >> 2] = missed_0DE0E4;
  g_recomp_table_arm[0x0DE324u >> 2] = missed_0DE324;
  g_recomp_table_arm[0x0DE360u >> 2] = missed_0DE360;
  g_recomp_table_arm[0x0DE41Cu >> 2] = missed_0DE41C;
  g_recomp_table_arm[0x0DE434u >> 2] = missed_0DE434;
  g_recomp_table_arm[0x0DE444u >> 2] = missed_0DE444;
  g_recomp_table_arm[0x0AB674u >> 2] = fast_aeabi_ul2f;
  g_recomp_table_arm[0x0AB684u >> 2] = fast_aeabi_l2f;
  g_recomp_table_arm[0x0AAA94u >> 2] = missed_0AAA94;
  g_recomp_table_arm[0x094F64u >> 2] = missed_094F64;
  g_recomp_table_arm[0x094FA0u >> 2] = missed_094FA0;
  g_recomp_table_arm[0x093244u >> 2] = missed_093244;
  g_recomp_table_arm[0x093258u >> 2] = missed_093258;
  g_recomp_table_arm[0x0A3F74u >> 2] = missed_0A3F74;
  g_recomp_table_arm[0x0A4248u >> 2] = missed_0A4248;
  g_recomp_table_arm[0x0A4260u >> 2] = missed_0A4260;
  g_recomp_table_arm[0x0A4274u >> 2] = missed_0A4274;
  g_recomp_table_arm[0x0A427Cu >> 2] = missed_0A427C;
  g_recomp_table_arm[0x0A4290u >> 2] = missed_0A4290;
  g_recomp_table_arm[0x0A4298u >> 2] = missed_0A4298;
  g_recomp_table_arm[0x0A42A4u >> 2] = missed_0A42A4;
  g_recomp_table_arm[0x0A42F0u >> 2] = missed_0A42F0;
  g_recomp_table_arm[0x0A42F8u >> 2] = missed_0A42F8;
  g_recomp_table_arm[0x0A431Cu >> 2] = missed_0A431C;
  g_recomp_table_arm[0x0A4324u >> 2] = missed_0A4324;
  g_recomp_table_arm[0x0A432Cu >> 2] = missed_0A432C;
  g_recomp_table_arm[0x0A4340u >> 2] = missed_0A4340;
  g_recomp_table_arm[0x0A4348u >> 2] = missed_0A4348;
  g_recomp_table_arm[0x0A4368u >> 2] = missed_0A4368;
  g_recomp_table_arm[0x0A437Cu >> 2] = missed_0A437C;
  g_recomp_table_arm[0x0A43F0u >> 2] = missed_0A43F0;
  g_recomp_table_arm[0x0A4810u >> 2] = missed_0A4810;
  g_recomp_table_arm[0x0A4874u >> 2] = missed_0A4874;
  g_recomp_table_arm[0x0A4888u >> 2] = missed_0A4888;
  g_recomp_table_arm[0x0A48F8u >> 2] = missed_0A48F8;
  g_recomp_table_arm[0x0A4930u >> 2] = missed_0A4930;
  g_recomp_table_arm[0x0A49A0u >> 2] = missed_0A49A0;
  g_recomp_table_arm[0x0A49B4u >> 2] = missed_0A49B4;
  g_recomp_table_arm[0x0A4A10u >> 2] = missed_0A4A10;
  g_recomp_table_arm[0x0A4C28u >> 2] = missed_0A4C28;
  g_recomp_table_arm[0x0C90D4u >> 2] = missed_0C90D4;
  g_recomp_table_arm[0x0C913Cu >> 2] = missed_0C913C;
  g_recomp_table_arm[0x0C9148u >> 2] = missed_0C9148;
  g_recomp_table_arm[0x0C91DCu >> 2] = missed_0C91DC;
  g_recomp_table_arm[0x0C9458u >> 2] = missed_0C9458;
  g_recomp_table_arm[0x0C946Cu >> 2] = missed_0C946C;
  g_recomp_table_arm[0x0CA818u >> 2] = fast_0CA818;
  g_recomp_table_arm[0x0CAA5Cu >> 2] = missed_0CAA5C;
  g_recomp_table_arm[0x0CAB58u >> 2] = missed_0CAB58;
  g_recomp_table_arm[0x0CB224u >> 2] = missed_0CB224;
  g_recomp_table_arm[0x0CB25Cu >> 2] = missed_0CB25C;
  g_recomp_table_arm[0x0CB428u >> 2] = missed_0CB428;
  g_recomp_table_arm[0x0CB450u >> 2] = missed_0CB450;
  g_recomp_table_arm[0x0CB4B4u >> 2] = missed_0CB4B4;
  g_recomp_table_arm[0x0CB50Cu >> 2] = missed_0CB50C;
  g_recomp_table_arm[0x0CB564u >> 2] = missed_0CB564;
  g_recomp_table_arm[0x0CB624u >> 2] = missed_0CB624;
  g_recomp_table_arm[0x0CB628u >> 2] = missed_0CB628;
}
