#include "recomp_helpers.h"
#include "recomp_decls.h"

void fn_06CA0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r5 = rc_rd32(r0 + 20u);
  r6 = r0;
  r7 = r5;
  r4 = rc_rd32(r5 + 40u);
  r7 = rc_add_f(&cpsr, r7, 40u, 0u);
  goto L_06CA2C;
L_06CA1A:
  r3 = r5;
  r3 = r3 + 56u;
  { uint32_t _a = r4; r1 = rc_rd32(_a + 0u); r4 = _a + 4u; }
  r2 = rc_rd8(r3 + 0u);
  r3 = 1u;
  r0 = (r6) + (0u);
  r2 ^= r3;
  r14 = (base + 0x6CA2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C9A8(ctx); if (!rc_finish_call(ctx, base + 0x6CA2Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06CA2C:
  r0 = (r7) + (0u);
  r14 = (base + 0x6CA32u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C76C(ctx); if (!rc_finish_call(ctx, base + 0x6CA32u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r4 != r0) goto L_06CA1A;
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CA38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CA38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 12u;
  r4 = r0;
  rc_wr32_a(r13 + 4u, r1);
  r5 = rc_rd32(r0 + 20u);
  r1 = r13 + 4u;
  r5 = r5 + 56u;
  r0 = (r0) + (28u);
  r14 = (base + 0x6CA4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002CC0(ctx); if (!rc_finish_call(ctx, base + 0x6CA4Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd8(r5 + 0u);
  r3 = 1u;
  r1 = rc_rd32_a(r13 + 4u);
  r2 ^= r3;
  r0 = (r4) + (0u);
  r14 = (base + 0x6CA5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C9A8(ctx); if (!rc_finish_call(ctx, base + 0x6CA5Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CA60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CA60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = 0u;
  rc_wr32(r0 + 0u, r3);
  rc_wr32(r0 + 4u, r3);
  rc_wr32(r0 + 8u, r3);
  r3 = rc_rd8(r0 + 12u);
  r2 = 1u;
  r4 = (r0) + (0u);
  r3 &= ~r2;
  r2 = 2u;
  r3 &= ~r2;
  rc_wr8(r0 + 12u, (uint8_t)r3);
  r1 = 0u;
  r14 = (base + 0x6CA7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004A38(ctx); if (!rc_finish_call(ctx, base + 0x6CA7Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6CA84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002BA8(ctx); if (!rc_finish_call(ctx, base + 0x6CA84u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CAC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CAC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6CACCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CE1C(ctx); if (!rc_finish_call(ctx, base + 0x6CACCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6CAE4u);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 88u;
  r3 = r3 + 176u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 12u, r3);
  r0 = (r0) + (28u);
  r14 = (base + 0x6CAE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CA60(ctx); if (!rc_finish_call(ctx, base + 0x6CAE0u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CAE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CAE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 44u;
  r14 = (base + 0x6CAF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6CAF0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6CAF6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CAC4(ctx); if (!rc_finish_call(ctx, base + 0x6CAF6u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06CAFE;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06CB02;
L_06CAFE:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_06CB02:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CB04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CB04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r6 = r1;
  if (r2 == 0u) goto L_06CB1A;
  r0 = rc_rd32_a(base + 0x6CB44u);
  r1 = 1u;
  r14 = (base + 0x6CB16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C8EC(ctx); if (!rc_finish_call(ctx, base + 0x6CB16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_06CB30;
L_06CB1A:
  r0 = 44u;
  r14 = (base + 0x6CB20u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6CB20u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 0u;
  r2 = 44u;
  r4 = (r0) + (0u);
  r14 = (base + 0x6CB2Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x6CB2Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6CB30u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CAC4(ctx); if (!rc_finish_call(ctx, base + 0x6CB30u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06CB30:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x6CB38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C728(ctx); if (!rc_finish_call(ctx, base + 0x6CB38u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x6CB40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EDD8(ctx); if (!rc_finish_call(ctx, base + 0x6CB40u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CB5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CB5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x6CB7Cu);
  r0 = (r4) + (0u);
  r14 = (base + 0x6CB66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x6CB66u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6CB80u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x6CB84u);
  r2 = rc_rd32_a(base + 0x6CB88u);
  r14 = (base + 0x6CB78u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x6CB78u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CB8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CB8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6CB94u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CB9Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06CB9C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6CBA0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CBA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6CBA8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CBAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CBB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6CBB4u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CBB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 28u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CBBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6CBC4u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBCCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06CBCC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6CBD4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EA4(ctx); if (!rc_finish_call(ctx, base + 0x6CBD4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32(r4 + 20u, r3);
  rc_wr32(r4 + 24u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CBDC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6CBE0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CBE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 40u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CBE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CBECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CBEC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_06CC00;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_06CC00;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6CC00u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06CC00:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CC04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CC04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CC08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CC08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6CC10u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CC18u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06CC18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6CC38u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (96u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x6CC2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C7F4(ctx); if (!rc_finish_call(ctx, base + 0x6CC2Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6CC32u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6CC32u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CC3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CC3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6CC44u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CC4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06CC4C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6CC64u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (96u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x6CC60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C7F4(ctx); if (!rc_finish_call(ctx, base + 0x6CC60u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CC68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CC68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6CC88u);
  r4 = r0;
  r3 = r3 + 8u;
  rc_wr32(r0 + 0u, r3);
  r0 = (r0) + (20u);
  r14 = (base + 0x6CC78u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C24(ctx); if (!rc_finish_call(ctx, base + 0x6CC78u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6CC7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x6CC7Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6CC84u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6CC84u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CC8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CC8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6CCA8u);
  r4 = r0;
  r3 = r3 + 8u;
  rc_wr32(r0 + 0u, r3);
  r0 = (r0) + (20u);
  r14 = (base + 0x6CC9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C24(ctx); if (!rc_finish_call(ctx, base + 0x6CC9Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6CCA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x6CCA2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CCACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CCAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x6CCB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x6CCB2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06CCBA;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_06CCCA;
L_06CCBA:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_06CCCA;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x6CCCAu) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06CCCA:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CCE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CCE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x6CCF6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6CCFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x6CCFEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CD00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CD00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6CD18u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6CD0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6CD0Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6CD12u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6CD12u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CD1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CD1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6CD2Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6CD28u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6CD28u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CD30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CD30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r1 = 1u;
  r0 = (r0) + (36u);
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x6CD40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x6CD40u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r4;
  r0 = r4;
  r0 = r0 + 37u;
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r5 = (r5) + (20u);
  r14 = (base + 0x6CD52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x6CD52u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6CD58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004A90(ctx); if (!rc_finish_call(ctx, base + 0x6CD58u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32(r4 + 20u);
  goto L_06CD6A;
L_06CD5C:
  r0 = (r4) + (0u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x6CD68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x6CD68u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r4, 4u, 0u);
L_06CD6A:
  r0 = (r5) + (0u);
  r14 = (base + 0x6CD70u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C76C(ctx); if (!rc_finish_call(ctx, base + 0x6CD70u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r4 != r0) goto L_06CD5C;
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CD78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CD78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6CD80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D57C(ctx); if (!rc_finish_call(ctx, base + 0x6CD80u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6CD8Cu);
  r0 = r4;
  rc_wr32(r4 + 0u, r3);
  r3 = (r3) + (84u);
  rc_wr32(r4 + 12u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CD90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CD90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6CD98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CD78(ctx); if (!rc_finish_call(ctx, base + 0x6CD98u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6CDB0u);
  r0 = r4;
  r2 = r3;
  r3 = r3 + 96u;
  r2 = (r2) + (8u);
  rc_wr32(r4 + 12u, r3);
  r3 = 0u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 20u, r3);
  rc_wr32(r4 + 24u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CDB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CDB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 28u;
  r14 = (base + 0x6CDBCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6CDBCu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6CDC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CD90(ctx); if (!rc_finish_call(ctx, base + 0x6CDC2u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06CDCA;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06CDCE;
L_06CDCA:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_06CDCE:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CDD0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CDD0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r6 = r1;
  if (r2 == 0u) goto L_06CDE6;
  r0 = rc_rd32_a(base + 0x6CE04u);
  r1 = 1u;
  r14 = (base + 0x6CDE2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CCAC(ctx); if (!rc_finish_call(ctx, base + 0x6CDE2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_06CDF2;
L_06CDE6:
  r0 = 28u;
  r14 = (base + 0x6CDECu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6CDECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6CDF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CD90(ctx); if (!rc_finish_call(ctx, base + 0x6CDF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06CDF2:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x6CDFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C728(ctx); if (!rc_finish_call(ctx, base + 0x6CDFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x6CE02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EDD8(ctx); if (!rc_finish_call(ctx, base + 0x6CE02u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CE1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CE1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6CE24u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CD78(ctx); if (!rc_finish_call(ctx, base + 0x6CE24u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6CE3Cu);
  r0 = r4;
  r2 = r3;
  r3 = r3 + 96u;
  r2 = (r2) + (8u);
  rc_wr32(r4 + 12u, r3);
  r3 = 0u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 20u, r3);
  rc_wr32(r4 + 24u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CED4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CED4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r3 = rc_rd32_a(base + 0x6CF38u);
  r5 = r0;
  r7 = r1;
  r6 = rc_rd32(r3 + 0u);
  r4 = (r2) + (0u);
  r14 = (base + 0x6CEE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031F74(ctx); if (!rc_finish_call(ctx, base + 0x6CEE4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 2u;
  r1 = r7;
  r2 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x6CEF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C1054(ctx); if (!rc_finish_call(ctx, base + 0x6CEF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r5 + 6u;
  r3 = rc_rd8(r3 + 31u);
  r6 = r0;
  if (r3 == 0u) goto L_06CF26;
  r3 = rc_rd32(r4 + 44u);
  if (r3 == 0u) goto L_06CF26;
  r1 = rc_rd32(r3 + 20u);
  if (r1 == 0u) goto L_06CF26;
  r3 = rc_rd32_a(base + 0x6CF3Cu);
  r2 = (r6) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6CF10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085040(ctx); if (!rc_finish_call(ctx, base + 0x6CF10u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06CF36;
L_06CF12:
  r0 = (r4) + (0u);
  r14 = (base + 0x6CF18u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D2E4(ctx); if (!rc_finish_call(ctx, base + 0x6CF18u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
L_06CF1A:
  r0 = r7;
  r2 = (r6) + (0u);
  r3 = 0u;
  r14 = (base + 0x6CF24u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0851F8(ctx); if (!rc_finish_call(ctx, base + 0x6CF24u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06CF36;
L_06CF26:
  r3 = rc_rd32_a(base + 0x6CF3Cu);
  r5 = r5 + 5u;
  r7 = rc_rd32(r3 + 0u);
  r3 = rc_rd8(r5 + 31u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06CF12;
  r1 = rc_rd32_a(base + 0x6CF40u);
  goto L_06CF1A;
L_06CF36:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CF44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CF44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r3 = r0;
  r3 = r3 + 20u;
  r4 = rc_rd32(r0 + 20u);
  r5 = r0;
  r7 = r1;
  r6 = rc_add_f(&cpsr, r2, 0u, 0u);
  rc_wr32_a(r13 + 4u, r3);
  goto L_06CF62;
L_06CF58:
  { uint32_t _a = r4; r1 = rc_rd32(_a + 0u); r4 = _a + 4u; }
  r0 = r5;
  r2 = (r7) + (0u);
  r14 = (base + 0x6CF62u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CED4(ctx); if (!rc_finish_call(ctx, base + 0x6CF62u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06CF62:
  r0 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x6CF68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06C76C(ctx); if (!rc_finish_call(ctx, base + 0x6CF68u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r4 != r0) goto L_06CF58;
  if (r6 == 0u) goto L_06CF7A;
  r0 = r5;
  r1 = r6;
  r2 = (r7) + (0u);
  r14 = (base + 0x6CF7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CED4(ctx); if (!rc_finish_call(ctx, base + 0x6CF7Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06CF7A:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CF80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CF80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x6CFA0u);
  r0 = (r4) + (0u);
  r14 = (base + 0x6CF8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x6CF8Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6CFA4u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x6CFA8u);
  r2 = rc_rd32_a(base + 0x6CFACu);
  r14 = (base + 0x6CF9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x6CF9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CFB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CFB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 16u);
  r5 = r0;
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  { uint32_t _c = (r3 >> 18) & 1u; r2 = r3 << 14; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_06CFCC;
  r0 = rc_rd32(r1 + 88u);
  if (r0 == 0u) goto L_06CFCC;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x6CFC8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_06CFD6;
L_06CFCC:
  r0 = rc_rd32(r5 + 20u);
  r2 = rc_rd32(r5 + 24u);
  r1 = (r4) + (0u);
  r14 = (base + 0x6CFD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CF44(ctx); if (!rc_finish_call(ctx, base + 0x6CFD6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06CFD6:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CFD8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CFD8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6CFE0u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CFE8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06CFE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6CFECu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CFF0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CFF0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 20u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CFF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CFF4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 24u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CFF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CFF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 76u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CFFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06CFFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6D000u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D004u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D004(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D008u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D008(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_add_f(&cpsr, r0, 44u, 0u);
  rc_wr8(r0 + 0u, (uint8_t)r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D010u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D010(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6D014u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D018u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D018(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 80u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D01Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D01C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = rc_rd32(r1 + 60u);
  if (r0 != 0u) goto L_06D02C;
  r3 = rc_rd32_a(base + 0x6D040u);
  r3 = rc_rd32(r3 + 0u);
  r0 = rc_rd32(r3 + 28u);
L_06D02C:
  r14 = (base + 0x6D030u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6D030u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 12u;
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D03Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A01BC(ctx); if (!rc_finish_call(ctx, base + 0x6D03Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D044u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D044(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = rc_rd32_a(base + 0x6D070u);
  r5 = 0u;
  r4 = r0;
  rc_wr32(r0 + 28u, r5);
  rc_wr32(r0 + 32u, r5);
  r1 = r6;
  r0 = r0 + 36u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = r4;
  r1 = r6;
  r0 = r0 + 48u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = r4;
  r4 = r4 + 72u;
  r0 = (r0) + (68u);
  r14 = (base + 0x6D06Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04248C(ctx); if (!rc_finish_call(ctx, base + 0x6D06Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr8(r4 + 0u, (uint8_t)r5);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D074u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D074(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = 0u;
  rc_wr32(r0 + 20u, r3);
  rc_wr32(r0 + 24u, r3);
  rc_wr32(r0 + 60u, r3);
  rc_wr32(r0 + 76u, r3);
  r14 = (base + 0x6D084u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D044(ctx); if (!rc_finish_call(ctx, base + 0x6D084u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D088u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D088(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6D090u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D098u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06D098(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D0A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D074(ctx); if (!rc_finish_call(ctx, base + 0x6D0A0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D0A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EA4(ctx); if (!rc_finish_call(ctx, base + 0x6D0A6u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D0A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D0A8(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D0ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D0AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6D0B0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D0B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D0B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 40u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D0B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D0B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D0BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D0BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r1 = r1 << 2;
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D0C4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D0C4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_06D0D8;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_06D0D8;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6D0D8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D0D8:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D0DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D0DC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D0E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D0E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6D0E8u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D0F0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06D0F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D110u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (92u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x6D104u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x6D104u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D10Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6D10Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D114u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D114(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6D11Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D124u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06D124(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D13Cu);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (92u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x6D138u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x6D138u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D140u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D140(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D158u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D14Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x6D14Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D154u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6D154u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D15Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D15C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D170u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D16Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x6D16Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D174u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D174(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x6D17Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x6D17Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06D182;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_06D192;
L_06D182:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_06D192;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x6D192u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D192:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D1B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D1B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x6D1BEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6D1C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x6D1C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D1C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D1C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D1E0u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D1D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6D1D4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D1DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6D1DAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D1E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D1E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D1F4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D1F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6D1F0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D1F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D1F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r0 = (r0) + (20u);
  r14 = (base + 0x6D208u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x6D208u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (24u);
  r14 = (base + 0x6D210u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BFDCC(ctx); if (!rc_finish_call(ctx, base + 0x6D210u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x6D218u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BFDCC(ctx); if (!rc_finish_call(ctx, base + 0x6D218u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D248u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D248(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D250u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D57C(ctx); if (!rc_finish_call(ctx, base + 0x6D250u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6D278u);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 92u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 12u, r3);
  r0 = (r0) + (64u);
  r14 = (base + 0x6D264u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x6D264u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (68u);
  r14 = (base + 0x6D26Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x6D26Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D272u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D074(ctx); if (!rc_finish_call(ctx, base + 0x6D272u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D27Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D27C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 80u;
  r14 = (base + 0x6D284u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6D284u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D28Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D248(ctx); if (!rc_finish_call(ctx, base + 0x6D28Au, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06D292;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06D296;
L_06D292:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_06D296:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D298u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D298(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r6 = r1;
  if (r2 == 0u) goto L_06D2AE;
  r0 = rc_rd32_a(base + 0x6D2DCu);
  r1 = 1u;
  r14 = (base + 0x6D2AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D174(ctx); if (!rc_finish_call(ctx, base + 0x6D2AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_06D2BA;
L_06D2AE:
  r0 = 80u;
  r14 = (base + 0x6D2B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6D2B4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D2BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D248(ctx); if (!rc_finish_call(ctx, base + 0x6D2BAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D2BA:
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D2C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CFF0(ctx); if (!rc_finish_call(ctx, base + 0x6D2C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D2CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CFF4(ctx); if (!rc_finish_call(ctx, base + 0x6D2CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r5 + 20u);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D2D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06CFF8(ctx); if (!rc_finish_call(ctx, base + 0x6D2D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x6D2DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0674F4(ctx); if (!rc_finish_call(ctx, base + 0x6D2DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D2F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D2F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06D300;
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  goto L_06D30A;
L_06D300:
  r14 = (base + 0x6D304u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB23C(ctx); if (!rc_finish_call(ctx, base + 0x6D304u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r14 = (base + 0x6D30Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0AA8F8(ctx); if (!rc_finish_call(ctx, base + 0x6D30Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D30A:
  r0 = (r1) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D310u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D310(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r1) - (r0);
  r14 = (base + 0x6D31Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D2F4(ctx); if (!rc_finish_call(ctx, base + 0x6D31Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r0) + (r4);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D320u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D320(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x6D4A0u);
  r5 = (r0) + (0u);
  r13 -= 172u;
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6D330u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 1u;
  r4 = (r0) + (0u);
  r0 = rc_rd32(r5 + 20u);
  r14 = (base + 0x6D33Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F5C8(ctx); if (!rc_finish_call(ctx, base + 0x6D33Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  { uint32_t _c = (r0 >> 16) & 1u; r1 = r0 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_06D340;
  goto L_06D49A;
L_06D340:
  r3 = r5;
  r3 = r3 + 68u;
  r0 = r3;
  r1 = (r4) + (0u);
  rc_wr32_a(r13 + 20u, r3);
  r14 = (base + 0x6D34Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D6C(ctx); if (!rc_finish_call(ctx, base + 0x6D34Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06D354;
  goto L_06D49A;
L_06D354:
  r3 = r5;
  r3 = r3 + 72u;
  r7 = r5;
  r3 = rc_rd8(r3 + 0u);
  r7 = r7 + 36u;
  if (r3 == 0u) goto L_06D36E;
  r0 = r5;
  r1 = r7;
  r0 = rc_add_f(&cpsr, r0, 48u, 0u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  goto L_06D49A;
L_06D36E:
  r0 = 128u;
  r0 = r0 << 5;
  r14 = (base + 0x6D376u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D2F4(ctx); if (!rc_finish_call(ctx, base + 0x6D376u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D37Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BFDDC(ctx); if (!rc_finish_call(ctx, base + 0x6D37Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D384u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BFE38(ctx); if (!rc_finish_call(ctx, base + 0x6D384u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r2 = 0u;
  r6 = r13 + 144u;
  r3 = (r0) + (0u);
  r0 = r13 + 156u;
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r3 = rc_rd32(r5 + 24u);
  r1 = rc_rd32(r3 + 36u);
  r0 = rc_rd32(r3 + 32u);
  r14 = (base + 0x6D39Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D310(ctx); if (!rc_finish_call(ctx, base + 0x6D39Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 20u);
  r2 = r6;
  rc_wr32_a(r13 + 12u, r0);
  r3 = rc_rd32(r3 + 28u);
  r3 = r3 + 56u;
  { uint32_t _a = r3; r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r4 = rc_rd32(_a + 8u); r3 = _a + 12u; }
  { uint32_t _a = r2; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r4); r2 = _a + 12u; }
  r0 = r7;
  r1 = (r6) + (0u);
  r14 = (base + 0x6D3B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03865C(ctx); if (!rc_finish_call(ctx, base + 0x6D3B2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 12u);
  r3 = r5;
  r3 = r3 + 48u;
  r4 = (uint32_t)((int32_t)r4 >> 1);
  rc_wr32_a(r13 + 16u, r3);
  rc_wr32_a(r13 + 12u, r4);
  if (r0 == 0u) goto L_06D3F4;
  r4 = r13 + 132u;
  r0 = r4;
  r1 = r7;
  r2 = (r6) + (0u);
  r7 = r13 + 48u;
  r14 = (base + 0x6D3D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x6D3D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r7;
  r1 = (r4) + (0u);
  r4 = r13 + 120u;
  r14 = (base + 0x6D3DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0B90(ctx); if (!rc_finish_call(ctx, base + 0x6D3DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r2 = r7;
  r1 = r13 + 156u;
  r7 = r13 + 108u;
  { uint32_t _x = rc_rd32(r1) + rc_rd32(r2), _y = rc_rd32(r1 + 4u) + rc_rd32(r2 + 4u), _z = rc_rd32(r1 + 8u) + rc_rd32(r2 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r2 = r4;
  r0 = (r7) + (0u);
  r1 = rc_rd32_a(r13 + 12u);
  r14 = (base + 0x6D3F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00487C(ctx); if (!rc_finish_call(ctx, base + 0x6D3F0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 96u;
  goto L_06D402;
L_06D3F4:
  r7 = r13 + 84u;
  r0 = (r7) + (0u);
  r1 = rc_rd32_a(r13 + 12u);
  r2 = r13 + 156u;
  r14 = (base + 0x6D400u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00487C(ctx); if (!rc_finish_call(ctx, base + 0x6D400u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 72u;
L_06D402:
  r2 = r7;
  r1 = r6;
  r0 = r4;
  { uint32_t _x = rc_rd32(r1) + rc_rd32(r2), _y = rc_rd32(r1 + 4u) + rc_rd32(r2 + 4u), _z = rc_rd32(r1 + 8u) + rc_rd32(r2 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r1 = r4;
  r0 = rc_rd32_a(r13 + 16u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = r5;
  r0 = (r0) + (48u);
  rc_wr32_a(r13 + 16u, r0);
  r0 = rc_rd32(r5 + 20u);
  r14 = (base + 0x6D420u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6D420u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r13 + 60u;
  r1 = rc_rd32_a(r13 + 16u);
  r2 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x6D42Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x6D42Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x6D432u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0728(ctx); if (!rc_finish_call(ctx, base + 0x6D432u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = r0;
  if ((int32_t)r0 <= (int32_t)0u) goto L_06D488;
  r4 = r13 + 48u;
  r1 = r6;
  r0 = r4;
  r2 = (r7) + (0u);
  r14 = (base + 0x6D444u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00B854(ctx); if (!rc_finish_call(ctx, base + 0x6D444u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  r3 = (0u) - (r3);
  rc_wr32_a(r13 + 0u, r3);
  r3 = rc_rd32_a(base + 0x6D4A4u);
  r0 = rc_rd32(r5 + 20u);
  rc_wr32_a(r13 + 4u, r3);
  r1 = rc_rd32_a(r13 + 48u);
  r2 = rc_rd32(r4 + 4u);
  r3 = rc_rd32(r4 + 8u);
  r14 = (base + 0x6D45Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F630(ctx); if (!rc_finish_call(ctx, base + 0x6D45Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r0;
  if ((int32_t)r0 >= (int32_t)r7) goto L_06D488;
  r0 = rc_rd32(r5 + 20u);
  r14 = (base + 0x6D466u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6D466u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = r13 + 36u;
  r1 = r4;
  r2 = r6;
  r4 = r13 + 24u;
  rc_wr32_a(r13 + 12u, r0);
  r0 = (r7) + (0u);
  r14 = (base + 0x6D476u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004828(ctx); if (!rc_finish_call(ctx, base + 0x6D476u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = rc_rd32_a(r13 + 12u);
  r2 = r7;
  { uint32_t _x = rc_rd32(r1) + rc_rd32(r2), _y = rc_rd32(r1 + 4u) + rc_rd32(r2 + 4u), _z = rc_rd32(r1 + 8u) + rc_rd32(r2 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = rc_rd32_a(r13 + 16u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
L_06D488:
  r3 = rc_rd32(r5 + 24u);
  r1 = rc_rd32(r3 + 28u);
  r0 = rc_rd32(r3 + 24u);
  r14 = (base + 0x6D492u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D310(ctx); if (!rc_finish_call(ctx, base + 0x6D492u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r0) + (0u);
  r0 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x6D49Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x6D49Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D49A:
  r13 += 172u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D4A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D4A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32_a(base + 0x6D4F4u);
  r4 = r0;
  r13 -= 20u;
  r0 = rc_rd32(r3 + 0u);
  r1 = rc_rd32(r4 + 20u);
  r0 = r0 + 161u;
  r0 = (r0) + (255u);
  r14 = (base + 0x6D4BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080594(ctx); if (!rc_finish_call(ctx, base + 0x6D4BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  r0 ^= r3;
  r3 = r4;
  r3 = r3 + 72u;
  r0 = r0 & 0xFFu;
  rc_wr8(r3 + 0u, (uint8_t)r0);
  r3 = rc_rd32(r4 + 32u);
  if (r3 == 0u) goto L_06D4D2;
  if (r0 == 0u) goto L_06D4EC;
L_06D4D2:
  r3 = 0u;
  r5 = r13 + 4u;
  r0 = r5;
  r1 = (r4) + (0u);
  rc_wr32(r4 + 28u, r3);
  r14 = (base + 0x6D4E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D01C(ctx); if (!rc_finish_call(ctx, base + 0x6D4E0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r5;
  r0 = rc_add_f(&cpsr, r0, 36u, 0u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  goto L_06D4EE;
L_06D4EC:
  rc_wr32(r4 + 28u, r3);
L_06D4EE:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D4F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D4F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x6D518u);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D502u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x6D502u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6D51Cu);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x6D520u);
  r2 = rc_rd32_a(base + 0x6D524u);
  r14 = (base + 0x6D514u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x6D514u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D528u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D528(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x6D588u);
  r4 = r0;
  r6 = r0;
  r0 = rc_rd32(r3 + 0u);
  r6 = (r6) + (64u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6D53Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x6D542u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D6C(ctx); if (!rc_finish_call(ctx, base + 0x6D542u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32(r4 + 32u);
  if (r5 == 0u) goto L_06D55C;
  r0 = (r6) + (0u);
  r14 = (base + 0x6D54Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D5C(ctx); if (!rc_finish_call(ctx, base + 0x6D54Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06D558;
  r3 = rc_rd32(r5 + 16u);
  { uint32_t _c = (r3 >> 29) & 1u; r2 = r3 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_06D55C;
L_06D558:
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 32u, r3);
L_06D55C:
  r3 = rc_rd32(r4 + 20u);
  r0 = rc_rd32(r3 + 80u);
  if (r0 == 0u) goto L_06D584;
  r3 = rc_rd32(r0 + 28u);
  if (r3 == 0u) goto L_06D584;
  r0 = (r0) + (24u);
  r1 = 0u;
  r14 = (base + 0x6D572u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D0BC(ctx); if (!rc_finish_call(ctx, base + 0x6D572u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  if (r3 == 0u) goto L_06D584;
  rc_wr32(r4 + 32u, r3);
  r1 = rc_rd32(r4 + 76u);
  r0 = (r6) + (0u);
  r14 = (base + 0x6D584u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x6D584u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D584:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D58Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D58C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D594u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D528(ctx); if (!rc_finish_call(ctx, base + 0x6D594u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D59Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D4A8(ctx); if (!rc_finish_call(ctx, base + 0x6D59Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D5A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D320(ctx); if (!rc_finish_call(ctx, base + 0x6D5A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 20u);
  r0 = rc_rd32(r3 + 80u);
  if (r0 == 0u) goto L_06D5B4;
  r4 = (r4) + (72u);
  r3 = 1u;
  r1 = rc_rd8(r4 + 0u);
  r1 ^= r3;
  r14 = (base + 0x6D5B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D008(ctx); if (!rc_finish_call(ctx, base + 0x6D5B4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D5B4:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D5B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6D5C0u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5C8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06D5C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6D5CCu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D5D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 24u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D5D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 28u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D5D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6D5DCu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D5E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D5E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6D5E8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D5EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 76u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D5F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 72u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  rc_wr32(r0 + 72u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D5F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D5F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32(r0 + 72u);
  if (r3 == 0u) goto L_06D604;
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  rc_wr32(r0 + 72u, r3);
L_06D604:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D608u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D608(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D60Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D60C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 20u, r3);
  rc_wr32(r0 + 24u, r3);
  rc_wr32(r0 + 28u, r3);
  rc_wr32(r0 + 72u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D618u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D618(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6D620u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D628u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06D628(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D630u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EA4(ctx); if (!rc_finish_call(ctx, base + 0x6D630u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D636u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D60C(ctx); if (!rc_finish_call(ctx, base + 0x6D636u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D638u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D638(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6D63Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D640u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D640(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 24u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D644u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D644(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D648u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D648(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_06D65C;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_06D65C;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6D65Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D65C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D660u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D660(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D664u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D664(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6D66Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D674u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06D674(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D69Cu);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 92u;
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (32u);
  r14 = (base + 0x6D68Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x6D68Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D690u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x6D690u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D696u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6D696u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D6A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D6A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6D6A8u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D6B0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06D6B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D6D0u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 92u;
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (32u);
  r14 = (base + 0x6D6C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x6D6C6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D6CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x6D6CCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D6D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D6D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D6ECu);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D6E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x6D6E2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D6E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6D6E8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D6F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D6F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D704u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D6FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x6D6FEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D708u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D708(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x6D70Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x6D70Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06D716;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_06D726;
L_06D716:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_06D726;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x6D726u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D726:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D744u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D744(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x6D752u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6D75Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x6D75Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D75Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D75C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D774u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D768u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6D768u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D76Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6D76Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D778u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D778(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D788u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D784u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6D784u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D78Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D78C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (20u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x6D79Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x6D79Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D7CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D7CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D7D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D57C(ctx); if (!rc_finish_call(ctx, base + 0x6D7D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6D7F4u);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 92u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 12u, r3);
  r1 = 0u;
  r0 = (r0) + (32u);
  r14 = (base + 0x6D7EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006AE4(ctx); if (!rc_finish_call(ctx, base + 0x6D7EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D7F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D60C(ctx); if (!rc_finish_call(ctx, base + 0x6D7F0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D7F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D7F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 76u;
  r14 = (base + 0x6D800u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6D800u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D806u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D7CC(ctx); if (!rc_finish_call(ctx, base + 0x6D806u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06D80E;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06D812;
L_06D80E:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_06D812:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D814u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D814(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r5 = r1;
  if (r2 == 0u) goto L_06D82A;
  r0 = rc_rd32_a(base + 0x6D850u);
  r1 = 1u;
  r14 = (base + 0x6D826u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D708(ctx); if (!rc_finish_call(ctx, base + 0x6D826u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_06D836;
L_06D82A:
  r0 = 76u;
  r14 = (base + 0x6D830u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6D830u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D836u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D7CC(ctx); if (!rc_finish_call(ctx, base + 0x6D836u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D836:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D83Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D5D0(ctx); if (!rc_finish_call(ctx, base + 0x6D83Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D846u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D5D4(ctx); if (!rc_finish_call(ctx, base + 0x6D846u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6D84Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EFA4(ctx); if (!rc_finish_call(ctx, base + 0x6D84Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D868u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D868(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = 0u;
  rc_wr32(r0 + 28u, r3);
  rc_wr32(r0 + 12u, r3);
  rc_wr32(r0 + 20u, r3);
  rc_wr32(r0 + 4u, r3);
  r3 = 128u;
  r3 = r3 << 5;
  r4 = r0;
  rc_wr32(r0 + 16u, r3);
  r0 = r1;
  r5 = (r1) + (0u);
  r14 = (base + 0x6D884u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BFE38(ctx); if (!rc_finish_call(ctx, base + 0x6D884u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 32u, r0);
  rc_wr32(r4 + 0u, r0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6D88Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BFDDC(ctx); if (!rc_finish_call(ctx, base + 0x6D88Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 8u, r0);
  r0 = (0u) - (r0);
  rc_wr32(r4 + 24u, r0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D898u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D898(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D8E0u);
  r4 = (r0) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6D8A6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x6D8B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069D0(ctx); if (!rc_finish_call(ctx, base + 0x6D8B0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r4 + 20u);
  r3 = rc_rd32_a(base + 0x6D8E4u);
  r3 &= r2;
  if ((int32_t)r3 >= (int32_t)0u) goto L_06D8C2;
  r2 = rc_rd32_a(base + 0x6D8E8u);
  r3 = r3 - 1u;
  r3 |= r2;
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
L_06D8C2:
  rc_wr32(r4 + 20u, r3);
  if ((int32_t)r3 >= (int32_t)0u) goto L_06D8D0;
  r2 = 128u;
  r2 = r2 << 5;
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  rc_wr32(r4 + 20u, r3);
L_06D8D0:
  r3 = rc_rd32(r4 + 24u);
  r0 = rc_rd32(r3 + 28u);
  r14 = (base + 0x6D8D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008E54(ctx); if (!rc_finish_call(ctx, base + 0x6D8D8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 20u);
  r14 = (base + 0x6D8DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D868(ctx); if (!rc_finish_call(ctx, base + 0x6D8DEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D8ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D8EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (32u);
  r14 = (base + 0x6D8F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x6D8F4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D8F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D8F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6D902u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D8EC(ctx); if (!rc_finish_call(ctx, base + 0x6D902u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 20u, r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D908u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D908(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 16u;
  r6 = r1;
  r4 = r13 + 4u;
  r5 = (r0) + (0u);
  r14 = (base + 0x6D916u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D8EC(ctx); if (!rc_finish_call(ctx, base + 0x6D916u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D91Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0048FC(ctx); if (!rc_finish_call(ctx, base + 0x6D91Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 8u);
  r0 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x6D926u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006C98(ctx); if (!rc_finish_call(ctx, base + 0x6D926u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 16u;
  rc_wr32(r5 + 20u, r0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D92Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D92C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = rc_rd32(r0 + 24u);
  if (r0 == 0u) goto L_06D942;
  r14 = (base + 0x6D93Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D2E4(ctx); if (!rc_finish_call(ctx, base + 0x6D93Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D942u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D908(ctx); if (!rc_finish_call(ctx, base + 0x6D942u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D942:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D944u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D944(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = r0;
  r0 = (r0) + (32u);
  r14 = (base + 0x6D950u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x6D950u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6D956u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006BFC(ctx); if (!rc_finish_call(ctx, base + 0x6D956u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6D980u);
  r5 = (r0) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6D962u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r4 + 28u);
  r3 = rc_rd32(r4 + 20u);
  r1 = r5;
  r2 = rc_rd32(r2 + 20u);
  r2 *= r0;
  r0 = (r3) + (0u);
  r2 = (uint32_t)((int32_t)r2 >> 12);
  r14 = (base + 0x6D974u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006C08(ctx); if (!rc_finish_call(ctx, base + 0x6D974u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D97Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D8F8(ctx); if (!rc_finish_call(ctx, base + 0x6D97Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D984u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D984(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r5 = r0;
  r7 = r1;
  r6 = r2;
  rc_wr32_a(r13 + 4u, r3);
  if (r2 == 0u) goto L_06D9B8;
  r4 = r0;
  r4 = r4 + 32u;
  r0 = (r4) + (0u);
  r14 = (base + 0x6D99Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x6D99Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r0 = r4;
  r2 = r7;
  r1 = (r1) + (20u);
  r3 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x6D9ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00697C(ctx); if (!rc_finish_call(ctx, base + 0x6D9ACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 5u;
  r2 = (r6) + (0u);
  r14 = (base + 0x6D9B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006A80(ctx); if (!rc_finish_call(ctx, base + 0x6D9B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06D9BC;
L_06D9B8:
  r14 = (base + 0x6D9BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D8F8(ctx); if (!rc_finish_call(ctx, base + 0x6D9BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06D9BC:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D9C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D9C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x6D9E0u);
  r0 = (r4) + (0u);
  r14 = (base + 0x6D9CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x6D9CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6D9E4u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x6D9E8u);
  r2 = rc_rd32_a(base + 0x6D9ECu);
  r14 = (base + 0x6D9DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x6D9DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D9F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D9F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 20u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D9F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D9F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 24u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D9F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06D9F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6DA00u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA08u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06DA08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6DA0Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 52u);
  r2 = rc_rd32_a(base + 0x6DA20u);
  r0 = r3 >> 31;
  r1 = 0u;
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  r0 = rc_add_f(&cpsr, r0, r1, (cpsr & CPSR_C) ? 1u : 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6DA28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 20u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 16u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6DA3Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 252u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = r0;
  r2 = r2 + 200u;
  r3 = 0u;
  rc_wr32(r2 + 0u, r3);
  r2 = r2 + 4u;
  rc_wr32(r0 + 80u, r3);
  rc_wr32(r2 + 0u, r3);
  r0 = r0 + 208u;
  r2 = rc_add_f(&cpsr, r2, 12u, 0u);
  rc_wr32(r0 + 0u, r3);
  rc_wr32(r2 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6DA64u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06DA6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6DA74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA44(ctx); if (!rc_finish_call(ctx, base + 0x6DA74u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DA7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EA4(ctx); if (!rc_finish_call(ctx, base + 0x6DA7Au, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6DA80u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA84u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA84(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 80u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DA8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DA8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = r1;
  if (r1 == 0u) goto L_06DAA8;
  r3 = r0;
  r3 = r3 + 56u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 != 0u) goto L_06DAA8;
  r0 = (r0) + (16u);
  r1 = 1u;
  r14 = (base + 0x6DAA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00B5D0(ctx); if (!rc_finish_call(ctx, base + 0x6DAA8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06DAA8:
  r4 = (r4) + (56u);
  rc_wr8(r4 + 0u, (uint8_t)r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DAB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DAB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r1 + 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06DABC;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06DAC6;
L_06DABC:
  r0 = rc_rd32(r1 + 4u);
  r1 = 128u;
  r1 = r1 << 13;
  r14 = (base + 0x6DAC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x6DAC6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06DAC6:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DAC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DAC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_06DADC;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_06DADC;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6DADCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06DADC:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DAE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DAE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DAE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DAE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DAFCu);
  r4 = r0;
  rc_wr32(r0 + 0u, r3);
  r0 = (r0) + (20u);
  r14 = (base + 0x6DAF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C24(ctx); if (!rc_finish_call(ctx, base + 0x6DAF2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DAF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x6DAF8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DB00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DB00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DB10u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6DB0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DAE4(ctx); if (!rc_finish_call(ctx, base + 0x6DB0Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DB14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DB14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DB2Cu);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6DB22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DB00(ctx); if (!rc_finish_call(ctx, base + 0x6DB22u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DB28u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6DB28u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DB30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DB30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DB44u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6DB3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DB00(ctx); if (!rc_finish_call(ctx, base + 0x6DB3Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DB48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DB48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DB5Cu);
  r4 = r0;
  rc_wr32(r0 + 0u, r3);
  r3 = (r3) + (96u);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x6DB58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x6DB58u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DB60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DB60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DB74u);
  r4 = r0;
  rc_wr32(r0 + 0u, r3);
  r3 = (r3) + (124u);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x6DB70u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DB48(ctx); if (!rc_finish_call(ctx, base + 0x6DB70u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DB78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DB78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x6DB7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x6DB7Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06DB86;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_06DB96;
L_06DB86:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_06DB96;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x6DB96u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06DB96:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DBB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DBB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x6DBC2u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6DBCAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x6DBCAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DBCCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DBCC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DBE4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6DBD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6DBD8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DBDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6DBDEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DBE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DBE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DBF8u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6DBF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6DBF4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DBFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DBFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = r0;
  r3 = r3 + 74u;
  r2 = rc_rd8(r3 + 0u);
  r3 = 1u;
  r3 ^= r2;
  r3 = r3 & 0xFFu;
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06DC12;
  r0 = rc_rd32_a(base + 0x6DC24u);
  goto L_06DC1C;
L_06DC12:
  r14 = (base + 0x6DC16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA10(ctx); if (!rc_finish_call(ctx, base + 0x6DC16u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06DC20;
  r0 = rc_rd32_a(base + 0x6DC28u);
L_06DC1C:
  r14 = (base + 0x6DC20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x6DC20u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06DC20:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DC2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DC2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = r0;
  r3 = r3 + 74u;
  r4 = r0;
  r2 = rc_rd8(r3 + 0u);
  r3 = 1u;
  r3 ^= r2;
  r3 = r3 & 0xFFu;
  if (r3 == 0u) goto L_06DC4E;
  r3 = rc_rd8(r0 + 28u);
  if (r3 == 0u) goto L_06DC4A;
  r4 = rc_add_f(&cpsr, r4, 236u, 0u);
  goto L_06DC58;
L_06DC4A:
  r4 = rc_add_f(&cpsr, r4, 240u, 0u);
  goto L_06DC58;
L_06DC4E:
  r14 = (base + 0x6DC52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA10(ctx); if (!rc_finish_call(ctx, base + 0x6DC52u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06DC60;
  r4 = rc_add_f(&cpsr, r4, 244u, 0u);
L_06DC58:
  r3 = rc_rd32(r4 + 0u);
  r0 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6DC60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x6DC60u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06DC60:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DC64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DC64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6DC6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07A44C(ctx); if (!rc_finish_call(ctx, base + 0x6DC6Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6DC78u);
  r0 = r4;
  rc_wr32(r4 + 0u, r3);
  r3 = (r3) + (108u);
  rc_wr32(r4 + 12u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DC7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DC7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6DC84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DC64(ctx); if (!rc_finish_call(ctx, base + 0x6DC84u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6DC90u);
  r0 = r4;
  rc_wr32(r4 + 0u, r3);
  r3 = (r3) + (108u);
  rc_wr32(r4 + 12u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DC94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DC94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6DC9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D390(ctx); if (!rc_finish_call(ctx, base + 0x6DC9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 72u);
  if (r1 == 0u) goto L_06DCAC;
  r3 = rc_rd32_a(base + 0x6DCC0u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6DCAAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0233D8(ctx); if (!rc_finish_call(ctx, base + 0x6DCAAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 72u, r0);
L_06DCAC:
  r1 = rc_rd32(r4 + 76u);
  if (r1 == 0u) goto L_06DCBC;
  r3 = rc_rd32_a(base + 0x6DCC0u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6DCBAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0233D8(ctx); if (!rc_finish_call(ctx, base + 0x6DCBAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 76u, r0);
L_06DCBC:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DCC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DCC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6DCCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D3B0(ctx); if (!rc_finish_call(ctx, base + 0x6DCCCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (64u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x6DCDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x6DCDAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (68u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x6DCE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x6DCE8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (72u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x6DCF6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x6DCF6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (76u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x6DD04u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x6DD04u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DD70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DD70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd8(r0 + 28u);
  r4 = r0;
  r5 = r1;
  if (r3 == 0u) goto L_06DDA8;
  r3 = r0;
  r3 = r3 + 74u;
  r2 = rc_rd8(r3 + 0u);
  r3 = 1u;
  r3 ^= r2;
  r3 = r3 & 0xFFu;
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06DD90;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06DDC2;
L_06DD90:
  r14 = (base + 0x6DD94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA10(ctx); if (!rc_finish_call(ctx, base + 0x6DD94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06DDC0;
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6DDA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D060(ctx); if (!rc_finish_call(ctx, base + 0x6DDA0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r4 + 73u;
  r3 = rc_rd8(r4 + 0u);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  goto L_06DDBA;
L_06DDA8:
  r0 = (r1) + (0u);
  r1 = 128u;
  r1 = r1 << 8;
  r14 = (base + 0x6DDB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x6DDB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06DDC0;
  r3 = rc_rd32(r4 + 20u);
  r0 = rc_rd32(r3 + 100u);
L_06DDBA:
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  goto L_06DDC2;
L_06DDC0:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_06DDC2:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DDC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DDC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r4 = r0;
  r5 = r1;
  if (r3 != 0u) goto L_06DDEA;
  r3 = rc_rd8(r0 + 28u);
  if (r3 == 0u) goto L_06DDEA;
  r2 = rc_rd32(r1 + 4u);
  r3 = rc_rd32(r0 + 80u);
  if (r2 == r3) goto L_06DDEA;
  r3 = r0;
  r3 = rc_add_f(&cpsr, r3, 76u, 0u);
  r2 = 1u;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r6 = 1u; cpsr = rc_set_nz(cpsr, r6);
  goto L_06DDEC;
L_06DDEA:
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
L_06DDEC:
  r3 = r4;
  r3 = r3 + 74u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_06DE12;
  r0 = (r4) + (0u);
  r14 = (base + 0x6DDFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA10(ctx); if (!rc_finish_call(ctx, base + 0x6DDFCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06DE1C;
  r3 = r4;
  r3 = r3 + 248u;
  r2 = r4;
  r3 = rc_rd32(r3 + 0u);
  r2 = r2 + 208u;
  r3 = rc_rd32(r3 + 16u);
  r2 = rc_rd32(r2 + 0u);
  if ((int32_t)r2 >= (int32_t)r3) goto L_06DE1C;
L_06DE12:
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6DE1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D630(ctx); if (!rc_finish_call(ctx, base + 0x6DE1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
L_06DE1C:
  r0 = (r6) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DE20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DE20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (20u);
  r2 = 0u;
  r14 = (base + 0x6DE2Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB704(ctx); if (!rc_finish_call(ctx, base + 0x6DE2Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DE2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DE2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6DE34u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DE3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06DE3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DE7Cu);
  r4 = r0;
  r2 = r3;
  r3 = r3 + 216u;
  rc_wr32(r0 + 12u, r3);
  r3 = r0;
  r3 = r3 + 216u;
  r2 = r2 + 88u;
  rc_wr32(r0 + 0u, r2);
  r0 = rc_rd32(r3 + 0u);
  if (r0 == 0u) goto L_06DE5C;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6DE5Cu) | 1u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06DE5C:
  r0 = r4;
  r0 = (r0) + (128u);
  r14 = (base + 0x6DE64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_033744(ctx); if (!rc_finish_call(ctx, base + 0x6DE64u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x6DE6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x6DE6Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DE72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DB60(ctx); if (!rc_finish_call(ctx, base + 0x6DE72u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DE78u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6DE78u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DE80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DE80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6DE88u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DE90u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06DE90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DECCu);
  r4 = r0;
  r2 = r3;
  r3 = r3 + 216u;
  rc_wr32(r0 + 12u, r3);
  r3 = r0;
  r3 = r3 + 216u;
  r2 = r2 + 88u;
  rc_wr32(r0 + 0u, r2);
  r0 = rc_rd32(r3 + 0u);
  if (r0 == 0u) goto L_06DEB0;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6DEB0u) | 1u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06DEB0:
  r0 = r4;
  r0 = (r0) + (128u);
  r14 = (base + 0x6DEB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_033744(ctx); if (!rc_finish_call(ctx, base + 0x6DEB8u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x6DEC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x6DEC0u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DEC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DB60(ctx); if (!rc_finish_call(ctx, base + 0x6DEC6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DED0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DED0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6DED8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08CFE8(ctx); if (!rc_finish_call(ctx, base + 0x6DED8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6DEE8u);
  r0 = r4;
  rc_wr32(r4 + 0u, r3);
  r3 = (r3) + (124u);
  rc_wr32(r4 + 12u, r3);
  r3 = 0u;
  rc_wr8(r4 + 29u, (uint8_t)r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DEECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DEEC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x6DF0Cu);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DEF6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x6DEF6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6DF10u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x6DF14u);
  r2 = rc_rd32_a(base + 0x6DF18u);
  r14 = (base + 0x6DF08u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x6DF08u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DF1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DF1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x6DF48u);
  r13 -= 20u;
  r5 = r0;
  r4 = rc_rd32(r3 + 0u);
  r6 = (r1) + (0u);
  r3 = rc_rd32(r4 + 0u);
  r7 = rc_rd32(r3 + 92u);
  r3 = rc_rd32_a(base + 0x6DF4Cu);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6DF34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x6DF34u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = r5;
  r2 = r6;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DF44u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r7); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DF50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DF50(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x6DF7Cu);
  r13 -= 20u;
  r5 = r0;
  r4 = rc_rd32(r3 + 0u);
  r6 = (r1) + (0u);
  r3 = rc_rd32(r4 + 0u);
  r7 = rc_rd32(r3 + 92u);
  r3 = rc_rd32_a(base + 0x6DF80u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6DF68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x6DF68u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = r5;
  r2 = r6;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DF78u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r7); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DF84u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DF84(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_rd32_a(base + 0x6DFB4u);
  r3 = rc_rd32(r4 + 32u);
  { uint32_t _c = (r3 >> 1) & 1u; r2 = r3 << 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_06DFAC;
  r5 = r4;
  r5 = r5 + 32u;
  r0 = (r5) + (0u);
  r14 = (base + 0x6DF98u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_094868(ctx); if (!rc_finish_call(ctx, base + 0x6DF98u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06DFAC;
  r0 = rc_rd32_a(base + 0x6DFB8u);
  r1 = rc_rd32_a(base + 0x6DFBCu);
  r14 = (base + 0x6DFA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DF50(ctx); if (!rc_finish_call(ctx, base + 0x6DFA4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 36u, r0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6DFACu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_09485C(ctx); if (!rc_finish_call(ctx, base + 0x6DFACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06DFAC:
  r3 = rc_rd32_a(base + 0x6DFB4u);
  r3 = rc_rd32(r3 + 36u);
  r0 = rc_rd32(r3 + 16u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DFC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DFC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x6DFECu);
  r13 -= 20u;
  r5 = r0;
  r4 = rc_rd32(r3 + 0u);
  r6 = (r1) + (0u);
  r3 = rc_rd32(r4 + 0u);
  r7 = rc_rd32(r3 + 92u);
  r3 = rc_rd32_a(base + 0x6DFF0u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6DFD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x6DFD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = r5;
  r2 = r6;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6DFE8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r7); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DFF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06DFF4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6DFFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DED0(ctx); if (!rc_finish_call(ctx, base + 0x6DFFCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6E0A4u);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 88u;
  r3 = r3 + 216u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 12u, r3);
  r1 = 0u;
  r0 = (r0) + (32u);
  r14 = (base + 0x6E012u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006AE4(ctx); if (!rc_finish_call(ctx, base + 0x6E012u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (84u);
  r14 = (base + 0x6E01Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_033978(ctx); if (!rc_finish_call(ctx, base + 0x6E01Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (112u);
  r14 = (base + 0x6E022u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_033978(ctx); if (!rc_finish_call(ctx, base + 0x6E022u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (128u);
  r14 = (base + 0x6E02Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_033824(ctx); if (!rc_finish_call(ctx, base + 0x6E02Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x6E0A8u);
  r0 = rc_rd32_a(base + 0x6E0ACu);
  r14 = (base + 0x6E032u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DF1C(ctx); if (!rc_finish_call(ctx, base + 0x6E032u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = (r3) + (220u);
  r1 = rc_rd32_a(base + 0x6E0B0u);
  rc_wr32(r3 + 0u, r0);
  r0 = rc_rd32_a(base + 0x6E0B4u);
  r14 = (base + 0x6E040u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DF1C(ctx); if (!rc_finish_call(ctx, base + 0x6E040u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = (r3) + (224u);
  r1 = rc_rd32_a(base + 0x6E0B8u);
  rc_wr32(r3 + 0u, r0);
  r0 = rc_rd32_a(base + 0x6E0BCu);
  r14 = (base + 0x6E04Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DF1C(ctx); if (!rc_finish_call(ctx, base + 0x6E04Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = (r3) + (228u);
  r1 = rc_rd32_a(base + 0x6E0C0u);
  rc_wr32(r3 + 0u, r0);
  r0 = rc_rd32_a(base + 0x6E0C4u);
  r14 = (base + 0x6E05Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DF1C(ctx); if (!rc_finish_call(ctx, base + 0x6E05Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = (r3) + (232u);
  r1 = rc_rd32_a(base + 0x6E0C8u);
  rc_wr32(r3 + 0u, r0);
  r0 = rc_rd32_a(base + 0x6E0CCu);
  r14 = (base + 0x6E06Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DFC0(ctx); if (!rc_finish_call(ctx, base + 0x6E06Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = (r3) + (236u);
  r1 = rc_rd32_a(base + 0x6E0D0u);
  rc_wr32(r3 + 0u, r0);
  r0 = rc_rd32_a(base + 0x6E0D4u);
  r14 = (base + 0x6E078u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DFC0(ctx); if (!rc_finish_call(ctx, base + 0x6E078u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = (r3) + (240u);
  r1 = rc_rd32_a(base + 0x6E0D8u);
  rc_wr32(r3 + 0u, r0);
  r0 = rc_rd32_a(base + 0x6E0DCu);
  r14 = (base + 0x6E086u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DFC0(ctx); if (!rc_finish_call(ctx, base + 0x6E086u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = (r3) + (244u);
  r1 = rc_rd32_a(base + 0x6E0E0u);
  rc_wr32(r3 + 0u, r0);
  r0 = rc_rd32_a(base + 0x6E0E4u);
  r14 = (base + 0x6E094u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DF50(ctx); if (!rc_finish_call(ctx, base + 0x6E094u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 248u;
  rc_wr32(r3 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6E0A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA44(ctx); if (!rc_finish_call(ctx, base + 0x6E0A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E0E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E0E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 252u;
  r14 = (base + 0x6E0F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6E0F0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6E0F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DFF4(ctx); if (!rc_finish_call(ctx, base + 0x6E0F6u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E0FE;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06E102;
L_06E0FE:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_06E102:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E118u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E118(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E120u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E120(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6E128u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06E118(ctx); if (!rc_finish_call(ctx, base + 0x6E128u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = 0u;
  r14 = (base + 0x6E130u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0320D0(ctx); if (!rc_finish_call(ctx, base + 0x6E130u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E134u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E134(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r4 = rc_rd32_a(base + 0x6E420u);
  r13 -= 204u;
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_rd32(r4 + 40u);
  { uint32_t _c = (r3 >> 1) & 1u; r0 = r3 << 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 4u)) goto L_06E160;
  r6 = r4;
  r6 = r6 + 40u;
  r0 = (r6) + (0u);
  r14 = (base + 0x6E14Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_094868(ctx); if (!rc_finish_call(ctx, base + 0x6E14Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06E160;
  r0 = rc_rd32_a(base + 0x6E424u);
  r1 = rc_rd32_a(base + 0x6E428u);
  r14 = (base + 0x6E158u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DF1C(ctx); if (!rc_finish_call(ctx, base + 0x6E158u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 44u, r0);
  r0 = (r6) + (0u);
  r14 = (base + 0x6E160u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_09485C(ctx); if (!rc_finish_call(ctx, base + 0x6E160u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E160:
  r4 = rc_rd32_a(base + 0x6E420u);
  r3 = rc_rd32(r4 + 48u);
  { uint32_t _c = (r3 >> 1) & 1u; r2 = r3 << 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_06E186;
  r6 = r4;
  r6 = r6 + 48u;
  r0 = (r6) + (0u);
  r14 = (base + 0x6E172u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_094868(ctx); if (!rc_finish_call(ctx, base + 0x6E172u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06E186;
  r0 = rc_rd32_a(base + 0x6E42Cu);
  r1 = rc_rd32_a(base + 0x6E430u);
  r14 = (base + 0x6E17Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DF1C(ctx); if (!rc_finish_call(ctx, base + 0x6E17Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 52u, r0);
  r0 = (r6) + (0u);
  r14 = (base + 0x6E186u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_09485C(ctx); if (!rc_finish_call(ctx, base + 0x6E186u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E186:
  r3 = rc_rd32(r5 + 20u);
  r7 = rc_rd32(r3 + 44u);
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E194;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32_a(r13 + 12u, r3);
  goto L_06E1BA;
L_06E194:
  r4 = 0u;
  r6 = rc_rd32(r7 + 28u);
  r7 = rc_add_f(&cpsr, r7, 24u, 0u);
  rc_wr32_a(r13 + 12u, r4);
  goto L_06E1B6;
L_06E19E:
  r0 = r7;
  r1 = (r4) + (0u);
  r14 = (base + 0x6E1A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0317CC(ctx); if (!rc_finish_call(ctx, base + 0x6E1A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  r2 = rc_rd32(r3 + 36u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E1B2;
  rc_wr32_a(r13 + 12u, r3);
  goto L_06E1B4;
L_06E1B2:
  rc_wr32(r5 + 80u, r3);
L_06E1B4:
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
L_06E1B6:
  if (r4 < r6) goto L_06E19E;
L_06E1BA:
  r4 = r5;
  r4 = r4 + 128u;
  r0 = (r4) + (0u);
  rc_wr32_a(r13 + 20u, r4);
  r14 = (base + 0x6E1C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_033440(ctx); if (!rc_finish_call(ctx, base + 0x6E1C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 20u);
  r14 = (base + 0x6E1CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6E1CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r0) + (0u);
  r0 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x6E1D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0332E0(ctx); if (!rc_finish_call(ctx, base + 0x6E1D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 80u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E1DC;
  goto L_06E41A;
L_06E1DC:
  r6 = r5;
  r6 = (r6) + (100u);
  rc_wr32_a(r13 + 8u, r6);
  r14 = (base + 0x6E1E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6E1E6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 188u;
  r6 = (r0) + (0u);
  r0 = rc_rd32(r5 + 20u);
  r14 = (base + 0x6E1F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6E1F0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r2 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6E1FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x6E1FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = rc_rd32(r5 + 20u);
  r14 = (base + 0x6E208u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D2E4(ctx); if (!rc_finish_call(ctx, base + 0x6E208u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 176u;
  r2 = rc_rd32_a(base + 0x6E434u);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6E214u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00C05C(ctx); if (!rc_finish_call(ctx, base + 0x6E214u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 8u);
  r1 = (r4) + (0u);
  r14 = (base + 0x6E21Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_037470(ctx); if (!rc_finish_call(ctx, base + 0x6E21Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r13 + 76u;
  r2 = r1;
  r3 = (uint32_t)((int32_t)r0 >> 31);
  r0 = r3 - r0;
  r3 = r5;
  r3 = r3 + 72u;
  r0 = r0 >> 31;
  rc_wr8(r3 + 0u, (uint8_t)r0);
  r3 = rc_rd32(r5 + 80u);
  r3 = rc_rd32(r3 + 28u);
  r3 = r3 + 20u;
  { uint32_t _a = r3; r0 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r3 = _a + 12u; }
  { uint32_t _a = r2; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r6); r2 = _a + 12u; }
  { uint32_t _a = r3; r0 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r3 = _a + 12u; }
  { uint32_t _a = r2; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r6); r2 = _a + 12u; }
  { uint32_t _a = r3; r0 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r3 = _a + 12u; }
  { uint32_t _a = r2; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r6); r2 = _a + 12u; }
  { uint32_t _a = r3; r0 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r3 = _a + 12u; }
  { uint32_t _a = r2; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r6); r2 = _a + 12u; }
  r4 = r13 + 124u;
  r0 = (r4) + (0u);
  r14 = (base + 0x6E24Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0008(ctx); if (!rc_finish_call(ctx, base + 0x6E24Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = r4;
  r0 = (r0) + (84u);
  r14 = (base + 0x6E254u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_065870(ctx); if (!rc_finish_call(ctx, base + 0x6E254u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 80u);
  r6 = r5;
  r6 = (r6) + (216u);
  r3 = rc_rd32(r3 + 36u);
  r0 = rc_rd32(r3 + 24u);
  r14 = (base + 0x6E262u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02F750(ctx); if (!rc_finish_call(ctx, base + 0x6E262u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r0 = 52u;
  r14 = (base + 0x6E26Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6E26Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r7 = (r0) + (0u);
  r14 = (base + 0x6E272u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0590A8(ctx); if (!rc_finish_call(ctx, base + 0x6E272u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 52u;
  r14 = (base + 0x6E278u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6E278u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6E27Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0348C8(ctx); if (!rc_finish_call(ctx, base + 0x6E27Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r6 + 0u, r4);
  r4 = r13 + 24u;
  r0 = (r4) + (0u);
  r14 = (base + 0x6E288u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03BC40(ctx); if (!rc_finish_call(ctx, base + 0x6E288u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = (r7) + (0u);
  r14 = (base + 0x6E290u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03BF70(ctx); if (!rc_finish_call(ctx, base + 0x6E290u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r7;
  r3 = rc_rd32(r6 + 0u);
  r0 = r0 + 40u;
  rc_wr32_a(r13 + 16u, r0);
  r4 = r13 + 164u;
  r3 = r3 + 40u;
  r0 = (r4) + (0u);
  r2 = r13 + 64u;
  r1 = rc_rd32_a(r13 + 16u);
  rc_wr32_a(r13 + 4u, r3);
  r14 = (base + 0x6E2A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x6E2A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r0 = rc_rd32_a(r13 + 4u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r6 = rc_rd32(r6 + 0u);
  r2 = r7;
  r2 = r2 + 28u;
  r4 = r13 + 152u;
  r0 = r4;
  r1 = r2;
  r6 = (r6) + (28u);
  rc_wr32_a(r13 + 4u, r2);
  r2 = r13 + 64u;
  r14 = (base + 0x6E2C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x6E2C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r0 = r6;
  r4 = r13 + 140u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r2 = rc_rd32_a(r13 + 4u);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 16u);
  r14 = (base + 0x6E2DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x6E2DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 24u);
  r2 = rc_rd32_a(r13 + 140u);
  r6 = rc_rd32(r3 + 68u);
  r3 = rc_sub_f(&cpsr, 0u, r6, 0u);
  r6 = rc_add_f(&cpsr, r6, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r3 = rc_rd32(r4 + 8u);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 12u)) goto L_06E2EE;
  r4 = 2u; cpsr = rc_set_nz(cpsr, r4);
  goto L_06E2F0;
L_06E2EE:
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_06E2F0:
  r0 = rc_rd32_a(r13 + 8u);
  r1 = r4;
  { r0 = r0 + (r1 << 2); }
  r2 = rc_rd32(r0 + 0u);
  r2 = r2 >> 31;
  if (r6 != 0u) goto L_06E304;
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06E312;
L_06E304:
  r3 = rc_rd32_a(base + 0x6E420u);
  r1 = rc_rd32(r3 + 44u);
  r1 = rc_rd32(r1 + 16u);
  rc_wr32_a(r13 + 8u, r1);
  (void)rc_sub_f(&cpsr, r6, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E320;
  goto L_06E31C;
L_06E312:
  r3 = rc_rd32_a(base + 0x6E420u);
  r3 = rc_rd32(r3 + 52u);
  r3 = rc_rd32(r3 + 16u);
  rc_wr32_a(r13 + 8u, r3);
  goto L_06E320;
L_06E31C:
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E326;
L_06E320:
  r3 = rc_rd32_a(base + 0x6E420u);
  r3 = rc_rd32(r3 + 44u);
  goto L_06E328;
L_06E326:
  r3 = rc_rd32(r3 + 52u);
L_06E328:
  r0 = rc_rd32_a(r13 + 4u);
  r1 = r4;
  r6 = rc_rd32(r3 + 16u);
  { r0 = r0 + (r1 << 2); }
  r2 = rc_rd32_a(r13 + 8u);
  r1 = r4;
  r3 = rc_rd32(r0 + 0u);
  r3 = r3 - r2;
  rc_wr32(r0 + 0u, r3);
  r0 = rc_rd32_a(r13 + 16u);
  { r0 = r0 + (r1 << 2); }
  r3 = rc_rd32(r0 + 0u);
  r6 = r3 + r6;
  rc_wr32(r0 + 0u, r6);
  r3 = rc_rd32(r5 + 80u);
  r3 = rc_rd32(r3 + 36u);
  r0 = rc_rd32(r3 + 24u);
  r3 = r5;
  r3 = (r3) + (216u);
  r1 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6E358u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02F86C(ctx); if (!rc_finish_call(ctx, base + 0x6E358u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 80u);
  r1 = rc_rd32_a(r13 + 20u);
  r3 = rc_rd32(r3 + 36u);
  r0 = rc_rd32(r3 + 24u);
  r14 = (base + 0x6E364u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA34(ctx); if (!rc_finish_call(ctx, base + 0x6E364u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 48u;
  r14 = (base + 0x6E36Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6E36Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = (r0) + (0u);
  r14 = (base + 0x6E370u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02F964(ctx); if (!rc_finish_call(ctx, base + 0x6E370u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6E438u);
  r0 = (r6) + (0u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 36u);
  r1 = rc_rd32(r3 + 64u);
  r14 = (base + 0x6E37Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02F774(ctx); if (!rc_finish_call(ctx, base + 0x6E37Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 60u;
  r14 = (base + 0x6E384u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6E384u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6E38Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03A1D0(ctx); if (!rc_finish_call(ctx, base + 0x6E38Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 1u;
  r1 = rc_rd32(r5 + 80u);
  r0 = (r4) + (0u);
  r14 = (base + 0x6E394u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_039D8C(ctx); if (!rc_finish_call(ctx, base + 0x6E394u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = (r7) + (0u);
  r14 = (base + 0x6E39Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02F854(ctx); if (!rc_finish_call(ctx, base + 0x6E39Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = (r4) + (0u);
  r2 = 1u;
  r14 = (base + 0x6E3A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02F794(ctx); if (!rc_finish_call(ctx, base + 0x6E3A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 80u);
  r1 = (r6) + (0u);
  r14 = (base + 0x6E3AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031AA0(ctx); if (!rc_finish_call(ctx, base + 0x6E3AEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 12u);
  if (r3 == 0u) goto L_06E414;
  r0 = (r3) + (0u);
  r14 = (base + 0x6E3BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008E64(ctx); if (!rc_finish_call(ctx, base + 0x6E3BAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r0 = rc_rd32(r5 + 80u);
  r14 = (base + 0x6E3C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D2E4(ctx); if (!rc_finish_call(ctx, base + 0x6E3C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  { memcpy((void *)r0, (const void *)r1, 48u); }
  r3 = rc_rd32_a(base + 0x6E43Cu);
  r6 = rc_rd32_a(r13 + 12u);
  r1 = rc_rd32_a(base + 0x6E440u);
  r0 = rc_rd32(r3 + 0u);
  r2 = 1u;
  r4 = rc_rd32(r6 + 48u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 96u);
  r14 = (base + 0x6E3DCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E3E6;
  r5 = 200u;
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  goto L_06E3E8;
L_06E3E6:
  r5 = rc_rd32(r0 + 16u);
L_06E3E8:
  if (r4 == 0u) goto L_06E414;
  r0 = rc_rd32(r4 + 20u);
  r14 = (base + 0x6E3F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02F750(ctx); if (!rc_finish_call(ctx, base + 0x6E3F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_06E414;
  r1 = rc_rd32_a(r13 + 4u);
  r0 = r0 + 28u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = r4;
  r0 = r0 + 40u;
  r1 = rc_rd32_a(r13 + 16u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r3 = rc_rd32(r7 + 44u);
  r2 = r3 + 1u;
  r5 = rc_add_f(&cpsr, r5, r3, 0u);
  rc_wr32(r4 + 32u, r2);
  rc_wr32(r4 + 44u, r5);
L_06E414:
  r0 = r13 + 24u;
  r14 = (base + 0x6E41Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03BBE8(ctx); if (!rc_finish_call(ctx, base + 0x6E41Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E41A:
  r13 += 204u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E444u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E444(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = r0;
  r3 = r3 + 74u;
  r5 = r0;
  r5 = r5 + 32u;
  r2 = 0u;
  r4 = r0;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r0 = (r5) + (0u);
  r14 = (base + 0x6E45Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x6E45Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r0 = r5;
  r1 = (r1) + (208u);
  r2 = 0u;
  r3 = 0u;
  r14 = (base + 0x6E468u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00697C(ctx); if (!rc_finish_call(ctx, base + 0x6E468u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 228u;
  r0 = (r5) + (0u);
  r3 = rc_rd32(r3 + 0u);
  r1 = 1u;
  r2 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6E478u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006A80(ctx); if (!rc_finish_call(ctx, base + 0x6E478u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 24u);
  r0 = (r4) + (0u);
  r1 = rc_rd32(r3 + 76u);
  r14 = (base + 0x6E482u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D488(ctx); if (!rc_finish_call(ctx, base + 0x6E482u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E484u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E484(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = r0;
  r3 = r3 + 76u;
  r4 = r0;
  r3 = rc_rd8(r3 + 0u);
  r4 = r4 + 75u;
  r13 -= 180u;
  rc_wr8(r4 + 0u, (uint8_t)r3);
  r3 = r0;
  r3 = r3 + 74u;
  r5 = r0;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_06E4E2;
  r3 = rc_rd32_a(base + 0x6E620u);
  r2 = rc_rd32(r3 + 0u);
  r3 = r0;
  r3 = r3 + 212u;
  r2 = rc_rd32(r2 + 32u);
  r3 = rc_rd32(r3 + 0u);
  if ((int32_t)r2 < (int32_t)r3) goto L_06E4E2;
  r0 = rc_rd32(r0 + 20u);
  r14 = (base + 0x6E4B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EA94(ctx); if (!rc_finish_call(ctx, base + 0x6E4B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_06E4E2;
  r3 = rc_rd8(r4 + 0u);
  if (r3 != 0u) goto L_06E4E2;
  r3 = r5;
  r3 = r3 + 204u;
  r3 = rc_rd32(r3 + 0u);
  if (r3 == 0u) goto L_06E4DC;
  r2 = r3;
  r2 = r2 + 74u;
  r2 = rc_rd8(r2 + 0u);
  if (r2 == 0u) goto L_06E4DC;
  r3 = r3 + 75u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 != 0u) goto L_06E4E2;
L_06E4DC:
  r0 = (r5) + (0u);
  r14 = (base + 0x6E4E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06E444(ctx); if (!rc_finish_call(ctx, base + 0x6E4E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E4E2:
  r0 = (r5) + (0u);
  r14 = (base + 0x6E4E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA10(ctx); if (!rc_finish_call(ctx, base + 0x6E4E8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6E620u);
  rc_wr32_a(r13 + 4u, r0);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6E4F4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = r5;
  r0 = (r0) + (32u);
  r14 = (base + 0x6E4FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069D0(ctx); if (!rc_finish_call(ctx, base + 0x6E4FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(r13 + 4u);
  if (r2 == 0u) goto L_06E5D8;
  r6 = r13 + 124u;
  r0 = (r6) + (0u);
  r14 = (base + 0x6E50Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_033978(ctx); if (!rc_finish_call(ctx, base + 0x6E50Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r5;
  r3 = r3 + 208u;
  r2 = r5;
  r3 = rc_rd32(r3 + 0u);
  r2 = r2 + 112u;
  r0 = (r6) + (0u);
  r1 = rc_rd32_a(base + 0x6E624u);
  r14 = (base + 0x6E51Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C019C(ctx); if (!rc_finish_call(ctx, base + 0x6E51Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 80u);
  if (r3 == 0u) goto L_06E596;
  r7 = r13 + 108u;
  r1 = r5;
  r2 = r6;
  r1 = r1 + 84u;
  r0 = (r7) + (0u);
  r14 = (base + 0x6E532u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0160E8(ctx); if (!rc_finish_call(ctx, base + 0x6E532u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 80u);
  r14 = (base + 0x6E538u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008E64(ctx); if (!rc_finish_call(ctx, base + 0x6E538u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 60u;
  r1 = r7;
  r7 = r13 + 12u;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6E546u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007658(ctx); if (!rc_finish_call(ctx, base + 0x6E546u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r0 = rc_rd32_a(r13 + 0u);
  r14 = (base + 0x6E54Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004994(ctx); if (!rc_finish_call(ctx, base + 0x6E54Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r7) + (0u);
  r14 = (base + 0x6E556u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007658(ctx); if (!rc_finish_call(ctx, base + 0x6E556u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 20u);
  r14 = (base + 0x6E55Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6E55Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r5;
  r4 = r4 + 100u;
  r6 = r13 + 164u;
  r1 = r7;
  r2 = r4;
  r7 = r13 + 152u;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r6) + (0u);
  r14 = (base + 0x6E570u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00C05C(ctx); if (!rc_finish_call(ctx, base + 0x6E570u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r0 = r7;
  r2 = (r6) + (0u);
  r4 = r13 + 140u;
  r14 = (base + 0x6E57Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x6E57Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = rc_rd32_a(r13 + 0u);
  r2 = r7;
  { uint32_t _x = rc_rd32(r1) + rc_rd32(r2), _y = rc_rd32(r1 + 4u) + rc_rd32(r2 + 4u), _z = rc_rd32(r1 + 8u) + rc_rd32(r2 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = r5;
  r0 = r0 + 128u;
  r1 = (r4) + (0u);
  r14 = (base + 0x6E590u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0332E0(ctx); if (!rc_finish_call(ctx, base + 0x6E590u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 80u);
  r14 = (base + 0x6E596u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031AB8(ctx); if (!rc_finish_call(ctx, base + 0x6E596u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E596:
  r3 = r5;
  r3 = r3 + 200u;
  r4 = rc_rd32(r3 + 0u);
  if (r4 == 0u) goto L_06E5D8;
  r0 = (r5) + (0u);
  r14 = (base + 0x6E5A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA10(ctx); if (!rc_finish_call(ctx, base + 0x6E5A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_06E5D8;
  r3 = r5;
  r3 = r3 + 74u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 != 0u) goto L_06E5D8;
  r3 = r5;
  r3 = r3 + 204u;
  r0 = rc_rd32(r3 + 0u);
  if (r0 == 0u) goto L_06E5D0;
  r3 = r0;
  r3 = r3 + 74u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 != 0u) goto L_06E5D8;
  r14 = (base + 0x6E5CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA10(ctx); if (!rc_finish_call(ctx, base + 0x6E5CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_06E5D8;
L_06E5D0:
  r0 = (r4) + (0u);
  r1 = 0u;
  r14 = (base + 0x6E5D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA8C(ctx); if (!rc_finish_call(ctx, base + 0x6E5D8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E5D8:
  r2 = r5;
  r2 = r2 + 76u;
  r3 = 0u;
  rc_wr8(r2 + 0u, (uint8_t)r3);
  r2 = r2 + 1u;
  rc_wr8(r2 + 0u, (uint8_t)r3);
  r2 = rc_rd32_a(r13 + 4u);
  r3 = rc_rd32(r5 + 80u);
  if (r2 != 0u) goto L_06E5F6;
  r5 = r5 + 74u;
  r2 = rc_rd8(r5 + 0u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E606;
  goto L_06E612;
L_06E5F6:
  r1 = r5;
  r5 = r5 + 248u;
  r1 = r1 + 208u;
  r2 = rc_rd32(r5 + 0u);
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_rd32(r2 + 16u);
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 11u)) goto L_06E612;
L_06E606:
  r3 = rc_rd32(r3 + 48u);
  r1 = 1u;
  r2 = rc_rd8(r3 + 24u);
  r2 &= ~r1; cpsr = rc_set_nz(cpsr, r2);
  rc_wr8(r3 + 24u, (uint8_t)r2);
  goto L_06E61C;
L_06E612:
  r0 = rc_rd32(r3 + 48u);
  r1 = 1u;
  r0 = (r0) + (24u);
  r14 = (base + 0x6E61Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008118(ctx); if (!rc_finish_call(ctx, base + 0x6E61Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E61C:
  r13 += 180u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E628u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E628(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = r0;
  r3 = r3 + 73u;
  r2 = 1u;
  rc_wr8(r3 + 0u, (uint8_t)r1);
  r3 = r3 + 1u;
  r13 -= 8u;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r3 = r3 + 158u;
  r4 = r0;
  r3 = rc_rd32(r3 + 0u);
  r2 = rc_rd32(r3 + 16u);
  r3 = rc_rd32_a(base + 0x6E6C4u);
  r3 *= r2;
  r2 = r0;
  r2 = r2 + 72u;
  r2 = rc_rd8(r2 + 0u);
  if (r2 == 0u) goto L_06E654;
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E65A;
  goto L_06E658;
L_06E654:
  if (r1 == 0u) goto L_06E65A;
L_06E658:
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
L_06E65A:
  r0 = r4;
  r2 = 192u;
  r6 = r4;
  r1 = 0u;
  r2 = r2 << 24;
  r6 = r6 + 32u;
  r0 = (r0) + (112u);
  rc_wr32_a(r13 + 0u, r3);
  r3 = 0u;
  r14 = (base + 0x6E670u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0124(ctx); if (!rc_finish_call(ctx, base + 0x6E670u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r4;
  r0 = (r6) + (0u);
  r14 = (base + 0x6E678u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x6E678u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r5 + 220u;
  r1 = r4;
  r2 = 128u;
  r1 = r1 + 208u;
  r0 = (r6) + (0u);
  r2 = r2 << 5;
  r3 = 0u;
  r14 = (base + 0x6E68Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00697C(ctx); if (!rc_finish_call(ctx, base + 0x6E68Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r0 = (r6) + (0u);
  r1 = 1u;
  r2 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6E696u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006A80(ctx); if (!rc_finish_call(ctx, base + 0x6E696u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(base + 0x6E6C8u);
  r1 = rc_rd32(r5 + 0u);
  r3 = r4;
  r2 = rc_rd32(r2 + 0u);
  r1 = rc_rd32(r1 + 16u);
  r3 = r3 + 212u;
  r2 = rc_rd32(r2 + 32u);
  r2 = r1 + r2;
  rc_wr32(r3 + 0u, r2);
  r3 = r3 - 12u;
  r0 = rc_rd32(r3 + 0u);
  if (r0 == 0u) goto L_06E6B6;
  r1 = 1u;
  r14 = (base + 0x6E6B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA8C(ctx); if (!rc_finish_call(ctx, base + 0x6E6B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E6B6:
  r3 = rc_rd32(r4 + 24u);
  r0 = (r4) + (0u);
  r1 = rc_rd32(r3 + 60u);
  r14 = (base + 0x6E6C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D488(ctx); if (!rc_finish_call(ctx, base + 0x6E6C0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E6CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E6CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r5 = (r0) + (0u);
  r13 -= 52u;
  r14 = (base + 0x6E6D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08CE4C(ctx); if (!rc_finish_call(ctx, base + 0x6E6D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r5;
  r3 = r3 + 73u;
  r4 = 0u;
  rc_wr8(r3 + 0u, (uint8_t)r4);
  r3 = r3 + 2u;
  r0 = r5;
  rc_wr8(r3 + 0u, (uint8_t)r4);
  r3 = r3 + 1u;
  r0 = r0 + 32u;
  rc_wr8(r3 + 0u, (uint8_t)r4);
  r3 = r3 + 1u;
  r7 = r5;
  rc_wr8(r3 + 0u, (uint8_t)r4);
  r3 = r3 - 3u;
  r7 = (r7) + (84u);
  rc_wr8(r3 + 0u, (uint8_t)r4);
  r14 = (base + 0x6E6FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x6E6FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(base + 0x6E794u);
  r3 = r5;
  r3 = r3 + 208u;
  rc_wr32(r3 + 0u, r4);
  r2 = rc_rd32(r2 + 0u);
  r3 = r3 + 4u;
  r4 = r5;
  r2 = rc_rd32(r2 + 32u);
  r4 = r4 + 128u;
  rc_wr32(r3 + 0u, r2);
  r0 = (r4) + (0u);
  r14 = (base + 0x6E714u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_033440(ctx); if (!rc_finish_call(ctx, base + 0x6E714u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 20u);
  r14 = (base + 0x6E71Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6E71Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6E722u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0332E0(ctx); if (!rc_finish_call(ctx, base + 0x6E722u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 80u);
  if (r0 == 0u) goto L_06E74A;
  r14 = (base + 0x6E72Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008E64(ctx); if (!rc_finish_call(ctx, base + 0x6E72Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r7;
  r6 = (r0) + (0u);
  r0 = r13;
  r14 = (base + 0x6E736u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007658(ctx); if (!rc_finish_call(ctx, base + 0x6E736u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r1 = r13;
  r14 = (base + 0x6E73Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004994(ctx); if (!rc_finish_call(ctx, base + 0x6E73Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 80u);
  r1 = 1u;
  r0 = rc_rd32(r3 + 48u);
  r0 = (r0) + (24u);
  r14 = (base + 0x6E74Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008118(ctx); if (!rc_finish_call(ctx, base + 0x6E74Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E74A:
  r3 = rc_rd32(r5 + 24u);
  r4 = rc_rd32(r3 + 64u);
  if (r4 == 0u) goto L_06E772;
  r3 = rc_rd32_a(base + 0x6E798u);
  r3 = rc_rd32(r3 + 0u);
  r0 = rc_rd32(r3 + 40u);
  r14 = (base + 0x6E75Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_038764(ctx); if (!rc_finish_call(ctx, base + 0x6E75Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r14 = (base + 0x6E762u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DE20(ctx); if (!rc_finish_call(ctx, base + 0x6E762u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r5;
  r3 = r3 + 200u;
  rc_wr32(r3 + 0u, r0);
  if (r0 == 0u) goto L_06E772;
  r1 = 0u;
  r14 = (base + 0x6E772u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA8C(ctx); if (!rc_finish_call(ctx, base + 0x6E772u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E772:
  r3 = rc_rd32(r5 + 24u);
  r1 = rc_rd32(r3 + 68u);
  if (r1 == 0u) goto L_06E78E;
  r3 = rc_rd32_a(base + 0x6E798u);
  r2 = 0u;
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6E784u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_090494(ctx); if (!rc_finish_call(ctx, base + 0x6E784u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06E78E;
  r5 = rc_add_f(&cpsr, r5, 204u, 0u);
  r3 = rc_rd32(r0 + 92u);
  rc_wr32(r5 + 0u, r3);
L_06E78E:
  r13 += 52u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E79Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E79C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r7 = r0;
  r5 = r1;
  r6 = r2;
  if (r2 == 0u) goto L_06E7B4;
  r0 = rc_rd32_a(base + 0x6E8A4u);
  r1 = 1u;
  r14 = (base + 0x6E7B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DB78(ctx); if (!rc_finish_call(ctx, base + 0x6E7B0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_06E7C0;
L_06E7B4:
  r0 = 252u;
  r14 = (base + 0x6E7BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6E7BAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6E7C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DFF4(ctx); if (!rc_finish_call(ctx, base + 0x6E7C0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E7C0:
  r0 = r4;
  r1 = (r7) + (0u);
  r14 = (base + 0x6E7C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D9F4(ctx); if (!rc_finish_call(ctx, base + 0x6E7C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6E7D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EEA4(ctx); if (!rc_finish_call(ctx, base + 0x6E7D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6E7D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D9F0(ctx); if (!rc_finish_call(ctx, base + 0x6E7D8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 120u);
  if (r3 != 0u) goto L_06E82A;
  if (r6 == 0u) goto L_06E804;
  r0 = rc_rd32_a(base + 0x6E8A8u);
  r1 = 1u;
  r14 = (base + 0x6E7EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x6E7EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E7F2;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_06E81A;
L_06E7F2:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_06E81A;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x6E802u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06E81A;
L_06E804:
  r0 = 28u;
  r14 = (base + 0x6E80Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6E80Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 0u;
  r2 = 25u;
  r4 = (r0) + (0u);
  r14 = (base + 0x6E814u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x6E814u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6E81Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DC7C(ctx); if (!rc_finish_call(ctx, base + 0x6E81Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E81A:
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6E822u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA30(ctx); if (!rc_finish_call(ctx, base + 0x6E822u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6E82Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06ECB8(ctx); if (!rc_finish_call(ctx, base + 0x6E82Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E82A:
  if (r6 == 0u) goto L_06E850;
  r0 = rc_rd32_a(base + 0x6E8ACu);
  r1 = 1u;
  r14 = (base + 0x6E836u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x6E836u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06E83E;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_06E85C;
L_06E83E:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_06E85C;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x6E84Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06E85C;
L_06E850:
  r0 = 28u;
  r14 = (base + 0x6E856u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6E856u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6E85Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06B1F4(ctx); if (!rc_finish_call(ctx, base + 0x6E85Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E85C:
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6E864u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06B698(ctx); if (!rc_finish_call(ctx, base + 0x6E864u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r0 = (r5) + (0u);
  r14 = (base + 0x6E86Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EC70(ctx); if (!rc_finish_call(ctx, base + 0x6E86Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = rc_rd32_a(base + 0x6E8B0u);
  r0 = (r0) + (16u);
  r14 = (base + 0x6E876u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00B5D0(ctx); if (!rc_finish_call(ctx, base + 0x6E876u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x6E8B4u);
  r14 = (base + 0x6E87Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x6E87Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6E8B8u);
  r4 = rc_rd32(r3 + 0u);
  r7 = (r0) + (0u);
  r14 = (base + 0x6E886u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031F74(ctx); if (!rc_finish_call(ctx, base + 0x6E886u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r7;
  r3 = 2u;
  r2 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6E892u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C1054(ctx); if (!rc_finish_call(ctx, base + 0x6E892u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06E8A0;
  r3 = rc_rd32(r0 + 0u);
  r1 = r5;
  r2 = (r6) + (0u);
  r3 = rc_rd32(r3 + 64u);
  r14 = (base + 0x6E8A0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E8A0:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E8BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E8BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r6 = r0;
  r13 -= 212u;
  r4 = r0;
  r6 = r6 + 32u;
  r0 = r6;
  r5 = r4;
  r5 = (r5) + (224u);
  rc_wr32_a(r13 + 12u, r1);
  r14 = (base + 0x6E8D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x6E8D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r2 = 128u;
  r1 = r1 + 208u;
  r0 = (r6) + (0u);
  r2 = r2 << 5;
  r3 = 0u;
  r14 = (base + 0x6E8E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00697C(ctx); if (!rc_finish_call(ctx, base + 0x6E8E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r0 = (r6) + (0u);
  r1 = 1u;
  r2 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6E8EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006A80(ctx); if (!rc_finish_call(ctx, base + 0x6E8EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x6E9D4u);
  r2 = rc_rd32(r5 + 0u);
  r3 = r4;
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_rd32(r2 + 16u);
  r3 = r3 + 212u;
  r1 = rc_rd32(r1 + 32u);
  r2 = r2 << 1;
  r2 = r2 + r1;
  rc_wr32(r3 + 0u, r2);
  r3 = rc_rd32(r4 + 24u);
  r5 = r13 + 192u;
  r0 = (r4) + (0u);
  r1 = rc_rd32(r3 + 72u);
  r14 = (base + 0x6E90Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D488(ctx); if (!rc_finish_call(ctx, base + 0x6E90Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 192u, r3);
  rc_wr32(r5 + 4u, r3);
  rc_wr32(r5 + 8u, r3);
  r3 = rc_rd8(r5 + 12u);
  r2 = 1u;
  r0 = (r5) + (0u);
  r3 &= ~r2;
  r2 = 2u;
  r3 &= ~r2;
  rc_wr8(r5 + 12u, (uint8_t)r3);
  r14 = (base + 0x6E928u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06E118(ctx); if (!rc_finish_call(ctx, base + 0x6E928u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6E92Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03240C(ctx); if (!rc_finish_call(ctx, base + 0x6E92Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r5 + 12u);
  { uint32_t _c = (r3 >> 1) & 1u; r2 = r3 << 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_06E93A;
  r0 = (r5) + (0u);
  r14 = (base + 0x6E93Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06E120(ctx); if (!rc_finish_call(ctx, base + 0x6E93Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E93A:
  r5 = r13 + 192u;
  r3 = r13 + 20u;
  rc_wr32_a(r13 + 192u, r3);
  r2 = rc_rd8(r5 + 12u);
  r3 = 0u;
  rc_wr32(r5 + 4u, r3);
  r3 = 1u;
  r3 |= r2;
  r6 = 32u;
  r7 = r13 + 176u;
  rc_wr32(r5 + 8u, r6);
  rc_wr8(r5 + 12u, (uint8_t)r3);
  r0 = (r7) + (0u);
  r14 = (base + 0x6E958u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08CD20(ctx); if (!rc_finish_call(ctx, base + 0x6E958u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6E9D8u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 48u);
  rc_wr32_a(r13 + 8u, r3);
  r3 = rc_rd32(r4 + 20u);
  r3 = rc_rd32(r3 + 48u);
  r0 = rc_rd32(r3 + 20u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x6E96Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 192u;
  r3 = r3 << 9;
  rc_wr32_a(r13 + 0u, r3);
  r1 = rc_rd32_a(r13 + 8u);
  r3 = r5;
  rc_wr32_a(r13 + 4u, r6);
  r6 = 0u;
  r2 = r0;
  r0 = (r7) + (0u);
  r14 = (base + 0x6E982u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08CD4C(ctx); if (!rc_finish_call(ctx, base + 0x6E982u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06E9C4;
L_06E984:
  r1 = (r6) + (0u);
  r14 = (base + 0x6E98Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0317CC(ctx); if (!rc_finish_call(ctx, base + 0x6E98Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32(r0 + 0u);
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6E994u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D060(ctx); if (!rc_finish_call(ctx, base + 0x6E994u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 12u);
  if (r0 == r3) goto L_06E9C2;
  r3 = rc_rd32(r5 + 88u);
  if (r3 == 0u) goto L_06E9C2;
  r2 = r13 + 148u;
  r3 = 2u;
  rc_wr32_a(r13 + 148u, r3);
  r3 = 4u;
  rc_wr32(r2 + 4u, r3);
  r3 = 1u;
  rc_wr32(r2 + 8u, r3);
  r3 = (0u) - (r3);
  rc_wr32(r2 + 12u, r3);
  r3 = 0u;
  rc_wr32(r2 + 16u, r3);
  rc_wr32(r2 + 20u, r3);
  rc_wr8(r2 + 24u, (uint8_t)r3);
  r0 = rc_rd32(r5 + 88u);
  r1 = rc_rd32(r4 + 20u);
  r14 = (base + 0x6E9C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071F70(ctx); if (!rc_finish_call(ctx, base + 0x6E9C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06E9C2:
  r6 = rc_add_f(&cpsr, r6, 1u, 0u);
L_06E9C4:
  r0 = r13 + 192u;
  r3 = rc_rd32(r0 + 4u);
  if (r6 < r3) goto L_06E984;
  r14 = (base + 0x6E9D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_032B04(ctx); if (!rc_finish_call(ctx, base + 0x6E9D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 212u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E9DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06E9DC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = r0;
  r3 = r3 + 77u;
  r4 = r0;
  r2 = rc_rd8(r3 + 0u);
  r5 = r1;
  if (r2 != 0u) goto L_06EA6C;
  r2 = 1u;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r3 = rc_rd8(r0 + 28u);
  if (r3 == 0u) goto L_06EA66;
  r3 = r0;
  r3 = r3 + 74u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 != 0u) goto L_06EA1C;
  r14 = (base + 0x6EA04u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D114(ctx); if (!rc_finish_call(ctx, base + 0x6EA04u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x6EA0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D060(ctx); if (!rc_finish_call(ctx, base + 0x6EA0Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  r1 = r0;
  r1 ^= r3;
  r0 = (r4) + (0u);
  r1 = r1 & 0xFFu;
  r14 = (base + 0x6EA1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06E628(ctx); if (!rc_finish_call(ctx, base + 0x6EA1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06EA3E;
L_06EA1C:
  r14 = (base + 0x6EA20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D060(ctx); if (!rc_finish_call(ctx, base + 0x6EA20u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6EA28u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06DA10(ctx); if (!rc_finish_call(ctx, base + 0x6EA28u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EA3E;
  r3 = r4;
  r3 = r3 + 73u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == r6) goto L_06EA3E;
  r0 = r4;
  r1 = (r6) + (0u);
  r14 = (base + 0x6EA3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06E8BC(ctx); if (!rc_finish_call(ctx, base + 0x6EA3Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EA3E:
  r4 = r4 + 204u;
  r3 = rc_rd32(r4 + 0u);
  if (r3 == 0u) goto L_06EA6C;
  r3 = rc_rd32(r3 + 20u);
  r2 = 0u;
  r3 = rc_rd32(r3 + 48u);
  r0 = rc_rd32(r3 + 20u);
  r3 = rc_rd32(r5 + 48u);
  r1 = rc_rd32(r3 + 20u);
  r14 = (base + 0x6EA56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03A0E8(ctx); if (!rc_finish_call(ctx, base + 0x6EA56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EA6C;
  r0 = rc_rd32(r4 + 0u);
  r1 = (r5) + (0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 92u);
  r14 = (base + 0x6EA64u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06EA6C;
L_06EA66:
  r2 = 1u;
  r14 = (base + 0x6EA6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08D0EC(ctx); if (!rc_finish_call(ctx, base + 0x6EA6Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EA6C:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EA70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EA70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6EA78u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EA80u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06EA80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6EA84u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EA88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EA88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6EA8Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EA90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EA90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 140u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EA94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EA94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32(r0 + 124u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06EAA0;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06EAA2;
L_06EAA0:
  r0 = rc_rd8(r3 + 24u);
L_06EAA2:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EAA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EAA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32(r0 + 124u);
  if (r0 == 0u) goto L_06EAB2;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 84u);
  r14 = (base + 0x6EAB2u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EAB2:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EAB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EAB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 76u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EAB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EAB8(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EABCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EABC(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EAC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EAC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = 128u;
  r1 = r1 << 10;
  r4 = (r0) + (0u);
  r14 = (base + 0x6EACCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031F88(ctx); if (!rc_finish_call(ctx, base + 0x6EACCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r1 = r1 << 6;
  r0 = (r4) + (0u);
  r14 = (base + 0x6EAD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031F88(ctx); if (!rc_finish_call(ctx, base + 0x6EAD6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EAD8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EAD8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EAE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EAE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EAE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EAE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r1 |= r3; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r0 + 0u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EAF0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EAF0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r3 &= ~r1; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EAF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EAF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r0 = r1;
  r0 &= r3;
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EB04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EB04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_06EB18;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_06EB18;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6EB18u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EB18:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EB1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EB1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EB20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EB20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x6EB26u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x6EB26u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06EB2E;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_06EB3E;
L_06EB2E:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_06EB3E;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 60u);
  r14 = (base + 0x6EB3Eu) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EB3E:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EB5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EB5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x6EB6Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6EB72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x6EB72u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EB74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EB74(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6EB84u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6EB80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6EB80u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EB88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EB88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6EBA0u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6EB94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x6EB94u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6EB9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6EB9Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EBA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EBA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 10;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EBB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EBB6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EBCE;
  r3 = r4;
  r3 = (r3) + (8u);
  r0 = rc_rd32(r3 + 124u);
  r14 = (base + 0x6EBC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EBC4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 10;
  r14 = (base + 0x6EBCEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EBCEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EBCE:
  r4 = (r4) + (8u);
  r3 = 0u;
  rc_wr32(r4 + 124u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EBD8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EBD8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EBE2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EBA4(ctx); if (!rc_finish_call(ctx, base + 0x6EBE2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 8u;
  r0 = r4;
  r1 = 128u;
  rc_wr32(r3 + 124u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 10;
  r14 = (base + 0x6EBF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EBF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EBF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EBF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 9;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EC0Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EC0Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EC20;
  r3 = (r4) + (4u);
  r0 = rc_rd32(r3 + 124u);
  r14 = (base + 0x6EC16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EC16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 9;
  r14 = (base + 0x6EC20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EC20u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EC20:
  r4 = (r4) + (4u);
  r3 = 0u;
  rc_wr32(r4 + 124u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EC28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EC28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EC32u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EBF8(ctx); if (!rc_finish_call(ctx, base + 0x6EC32u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4 + 4u;
  r0 = r4;
  r1 = 128u;
  rc_wr32(r3 + 124u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 9;
  r14 = (base + 0x6EC42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EC42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EC44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EC44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 8;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EC56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EC56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EC6A;
  r0 = rc_rd32(r4 + 124u);
  r14 = (base + 0x6EC60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EC60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 8;
  r14 = (base + 0x6EC6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EC6Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EC6A:
  r3 = 0u;
  rc_wr32(r4 + 124u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EC70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EC70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EC7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EC44(ctx); if (!rc_finish_call(ctx, base + 0x6EC7Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 128u;
  rc_wr32(r4 + 124u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 8;
  r14 = (base + 0x6EC88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EC88u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EC8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EC8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 7;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EC9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EC9Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06ECB2;
  r0 = rc_rd32(r4 + 120u);
  r14 = (base + 0x6ECA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6ECA8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 7;
  r14 = (base + 0x6ECB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6ECB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06ECB2:
  r3 = 0u;
  rc_wr32(r4 + 120u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6ECB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06ECB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6ECC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EC8C(ctx); if (!rc_finish_call(ctx, base + 0x6ECC2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 128u;
  rc_wr32(r4 + 120u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 7;
  r14 = (base + 0x6ECD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6ECD0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6ECD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06ECD4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 6;
  r0 = (r5) + (0u);
  r14 = (base + 0x6ECE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6ECE6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06ECFA;
  r0 = rc_rd32(r4 + 116u);
  r14 = (base + 0x6ECF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6ECF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 6;
  r14 = (base + 0x6ECFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6ECFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06ECFA:
  r3 = 0u;
  rc_wr32(r4 + 116u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6ED00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06ED00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6ED0Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06ECD4(ctx); if (!rc_finish_call(ctx, base + 0x6ED0Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 128u;
  rc_wr32(r4 + 116u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 6;
  r14 = (base + 0x6ED18u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6ED18u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6ED1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06ED1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 5;
  r0 = (r5) + (0u);
  r14 = (base + 0x6ED2Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6ED2Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06ED42;
  r0 = rc_rd32(r4 + 112u);
  r14 = (base + 0x6ED38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6ED38u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 5;
  r14 = (base + 0x6ED42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6ED42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06ED42:
  r3 = 0u;
  rc_wr32(r4 + 112u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6ED48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06ED48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6ED52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06ED1C(ctx); if (!rc_finish_call(ctx, base + 0x6ED52u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 128u;
  rc_wr32(r4 + 112u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 5;
  r14 = (base + 0x6ED60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6ED60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6ED64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06ED64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 4;
  r0 = (r5) + (0u);
  r14 = (base + 0x6ED76u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6ED76u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06ED8A;
  r0 = rc_rd32(r4 + 108u);
  r14 = (base + 0x6ED80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6ED80u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 4;
  r14 = (base + 0x6ED8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6ED8Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06ED8A:
  r3 = 0u;
  rc_wr32(r4 + 108u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6ED90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06ED90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6ED9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06ED64(ctx); if (!rc_finish_call(ctx, base + 0x6ED9Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 128u;
  rc_wr32(r4 + 108u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 4;
  r14 = (base + 0x6EDA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EDA8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EDACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EDAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 3;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EDBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EDBEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EDD2;
  r0 = rc_rd32(r4 + 68u);
  r14 = (base + 0x6EDC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EDC8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 3;
  r14 = (base + 0x6EDD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EDD2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EDD2:
  r3 = 0u;
  rc_wr32(r4 + 68u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EDD8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EDD8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EDE2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EDAC(ctx); if (!rc_finish_call(ctx, base + 0x6EDE2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 128u;
  rc_wr32(r4 + 68u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 3;
  r14 = (base + 0x6EDF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EDF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EDF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EDF4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 1;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EE06u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EE06u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EE1A;
  r0 = rc_rd32(r4 + 100u);
  r14 = (base + 0x6EE10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EE10u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 1;
  r14 = (base + 0x6EE1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EE1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EE1A:
  r3 = 0u;
  rc_wr32(r4 + 100u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EE20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EE20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EE2Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EDF4(ctx); if (!rc_finish_call(ctx, base + 0x6EE2Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 128u;
  rc_wr32(r4 + 100u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 1;
  r14 = (base + 0x6EE38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EE38u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EE3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EE3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r4 = r0;
  r1 = 128u;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EE4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EE4Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EE5E;
  r0 = rc_rd32(r4 + 96u);
  r14 = (base + 0x6EE56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EE56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 128u;
  r14 = (base + 0x6EE5Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EE5Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EE5E:
  r3 = 0u;
  rc_wr32(r4 + 96u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EE64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EE64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EE6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EE3C(ctx); if (!rc_finish_call(ctx, base + 0x6EE6Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  rc_wr32(r4 + 96u, r5);
  r0 = (r0) + (136u);
  r1 = 128u;
  r14 = (base + 0x6EE7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EE7Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EE7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EE7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r4 = r0;
  r1 = 64u;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EE8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EE8Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EE9E;
  r0 = rc_rd32(r4 + 92u);
  r14 = (base + 0x6EE96u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EE96u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 64u;
  r14 = (base + 0x6EE9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EE9Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EE9E:
  r3 = 0u;
  rc_wr32(r4 + 92u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EEA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EEA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EEAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EE7C(ctx); if (!rc_finish_call(ctx, base + 0x6EEAEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  rc_wr32(r4 + 92u, r5);
  r0 = (r0) + (136u);
  r1 = 64u;
  r14 = (base + 0x6EEBAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EEBAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EEBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EEBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r4 = r0;
  r1 = 32u;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EECCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EECCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EEDE;
  r0 = rc_rd32(r4 + 88u);
  r14 = (base + 0x6EED6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EED6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 32u;
  r14 = (base + 0x6EEDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EEDEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EEDE:
  r3 = 0u;
  rc_wr32(r4 + 88u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EEE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EEE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EEEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EEBC(ctx); if (!rc_finish_call(ctx, base + 0x6EEEEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  rc_wr32(r4 + 88u, r5);
  r0 = (r0) + (136u);
  r1 = 32u;
  r14 = (base + 0x6EEFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EEFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EEFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EEFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r4 = r0;
  r1 = 16u;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EF0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EF0Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EF1E;
  r0 = rc_rd32(r4 + 84u);
  r14 = (base + 0x6EF16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EF16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 16u;
  r14 = (base + 0x6EF1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EF1Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EF1E:
  r3 = 0u;
  rc_wr32(r4 + 84u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EF24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EF24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EF2Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EEFC(ctx); if (!rc_finish_call(ctx, base + 0x6EF2Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  rc_wr32(r4 + 84u, r5);
  r0 = (r0) + (136u);
  r1 = 16u;
  r14 = (base + 0x6EF3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EF3Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EF3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EF3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r4 = r0;
  r1 = 8u;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EF4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EF4Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EF5E;
  r0 = rc_rd32(r4 + 80u);
  r14 = (base + 0x6EF56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EF56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 8u;
  r14 = (base + 0x6EF5Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EF5Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EF5E:
  r3 = 0u;
  rc_wr32(r4 + 80u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EF64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EF64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EF6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EF3C(ctx); if (!rc_finish_call(ctx, base + 0x6EF6Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  rc_wr32(r4 + 80u, r5);
  r0 = (r0) + (136u);
  r1 = 8u;
  r14 = (base + 0x6EF7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EF7Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EF7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EF7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r4 = r0;
  r1 = 2u;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EF8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EF8Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EF9E;
  r0 = rc_rd32(r4 + 72u);
  r14 = (base + 0x6EF96u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EF96u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 2u;
  r14 = (base + 0x6EF9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EF9Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EF9E:
  r3 = 0u;
  rc_wr32(r4 + 72u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EFA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EFA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EFAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EF7C(ctx); if (!rc_finish_call(ctx, base + 0x6EFAEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  rc_wr32(r4 + 72u, r5);
  r0 = (r0) + (136u);
  r1 = 2u;
  r14 = (base + 0x6EFBAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6EFBAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EFBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EFBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r1 = 128u;
  r4 = r0;
  r1 = r1 << 2;
  r0 = (r5) + (0u);
  r14 = (base + 0x6EFCEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6EFCEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06EFE2;
  r0 = rc_rd32(r4 + 104u);
  r14 = (base + 0x6EFD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6EFD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 2;
  r14 = (base + 0x6EFE2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6EFE2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06EFE2:
  r3 = 0u;
  rc_wr32(r4 + 104u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EFE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06EFE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6EFF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EFBC(ctx); if (!rc_finish_call(ctx, base + 0x6EFF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 128u;
  rc_wr32(r4 + 104u, r5);
  r0 = (r0) + (136u);
  r1 = r1 << 2;
  r14 = (base + 0x6F000u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6F000u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F004u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F004(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r4 = r0;
  r1 = 4u;
  r0 = (r5) + (0u);
  r14 = (base + 0x6F014u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6F014u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F026;
  r0 = rc_rd32(r4 + 76u);
  r14 = (base + 0x6F01Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6F01Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 4u;
  r14 = (base + 0x6F026u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6F026u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F026:
  r3 = 0u;
  rc_wr32(r4 + 76u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F02Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F02C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6F036u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F004(ctx); if (!rc_finish_call(ctx, base + 0x6F036u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  rc_wr32(r4 + 76u, r5);
  r0 = (r0) + (136u);
  r1 = 4u;
  r14 = (base + 0x6F042u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6F042u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F044u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F044(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 136u;
  r4 = r0;
  r1 = 1u;
  r0 = (r5) + (0u);
  r14 = (base + 0x6F054u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF8(ctx); if (!rc_finish_call(ctx, base + 0x6F054u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F066;
  r0 = rc_rd32(r4 + 64u);
  r14 = (base + 0x6F05Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031634(ctx); if (!rc_finish_call(ctx, base + 0x6F05Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 1u;
  r14 = (base + 0x6F066u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAF0(ctx); if (!rc_finish_call(ctx, base + 0x6F066u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F066:
  r3 = 0u;
  rc_wr32(r4 + 64u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F06Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F06C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F074u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EF7C(ctx); if (!rc_finish_call(ctx, base + 0x6F074u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F07Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F044(ctx); if (!rc_finish_call(ctx, base + 0x6F07Au, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F080u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F004(ctx); if (!rc_finish_call(ctx, base + 0x6F080u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F086u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EF3C(ctx); if (!rc_finish_call(ctx, base + 0x6F086u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F08Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EEFC(ctx); if (!rc_finish_call(ctx, base + 0x6F08Cu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F092u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EEBC(ctx); if (!rc_finish_call(ctx, base + 0x6F092u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F098u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EE7C(ctx); if (!rc_finish_call(ctx, base + 0x6F098u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F09Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EE3C(ctx); if (!rc_finish_call(ctx, base + 0x6F09Eu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EDF4(ctx); if (!rc_finish_call(ctx, base + 0x6F0A4u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EFBC(ctx); if (!rc_finish_call(ctx, base + 0x6F0AAu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EDAC(ctx); if (!rc_finish_call(ctx, base + 0x6F0B0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06ED64(ctx); if (!rc_finish_call(ctx, base + 0x6F0B6u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06ED1C(ctx); if (!rc_finish_call(ctx, base + 0x6F0BCu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06ECD4(ctx); if (!rc_finish_call(ctx, base + 0x6F0C2u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EC8C(ctx); if (!rc_finish_call(ctx, base + 0x6F0C8u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EC44(ctx); if (!rc_finish_call(ctx, base + 0x6F0CEu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EBF8(ctx); if (!rc_finish_call(ctx, base + 0x6F0D4u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F0DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EBA4(ctx); if (!rc_finish_call(ctx, base + 0x6F0DAu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F0DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F0DC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6F0E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F044(ctx); if (!rc_finish_call(ctx, base + 0x6F0E6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  rc_wr32(r4 + 64u, r5);
  r0 = (r0) + (136u);
  r1 = 1u;
  r14 = (base + 0x6F0F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE8(ctx); if (!rc_finish_call(ctx, base + 0x6F0F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F0F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F0F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r0 = rc_rd32(r0 + 92u);
  r4 = r1;
  if (r0 == 0u) goto L_06F11E;
  r14 = (base + 0x6F104u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08CEDC(ctx); if (!rc_finish_call(ctx, base + 0x6F104u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06F11E;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06F11C;
L_06F10C:
  r1 = (r4) + (0u);
  r14 = (base + 0x6F112u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080E0C(ctx); if (!rc_finish_call(ctx, base + 0x6F112u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06F11C;
L_06F114:
  r0 = rc_rd32(r4 + 0u);
  r0 = r0 - 2u;
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
L_06F11C:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_06F11E:
  r0 = rc_rd32(r5 + 112u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06F10C;
  goto L_06F114;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F128u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F128(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = rc_rd32(r0 + 92u);
  r5 = r1;
  if (r0 == 0u) goto L_06F142;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 72u);
  r14 = (base + 0x6F13Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06F142;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06F14E;
L_06F142:
  r0 = rc_rd32(r4 + 112u);
  if (r0 == 0u) goto L_06F14E;
  r1 = (r5) + (0u);
  r14 = (base + 0x6F14Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080D34(ctx); if (!rc_finish_call(ctx, base + 0x6F14Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F14E:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F150u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F150(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6F15Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EA94(ctx); if (!rc_finish_call(ctx, base + 0x6F15Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F174;
  r0 = rc_rd32(r4 + 124u);
  if (r0 == 0u) goto L_06F174;
  r3 = rc_rd32(r0 + 0u);
  r1 = (r5) + (0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x6F16Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F174;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_06F172:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_06F174:
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6F17Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031B54(ctx); if (!rc_finish_call(ctx, base + 0x6F17Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06F172;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F180u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F180(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r4 = (r0) + (0u);
  r13 -= 12u;
  r0 = rc_rd32_a(base + 0x6F294u);
  r14 = (base + 0x6F18Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F18Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F290;
  r3 = rc_rd32(r4 + 64u);
  if (r3 == 0u) goto L_06F1B6;
  r0 = rc_rd32_a(base + 0x6F298u);
  r14 = (base + 0x6F19Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F19Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F1B6;
  r5 = r13 + 4u;
  r1 = rc_rd32_a(base + 0x6F29Cu);
  r0 = (r5) + (0u);
  r14 = (base + 0x6F1AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03CE84(ctx); if (!rc_finish_call(ctx, base + 0x6F1AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 64u);
  r14 = (base + 0x6F1B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07D19C(ctx); if (!rc_finish_call(ctx, base + 0x6F1B0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6F1B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02DF30(ctx); if (!rc_finish_call(ctx, base + 0x6F1B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F1B6:
  r3 = rc_rd32(r4 + 72u);
  if (r3 == 0u) goto L_06F1DC;
  r0 = rc_rd32_a(base + 0x6F2A0u);
  r14 = (base + 0x6F1C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F1C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F1DC;
  r5 = r13 + 4u;
  r1 = rc_rd32_a(base + 0x6F2A4u);
  r0 = (r5) + (0u);
  r14 = (base + 0x6F1D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03CE84(ctx); if (!rc_finish_call(ctx, base + 0x6F1D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 72u);
  r14 = (base + 0x6F1D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D898(ctx); if (!rc_finish_call(ctx, base + 0x6F1D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6F1DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02DF30(ctx); if (!rc_finish_call(ctx, base + 0x6F1DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F1DC:
  r0 = rc_rd32_a(base + 0x6F2A8u);
  r14 = (base + 0x6F1E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F1E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F1EC;
  r0 = (r4) + (0u);
  r14 = (base + 0x6F1ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031E98(ctx); if (!rc_finish_call(ctx, base + 0x6F1ECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F1EC:
  r3 = rc_rd32(r4 + 80u);
  if (r3 == 0u) goto L_06F212;
  r0 = rc_rd32_a(base + 0x6F2ACu);
  r14 = (base + 0x6F1F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F1F8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F212;
  r5 = r13 + 4u;
  r1 = rc_rd32_a(base + 0x6F2B0u);
  r0 = (r5) + (0u);
  r14 = (base + 0x6F206u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03CE84(ctx); if (!rc_finish_call(ctx, base + 0x6F206u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 80u);
  r14 = (base + 0x6F20Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08EE1C(ctx); if (!rc_finish_call(ctx, base + 0x6F20Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6F212u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02DF30(ctx); if (!rc_finish_call(ctx, base + 0x6F212u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F212:
  r3 = rc_rd32(r4 + 92u);
  if (r3 == 0u) goto L_06F22A;
  r0 = rc_rd32_a(base + 0x6F2B4u);
  r14 = (base + 0x6F21Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F21Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F22A;
  r0 = rc_rd32(r4 + 92u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 80u);
  r14 = (base + 0x6F22Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F22A:
  r3 = rc_rd32(r4 + 112u);
  if (r3 == 0u) goto L_06F240;
  r0 = rc_rd32_a(base + 0x6F2B8u);
  r14 = (base + 0x6F236u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F236u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F240;
  r0 = rc_rd32(r4 + 112u);
  r14 = (base + 0x6F240u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08104C(ctx); if (!rc_finish_call(ctx, base + 0x6F240u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F240:
  r3 = rc_rd32(r4 + 116u);
  if (r3 == 0u) goto L_06F258;
  r0 = rc_rd32_a(base + 0x6F2BCu);
  r14 = (base + 0x6F24Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F24Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F258;
  r0 = rc_rd32(r4 + 116u);
  r1 = (r4) + (0u);
  r14 = (base + 0x6F258u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08596C(ctx); if (!rc_finish_call(ctx, base + 0x6F258u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F258:
  r0 = (r4) + (0u);
  r14 = (base + 0x6F25Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EA94(ctx); if (!rc_finish_call(ctx, base + 0x6F25Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F274;
  r0 = rc_rd32_a(base + 0x6F2C0u);
  r14 = (base + 0x6F268u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F268u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F274;
  r0 = rc_rd32(r4 + 124u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 80u);
  r14 = (base + 0x6F274u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F274:
  r5 = r4;
  r5 = r5 + 8u;
  r3 = rc_rd32(r5 + 124u);
  if (r3 == 0u) goto L_06F290;
  r0 = rc_rd32_a(base + 0x6F2C4u);
  r14 = (base + 0x6F284u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x6F284u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F290;
  r0 = rc_rd32(r5 + 124u);
  r1 = (r4) + (0u);
  r14 = (base + 0x6F290u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0795B4(ctx); if (!rc_finish_call(ctx, base + 0x6F290u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F290:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F2C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F2C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6F2FCu);
  r4 = r0;
  r2 = rc_rd32(r3 + 0u);
  r3 = 206u;
  r3 = r3 << 1;
  r3 = rc_rd8((r2 + r3));
  if (r3 == 0u) goto L_06F2F2;
  r0 = rc_rd32(r0 + 88u);
  if (r0 == 0u) goto L_06F2E4;
  r14 = (base + 0x6F2E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071F38(ctx); if (!rc_finish_call(ctx, base + 0x6F2E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F2E4:
  r0 = rc_rd32(r4 + 68u);
  if (r0 == 0u) goto L_06F2F2;
  r3 = rc_rd32(r0 + 0u);
  r1 = (r4) + (0u);
  r3 = rc_rd32(r3 + 72u);
  r14 = (base + 0x6F2F2u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F2F2:
  r0 = (r4) + (0u);
  r14 = (base + 0x6F2F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03177C(ctx); if (!rc_finish_call(ctx, base + 0x6F2F8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F300u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F300(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F308u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031AD4(ctx); if (!rc_finish_call(ctx, base + 0x6F308u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 108u);
  if (r0 == 0u) goto L_06F316;
  r3 = rc_rd32(r0 + 0u);
  r1 = (r4) + (0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x6F316u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F316:
  r0 = rc_rd32(r4 + 92u);
  if (r0 == 0u) goto L_06F322;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x6F322u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F322:
  r0 = rc_rd32(r4 + 72u);
  if (r0 == 0u) goto L_06F32C;
  r14 = (base + 0x6F32Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06D92C(ctx); if (!rc_finish_call(ctx, base + 0x6F32Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F32C:
  r0 = rc_rd32(r4 + 112u);
  if (r0 == 0u) goto L_06F336;
  r14 = (base + 0x6F336u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080DE0(ctx); if (!rc_finish_call(ctx, base + 0x6F336u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F336:
  r0 = rc_rd32(r4 + 116u);
  if (r0 == 0u) goto L_06F340;
  r14 = (base + 0x6F340u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0853B8(ctx); if (!rc_finish_call(ctx, base + 0x6F340u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F340:
  r0 = rc_rd32(r4 + 124u);
  if (r0 == 0u) goto L_06F34C;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x6F34Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F34C:
  r3 = r4 + 4u;
  r0 = rc_rd32(r3 + 124u);
  if (r0 == 0u) goto L_06F35C;
  r3 = rc_rd32(r0 + 0u);
  r1 = (r4) + (0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x6F35Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F35C:
  r3 = r4;
  r3 = r3 + 8u;
  r0 = rc_rd32(r3 + 124u);
  if (r0 == 0u) goto L_06F36A;
  r14 = (base + 0x6F36Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_079390(ctx); if (!rc_finish_call(ctx, base + 0x6F36Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F36A:
  r0 = rc_rd32(r4 + 100u);
  if (r0 == 0u) goto L_06F376;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 80u);
  r14 = (base + 0x6F376u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F376:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F378u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F378(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6F380u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F388u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06F388(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F390u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031DDC(ctx); if (!rc_finish_call(ctx, base + 0x6F390u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F396u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F06C(ctx); if (!rc_finish_call(ctx, base + 0x6F396u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F398u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F398(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6F3A0u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F3A8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06F3A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F3B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031D04(ctx); if (!rc_finish_call(ctx, base + 0x6F3B0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (136u);
  r14 = (base + 0x6F3B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAE0(ctx); if (!rc_finish_call(ctx, base + 0x6F3B8u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F3BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAC0(ctx); if (!rc_finish_call(ctx, base + 0x6F3BEu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F3C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F3C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6F3C8u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F3D0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06F3D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6F3F4u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (136u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x6F3E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F06C(ctx); if (!rc_finish_call(ctx, base + 0x6F3E4u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F3EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031E6C(ctx); if (!rc_finish_call(ctx, base + 0x6F3EAu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F3F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6F3F0u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F3F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F3F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x6F400u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F408u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_06F408(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6F428u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (136u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x6F41Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F06C(ctx); if (!rc_finish_call(ctx, base + 0x6F41Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F422u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031E6C(ctx); if (!rc_finish_call(ctx, base + 0x6F422u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F42Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F42C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6F44Cu);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (136u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x6F440u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F06C(ctx); if (!rc_finish_call(ctx, base + 0x6F440u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F446u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031E6C(ctx); if (!rc_finish_call(ctx, base + 0x6F446u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F450u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F450(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F458u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031C04(ctx); if (!rc_finish_call(ctx, base + 0x6F458u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6F4A0u);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 136u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 12u, r3);
  r0 = (r0) + (136u);
  r14 = (base + 0x6F46Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAD8(ctx); if (!rc_finish_call(ctx, base + 0x6F46Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r4 + 4u;
  r3 = 0u;
  rc_wr32(r2 + 124u, r3);
  r2 = r2 + 4u;
  r0 = (r4) + (0u);
  rc_wr32(r4 + 72u, r3);
  rc_wr32(r4 + 64u, r3);
  rc_wr32(r4 + 76u, r3);
  rc_wr32(r4 + 80u, r3);
  rc_wr32(r4 + 84u, r3);
  rc_wr32(r4 + 88u, r3);
  rc_wr32(r4 + 92u, r3);
  rc_wr32(r4 + 96u, r3);
  rc_wr32(r4 + 100u, r3);
  rc_wr32(r4 + 104u, r3);
  rc_wr32(r4 + 68u, r3);
  rc_wr32(r4 + 108u, r3);
  rc_wr32(r4 + 112u, r3);
  rc_wr32(r4 + 116u, r3);
  rc_wr32(r4 + 120u, r3);
  rc_wr32(r4 + 124u, r3);
  rc_wr32(r2 + 124u, r3);
  r14 = (base + 0x6F49Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAC0(ctx); if (!rc_finish_call(ctx, base + 0x6F49Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F4A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F4A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 140u;
  r14 = (base + 0x6F4ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6F4ACu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F4B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F450(ctx); if (!rc_finish_call(ctx, base + 0x6F4B2u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06F4BA;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06F4BE;
L_06F4BA:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_06F4BE:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F4D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F4D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F4DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031C04(ctx); if (!rc_finish_call(ctx, base + 0x6F4DCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6F524u);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 136u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 12u, r3);
  r0 = (r0) + (136u);
  r14 = (base + 0x6F4F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAD8(ctx); if (!rc_finish_call(ctx, base + 0x6F4F0u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r4 + 4u;
  r3 = 0u;
  rc_wr32(r2 + 124u, r3);
  r2 = r2 + 4u;
  r0 = (r4) + (0u);
  rc_wr32(r4 + 72u, r3);
  rc_wr32(r4 + 64u, r3);
  rc_wr32(r4 + 76u, r3);
  rc_wr32(r4 + 80u, r3);
  rc_wr32(r4 + 84u, r3);
  rc_wr32(r4 + 88u, r3);
  rc_wr32(r4 + 92u, r3);
  rc_wr32(r4 + 96u, r3);
  rc_wr32(r4 + 100u, r3);
  rc_wr32(r4 + 104u, r3);
  rc_wr32(r4 + 68u, r3);
  rc_wr32(r4 + 108u, r3);
  rc_wr32(r4 + 112u, r3);
  rc_wr32(r4 + 116u, r3);
  rc_wr32(r4 + 120u, r3);
  rc_wr32(r4 + 124u, r3);
  rc_wr32(r2 + 124u, r3);
  r14 = (base + 0x6F520u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EAC0(ctx); if (!rc_finish_call(ctx, base + 0x6F520u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F528u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F528(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F530u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03166C(ctx); if (!rc_finish_call(ctx, base + 0x6F530u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 92u);
  if (r0 == 0u) goto L_06F53E;
  r3 = rc_rd32(r0 + 0u);
  r1 = (r4) + (0u);
  r3 = rc_rd32(r3 + 68u);
  r14 = (base + 0x6F53Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F53E:
  r0 = rc_rd32(r4 + 68u);
  if (r0 == 0u) goto L_06F54C;
  r3 = rc_rd32(r0 + 0u);
  r1 = (r4) + (0u);
  r3 = rc_rd32(r3 + 68u);
  r14 = (base + 0x6F54Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F54C:
  r0 = rc_rd32(r4 + 36u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06F56A;
  r3 = rc_rd32(r4 + 16u);
  { uint32_t _c = (r3 >> 30) & 1u; r2 = r3 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_06F562;
  r0 = (r0) + (20u);
  r1 = 16u;
  r14 = (base + 0x6F560u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00B5D0(ctx); if (!rc_finish_call(ctx, base + 0x6F560u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06F56A;
L_06F562:
  r3 = rc_rd32(r0 + 20u);
  r2 = 16u;
  r3 &= ~r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 20u, r3);
L_06F56A:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F56Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F56C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x6F58Cu);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F576u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x6F576u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6F590u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x6F594u);
  r2 = rc_rd32_a(base + 0x6F598u);
  r14 = (base + 0x6F588u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x6F588u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F59Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F59C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r0 == 0u) goto L_06F5C2;
  r3 = rc_rd32(r0 + 48u);
  if (r3 == 0u) goto L_06F5C2;
  r0 = rc_rd32(r3 + 20u);
  if (r0 == 0u) goto L_06F5C2;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x6F5B4u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F5C2;
  r3 = rc_rd32(r0 + 0u);
  r3 = (r3) + (136u);
  r3 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6F5C0u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_06F5C4;
L_06F5C2:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_06F5C4:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F5C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F5C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  if (r0 == 0u) goto L_06F5E0;
  r3 = rc_rd32(r0 + 48u);
  if (r3 == 0u) goto L_06F5E0;
  r5 = rc_rd32(r3 + 20u);
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06F5E2;
  r4 = rc_rd16(r5 + 36u);
  goto L_06F5E4;
L_06F5E0:
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
L_06F5E2:
  r4 = rc_rd32_a(base + 0x6F620u);
L_06F5E4:
  if (r1 != 0u) goto L_06F61A;
  if (r5 == 0u) goto L_06F61A;
  r3 = (uint32_t)(int32_t)(int16_t)r4;
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06F61A;
  r3 = rc_rd32_a(base + 0x6F624u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 36u);
  r0 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6F5FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_057A64(ctx); if (!rc_finish_call(ctx, base + 0x6F5FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x6F606u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6F606u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 0u;
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6F610u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03EF64(ctx); if (!rc_finish_call(ctx, base + 0x6F610u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0 & 0xFFFFu;
  r0 = (r5) + (0u);
  r1 = (uint32_t)(int32_t)(int16_t)r4;
  r14 = (base + 0x6F61Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03DD10(ctx); if (!rc_finish_call(ctx, base + 0x6F61Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F61A:
  r0 = (uint32_t)(int32_t)(int16_t)r4;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F628u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F628(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F630u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F630(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r4 = rc_rd32_a(base + 0x6F7A8u);
  r6 = r0;
  r13 += r4;
  r0 = r13 + 36u;
  rc_wr32_a(r13 + 36u, r1);
  rc_wr32(r0 + 8u, r3);
  rc_wr32(r0 + 4u, r2);
  r0 = (r6) + (0u);
  r14 = (base + 0x6F646u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6F646u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r13 + 500u;
  { uint32_t _a = r0; r1 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r5 = rc_rd32(_a + 8u); r0 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r5); r3 = _a + 12u; }
  r1 = rc_rd32_a(r13 + 536u);
  if ((int32_t)r1 >= (int32_t)0u) goto L_06F666;
  r3 = rc_rd32(r6 + 48u);
  r0 = rc_rd32(r3 + 20u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x6F65Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  r3 = (r3) + (136u);
  r3 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6F664u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 536u, r0);
L_06F666:
  r3 = rc_rd32_a(base + 0x6F7ACu);
  r4 = r13 + 500u;
  r5 = r13 + 36u;
  r3 = rc_rd32(r3 + 0u);
  r7 = 1u;
  r3 = rc_rd32(r3 + 36u);
  r0 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6F678u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_057A64(ctx); if (!rc_finish_call(ctx, base + 0x6F678u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 0u;
  rc_wr32_a(r13 + 28u, r0);
  r0 = (r6) + (0u);
  r14 = (base + 0x6F682u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F5C8(ctx); if (!rc_finish_call(ctx, base + 0x6F682u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r13 + 460u;
  r1 = rc_rd32_a(r13 + 540u);
  rc_wr32_a(r13 + 0u, r3);
  r3 = rc_rd32_a(r13 + 536u);
  rc_wr32_a(r13 + 12u, r1);
  rc_wr32_a(r13 + 8u, r3);
  r1 = r4;
  r3 = (r5) + (0u);
  rc_wr32_a(r13 + 4u, r7);
  r2 = (uint32_t)(int32_t)(int16_t)r0;
  r0 = rc_rd32_a(r13 + 28u);
  r14 = (base + 0x6F69Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03FAA0(ctx); if (!rc_finish_call(ctx, base + 0x6F69Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r13;
  r2 = rc_rd32_a(r13 + 460u);
  r3 = r3 + 177u;
  r3 = r3 + 255u;
  r1 = r4;
  rc_wr32_a(r13 + 28u, r2);
  r4 = r13 + 484u;
  r2 = r5;
  rc_wr32_a(r13 + 20u, r3);
  r0 = r3;
  r3 = (r6) + (0u);
  r14 = (base + 0x6F6B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FD44(ctx); if (!rc_finish_call(ctx, base + 0x6F6B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 484u, r3);
  rc_wr32(r4 + 4u, r3);
  rc_wr32(r4 + 8u, r3);
  r3 = rc_rd8(r4 + 12u);
  r0 = r4;
  r3 &= ~r7;
  r7 = (r3) + (0u);
  r3 = 2u;
  r7 &= ~r3;
  rc_wr8(r4 + 12u, (uint8_t)r7);
  r14 = (base + 0x6F6D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F628(ctx); if (!rc_finish_call(ctx, base + 0x6F6D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6F6D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05E57C(ctx); if (!rc_finish_call(ctx, base + 0x6F6D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 48u;
L_06F6D8:
  r0 = (r4) + (0u);
  r14 = (base + 0x6F6DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCE8(ctx); if (!rc_finish_call(ctx, base + 0x6F6DEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32_a(r13 + 20u);
  r4 = r4 + 24u;
  (void)rc_sub_f(&cpsr, r4, r5, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06F6D8;
  r0 = r13 + 484u;
  r3 = rc_rd8(r0 + 12u);
  { uint32_t _c = (r3 >> 1) & 1u; r1 = r3 << 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 4u)) goto L_06F6F2;
  r14 = (base + 0x6F6F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05E568(ctx); if (!rc_finish_call(ctx, base + 0x6F6F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06F6F2:
  r5 = r13 + 484u;
  r3 = r13 + 48u;
  rc_wr32_a(r13 + 484u, r3);
  r2 = rc_rd8(r5 + 12u);
  r3 = 16u;
  rc_wr32(r5 + 8u, r3);
  r3 = 1u;
  r3 |= r2;
  rc_wr8(r5 + 12u, (uint8_t)r3);
  r3 = rc_rd32_a(base + 0x6F7ACu);
  r7 = 0u;
  rc_wr32(r5 + 4u, r7);
  r3 = rc_rd32(r3 + 0u);
  r1 = 0u;
  r0 = (r6) + (0u);
  r4 = rc_rd32(r3 + 36u);
  r3 = rc_rd32(r4 + 0u);
  r3 = rc_rd32(r3 + 12u);
  rc_wr32_a(r13 + 32u, r3);
  r14 = (base + 0x6F71Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F5C8(ctx); if (!rc_finish_call(ctx, base + 0x6F71Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 4u;
  rc_wr32_a(r13 + 0u, r2);
  rc_wr32_a(r13 + 4u, r7);
  rc_wr32_a(r13 + 8u, r7);
  rc_wr32_a(r13 + 12u, r7);
  r1 = r13 + 432u;
  r2 = r5;
  r3 = (uint32_t)(int32_t)(int16_t)r0;
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 32u);
  r14 = (base + 0x6F732u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6F738u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE90(ctx); if (!rc_finish_call(ctx, base + 0x6F738u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 484u);
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_06F790;
L_06F73E:
  r3 = rc_rd32(r4 + 0u);
  { uint32_t _c = (r3 >> 3) & 1u; r5 = r3 << 29; cpsr = rc_set_nzc(cpsr, r5, _c); }
  if (rc_cond(cpsr, 5u)) goto L_06F78E;
  r6 = rc_rd32(r4 + 16u);
  r1 = rc_rd32_a(r13 + 540u);
  if ((int32_t)r6 >= (int32_t)r1) goto L_06F794;
  r2 = rc_rd32_a(r13 + 28u);
  if ((int32_t)r6 >= (int32_t)r2) goto L_06F794;
  r5 = rc_rd32(r4 + 20u);
  r3 = rc_rd32(r5 + 48u);
  r2 = rc_rd32(r3 + 28u);
  r3 = rc_rd32_a(base + 0x6F7B0u);
  if ((int32_t)r2 <= (int32_t)r3) goto L_06F78E;
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 8;
  r14 = (base + 0x6F768u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x6F768u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_06F78E;
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 9;
  r14 = (base + 0x6F776u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x6F776u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_06F78E;
  r3 = rc_rd32_a(r13 + 536u);
  r4 = r3 << 1;
  r4 = rc_sub_f(&cpsr, r6, r4, 0u);
  if (rc_cond(cpsr, 5u)) goto L_06F784;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_06F784:
  r5 = rc_rd32_a(r13 + 28u);
  if ((int32_t)r4 <= (int32_t)r5) goto L_06F796;
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
  goto L_06F796;
L_06F78E:
  r4 = rc_add_f(&cpsr, r4, 24u, 0u);
L_06F790:
  (void)rc_sub_f(&cpsr, r4, r7, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06F73E;
L_06F794:
  r4 = rc_rd32_a(r13 + 28u);
L_06F796:
  r0 = r13 + 484u;
  r14 = (base + 0x6F79Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05E490(ctx); if (!rc_finish_call(ctx, base + 0x6F79Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 129u;
  r3 = r3 << 2;
  r13 += r3;
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F7B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F7B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 52u;
  r4 = r13 + 12u;
  rc_wr32_a(r13 + 12u, r1);
  rc_wr32(r4 + 8u, r3);
  rc_wr32(r4 + 4u, r2);
  r7 = (r0) + (0u);
  r14 = (base + 0x6F7C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6F7C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r13 + 36u;
  r1 = r4;
  r2 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x6F7D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x6F7D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6F7D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0728(ctx); if (!rc_finish_call(ctx, base + 0x6F7D8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r0;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_06F7E2;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_06F812;
L_06F7E2:
  r4 = r13 + 24u;
  r2 = r6;
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6F7EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00B854(ctx); if (!rc_finish_call(ctx, base + 0x6F7EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r0 = r5;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r3 = rc_rd32_a(r13 + 72u);
  rc_wr32_a(r13 + 4u, r6);
  rc_wr32_a(r13 + 0u, r3);
  r0 = (r7) + (0u);
  r2 = rc_rd32(r5 + 4u);
  r3 = rc_rd32(r5 + 8u);
  r1 = rc_rd32_a(r13 + 36u);
  r14 = (base + 0x6F808u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F630(ctx); if (!rc_finish_call(ctx, base + 0x6F808u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r6 >> 31;
  r2 = (uint32_t)((int32_t)r0 >> 31);
  (void)rc_sub_f(&cpsr, r0, r6, 0u);
  r2 = rc_add_f(&cpsr, r2, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r0 = r2 & 0xFFu;
L_06F812:
  r13 += 52u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F818u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F818(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 36u;
  r6 = r0;
  r0 = r1;
  r4 = (r1) + (0u);
  rc_wr32_a(r13 + 56u, r2);
  rc_wr32_a(r13 + 60u, r3);
  r14 = (base + 0x6F82Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x6F82Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r13 + 20u;
  r3 = r5;
  { uint32_t _a = r0; r1 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r7 = rc_rd32(_a + 8u); r0 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r2); rc_wr32(_a + 8u, r7); r3 = _a + 12u; }
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 68u);
  r1 = rc_rd32_a(r13 + 56u);
  rc_wr32_a(r13 + 0u, r3);
  r3 = rc_rd32_a(base + 0x6F86Cu);
  r2 = rc_rd32_a(r13 + 60u);
  rc_wr32_a(r13 + 4u, r3);
  r3 = rc_rd32_a(r13 + 64u);
  r14 = (base + 0x6F848u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F630(ctx); if (!rc_finish_call(ctx, base + 0x6F848u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 8u;
  r1 = r13 + 56u;
  r2 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6F854u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004828(ctx); if (!rc_finish_call(ctx, base + 0x6F854u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = r5;
  r2 = r4;
  { uint32_t _x = rc_rd32(r1) + rc_rd32(r2), _y = rc_rd32(r1 + 4u) + rc_rd32(r2 + 4u), _z = rc_rd32(r1 + 8u) + rc_rd32(r2 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r13 += 36u;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); r13 += 16u;
  r3 = rc_rd32_a(r13 + 0u); r13 += 4u;
  r13 += 8u;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r3); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F870u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F870(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  (void)rc_sub_f(&cpsr, r2, r1, 0u);
  r1 = rc_sub_f(&cpsr, r1, r1, (cpsr & CPSR_C) ? 0u : 1u);
  r0 = rc_sub_f(&cpsr, 0u, r1, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F878u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F878(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32(r2 + 0u);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F884u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F884(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32(r1 + 4u);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F890u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F890(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F898u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F898(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F8A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F8A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd32(r0 + 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r2 + 0u, (uint8_t)r3);
  r2 = rc_rd32(r0 + 0u);
  rc_wr32(r2 + 4u, r3);
  r3 = rc_rd32(r0 + 0u);
  rc_wr32(r3 + 8u, r3);
  r3 = rc_rd32(r0 + 0u);
  rc_wr32(r3 + 12u, r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F8B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F8B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 0u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F8B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F8B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x6F8C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8B4(ctx); if (!rc_finish_call(ctx, base + 0x6F8C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F8C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F8C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F8D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8B8(ctx); if (!rc_finish_call(ctx, base + 0x6F8D0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F8D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F8D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r1 + 0u);
  r4 = (r0) + (0u);
  r1 = rc_rd32(r3 + 8u);
  r14 = (base + 0x6F8E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8B4(ctx); if (!rc_finish_call(ctx, base + 0x6F8E0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F8E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F8E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r2;
  r5 = (r0) + (0u);
  r14 = (base + 0x6F8EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F898(ctx); if (!rc_finish_call(ctx, base + 0x6F8EEu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r4 + 0u);
  r0 = (r5) + (0u);
  rc_wr8(r5 + 4u, (uint8_t)r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F8F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F8F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r7 = rc_rd32(r0 + 0u);
  r13 -= 12u;
  r0 = r0 + 8u;
  r4 = rc_rd32(r7 + 4u);
  r6 = r1;
  rc_wr32_a(r13 + 4u, r0);
  r5 = rc_add_f(&cpsr, r7, 0u, 0u);
  goto L_06F920;
L_06F90A:
  r1 = rc_rd32(r4 + 16u);
  r2 = rc_rd32(r6 + 0u);
  r0 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x6F914u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F870(ctx); if (!rc_finish_call(ctx, base + 0x6F914u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_06F91E;
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
  r4 = rc_rd32(r4 + 8u);
  goto L_06F920;
L_06F91E:
  r4 = rc_rd32(r4 + 12u);
L_06F920:
  if (r4 != 0u) goto L_06F90A;
  if (r5 == r7) goto L_06F938;
  r1 = rc_rd32(r6 + 0u);
  r2 = rc_rd32(r5 + 16u);
  r0 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x6F932u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F870(ctx); if (!rc_finish_call(ctx, base + 0x6F932u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_06F938;
  r7 = rc_add_f(&cpsr, r5, 0u, 0u);
L_06F938:
  r13 += 12u;
  r0 = (r7) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F940u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F940(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x6F94Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8F8(ctx); if (!rc_finish_call(ctx, base + 0x6F94Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6F954u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8B4(ctx); if (!rc_finish_call(ctx, base + 0x6F954u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F958u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F958(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6F960u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F940(ctx); if (!rc_finish_call(ctx, base + 0x6F960u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F964u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F964(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 24u;
  r5 = r0;
  r6 = r13 + 20u;
  r5 = r5 + 4u;
  r0 = (r6) + (0u);
  rc_wr32_a(r13 + 4u, r1);
  r14 = (base + 0x6F976u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F890(ctx); if (!rc_finish_call(ctx, base + 0x6F976u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 16u;
  r1 = (r5) + (0u);
  r2 = r13 + 4u;
  r14 = (base + 0x6F980u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F958(ctx); if (!rc_finish_call(ctx, base + 0x6F980u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 12u;
  r3 = rc_rd32_a(r13 + 16u);
  r0 = r4;
  r1 = (r5) + (0u);
  rc_wr32_a(r13 + 20u, r3);
  r14 = (base + 0x6F98Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8C8(ctx); if (!rc_finish_call(ctx, base + 0x6F98Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x6F996u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031C8(ctx); if (!rc_finish_call(ctx, base + 0x6F996u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06F99E;
  r3 = rc_rd32_a(r13 + 20u);
  r0 = rc_rd32(r3 + 20u);
L_06F99E:
  r13 += 24u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F9A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F9A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32(r1 + 4u);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F9B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F9B0(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x6F9B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9A4(ctx); if (!rc_finish_call(ctx, base + 0x6F9B6u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F9B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F9B8(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x6F9BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B00(ctx); if (!rc_finish_call(ctx, base + 0x6F9BEu, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F9C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F9C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32(r0 + 16u);
  r14 = (base + 0x6F9C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B34(ctx); if (!rc_finish_call(ctx, base + 0x6F9C8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F9CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F9CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = rc_rd32(r0 + 0u);
  r14 = (base + 0x6F9D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093E24(ctx); if (!rc_finish_call(ctx, base + 0x6F9D6u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F9DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F9DC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = 24u;
  r14 = (base + 0x6F9E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B78(ctx); if (!rc_finish_call(ctx, base + 0x6F9E4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6F9E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06F9E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = (r1) + (0u);
  r14 = (base + 0x6F9F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9DC(ctx); if (!rc_finish_call(ctx, base + 0x6F9F0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r4 = r0;
  r0 = (r0) + (16u);
  r14 = (base + 0x6F9FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9B0(ctx); if (!rc_finish_call(ctx, base + 0x6F9FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FA00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FA00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r0 == 0u) goto L_06FA0C;
  r1 = 24u;
  r14 = (base + 0x6FA0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B8C(ctx); if (!rc_finish_call(ctx, base + 0x6FA0Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06FA0C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FA10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FA10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = rc_rd32(r0 + 0u);
  r14 = (base + 0x6FA1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA00(ctx); if (!rc_finish_call(ctx, base + 0x6FA1Au, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FA20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FA20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  goto L_06FA3A;
L_06FA28:
  r1 = rc_rd32(r4 + 12u);
  r0 = (r6) + (0u);
  r14 = (base + 0x6FA30u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA20(ctx); if (!rc_finish_call(ctx, base + 0x6FA30u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r5 = rc_rd32(r4 + 8u);
  r14 = (base + 0x6FA38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA00(ctx); if (!rc_finish_call(ctx, base + 0x6FA38u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
L_06FA3A:
  if (r4 != 0u) goto L_06FA28;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FA40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FA40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  r4 = r0;
  if (r3 == 0u) goto L_06FA62;
  r3 = rc_rd32(r0 + 0u);
  r1 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6FA52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA20(ctx); if (!rc_finish_call(ctx, base + 0x6FA52u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 0u);
  rc_wr32(r3 + 8u, r3);
  r2 = rc_rd32(r4 + 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r2 + 4u, r3);
  r2 = rc_rd32(r4 + 0u);
  rc_wr32(r2 + 12u, r2);
  rc_wr32(r4 + 4u, r3);
L_06FA62:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FA64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FA64(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x6FA6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA40(ctx); if (!rc_finish_call(ctx, base + 0x6FA6Au, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FA6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FA6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6FA74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA40(ctx); if (!rc_finish_call(ctx, base + 0x6FA74u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FA7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA10(ctx); if (!rc_finish_call(ctx, base + 0x6FA7Au, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FA80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FA80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6FA88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA6C(ctx); if (!rc_finish_call(ctx, base + 0x6FA88u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FA8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FA8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x6FAB4u);
  r5 = r0;
  r3 = r3 + 8u;
  r4 = r0;
  { uint32_t _a = r5; rc_wr32(_a + 0u, r3); r5 = _a + 4u; }
  r0 = (r5) + (0u);
  r14 = (base + 0x6FA9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA64(ctx); if (!rc_finish_call(ctx, base + 0x6FA9Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 16u);
  r14 = (base + 0x6FAA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B89E0(ctx); if (!rc_finish_call(ctx, base + 0x6FAA4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6FAAAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA80(ctx); if (!rc_finish_call(ctx, base + 0x6FAAAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FAB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FAB0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FAB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FAB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x6FADCu);
  r4 = r0;
  r5 = r0;
  r3 = r3 + 8u;
  { uint32_t _a = r4; rc_wr32(_a + 0u, r3); r4 = _a + 4u; }
  r0 = (r4) + (0u);
  r14 = (base + 0x6FACAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA64(ctx); if (!rc_finish_call(ctx, base + 0x6FACAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 16u);
  r14 = (base + 0x6FAD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B89E0(ctx); if (!rc_finish_call(ctx, base + 0x6FAD0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FAD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA80(ctx); if (!rc_finish_call(ctx, base + 0x6FAD6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FAE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FAE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 0u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r0 = rc_rd32(r1 + 0u);
  r1 = r3 + 4u;
  r3 = (r3) + (12u);
  r14 = (base + 0x6FAF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0938F4(ctx); if (!rc_finish_call(ctx, base + 0x6FAF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x6FAF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FA00(ctx); if (!rc_finish_call(ctx, base + 0x6FAF8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r3 = (r3) - (1u);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FB00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FB00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 12u;
  r4 = r13 + 4u;
  r5 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6FB0Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F898(ctx); if (!rc_finish_call(ctx, base + 0x6FB0Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6FB16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FAE0(ctx); if (!rc_finish_call(ctx, base + 0x6FB16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FB1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FB1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 28u;
  r7 = r0;
  r5 = r13 + 20u;
  rc_wr32_a(r13 + 4u, r1);
  r6 = (r7) + (4u);
  r14 = (base + 0x6FB2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9C0(ctx); if (!rc_finish_call(ctx, base + 0x6FB2Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x6FB32u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F890(ctx); if (!rc_finish_call(ctx, base + 0x6FB32u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 16u;
  r1 = (r6) + (0u);
  r2 = r13 + 4u;
  r14 = (base + 0x6FB3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F958(ctx); if (!rc_finish_call(ctx, base + 0x6FB3Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 12u;
  r3 = rc_rd32_a(r13 + 16u);
  r0 = r4;
  r1 = (r6) + (0u);
  rc_wr32_a(r13 + 20u, r3);
  r14 = (base + 0x6FB4Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8C8(ctx); if (!rc_finish_call(ctx, base + 0x6FB4Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x6FB52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031C8(ctx); if (!rc_finish_call(ctx, base + 0x6FB52u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06FB68;
  r4 = r13 + 8u;
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x6FB60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F898(ctx); if (!rc_finish_call(ctx, base + 0x6FB60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x6FB68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FB00(ctx); if (!rc_finish_call(ctx, base + 0x6FB68u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06FB68:
  r0 = (r7) + (0u);
  r14 = (base + 0x6FB6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9B8(ctx); if (!rc_finish_call(ctx, base + 0x6FB6Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 28u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FB74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FB74(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r6 = r3;
  r3 = rc_rd32(r1 + 0u);
  r7 = r0;
  r4 = r1;
  r5 = rc_rd32_a(r13 + 24u);
  if (r6 == r3) goto L_06FB98;
  if (r2 != 0u) goto L_06FB98;
  r0 = r1;
  r0 = (r0) + (8u);
  r1 = rc_rd32(r5 + 0u);
  r2 = rc_rd32(r6 + 16u);
  r14 = (base + 0x6FB94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F870(ctx); if (!rc_finish_call(ctx, base + 0x6FB94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06FBE0;
L_06FB98:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x6FBA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9E8(ctx); if (!rc_finish_call(ctx, base + 0x6FBA0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r6 + 8u, r0);
  r3 = rc_rd32(r4 + 0u);
  r5 = r0;
  (void)rc_sub_f(&cpsr, r6, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06FBB0;
  rc_wr32(r6 + 4u, r0);
  r3 = rc_rd32(r4 + 0u);
  goto L_06FBBA;
L_06FBB0:
  r2 = rc_rd32(r3 + 8u);
  (void)rc_sub_f(&cpsr, r6, r2, 0u);
  if (rc_cond(cpsr, 1u)) goto L_06FBBC;
  rc_wr32(r3 + 8u, r0);
  goto L_06FBBC;
L_06FBBA:
  rc_wr32(r3 + 12u, r5);
L_06FBBC:
  r3 = 0u;
  rc_wr32(r5 + 4u, r6);
  rc_wr32(r5 + 8u, r3);
  rc_wr32(r5 + 12u, r3);
  r1 = rc_rd32(r4 + 0u);
  r0 = r5;
  r1 = (r1) + (4u);
  r14 = (base + 0x6FBCEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936E4(ctx); if (!rc_finish_call(ctx, base + 0x6FBCEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r0 = r7;
  r3 = r3 + 1u;
  r1 = (r5) + (0u);
  rc_wr32(r4 + 4u, r3);
  r14 = (base + 0x6FBDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8B4(ctx); if (!rc_finish_call(ctx, base + 0x6FBDCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r7) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_06FBE0:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x6FBE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9E8(ctx); if (!rc_finish_call(ctx, base + 0x6FBE8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r6 + 12u, r0);
  r3 = rc_rd32(r4 + 0u);
  r5 = r0;
  r2 = rc_rd32(r3 + 12u);
  (void)rc_sub_f(&cpsr, r6, r2, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06FBBA;
  goto L_06FBBC;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FBF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FBF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 52u;
  r3 = r1;
  rc_wr32_a(r13 + 12u, r0);
  r6 = rc_rd32(r1 + 0u);
  r3 = r3 + 8u;
  r7 = r1;
  r4 = rc_rd32(r6 + 4u);
  rc_wr32_a(r13 + 20u, r3);
  r3 = 1u;
  r5 = rc_add_f(&cpsr, r2, 0u, 0u);
  rc_wr32_a(r13 + 16u, r3);
  goto L_06FC2C;
L_06FC12:
  r2 = rc_rd32(r4 + 16u);
  r1 = rc_rd32(r5 + 0u);
  r0 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x6FC1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F870(ctx); if (!rc_finish_call(ctx, base + 0x6FC1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 16u, r0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_06FC26;
  r3 = rc_rd32(r4 + 8u);
  goto L_06FC28;
L_06FC26:
  r3 = rc_rd32(r4 + 12u);
L_06FC28:
  r6 = r4;
  r4 = rc_add_f(&cpsr, r3, 0u, 0u);
L_06FC2C:
  if (r4 != 0u) goto L_06FC12;
  r0 = r13 + 40u;
  r1 = (r6) + (0u);
  r14 = (base + 0x6FC38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8B4(ctx); if (!rc_finish_call(ctx, base + 0x6FC38u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 16u);
  if (r3 == 0u) goto L_06FC70;
  r4 = r13 + 36u;
  r0 = r4;
  r1 = (r7) + (0u);
  r14 = (base + 0x6FC48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8D4(ctx); if (!rc_finish_call(ctx, base + 0x6FC48u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 40u;
  r1 = (r4) + (0u);
  r14 = (base + 0x6FC50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031BC(ctx); if (!rc_finish_call(ctx, base + 0x6FC50u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06FC6A;
  r4 = r13 + 32u;
  r2 = r6;
  r0 = r4;
  r1 = r7;
  r3 = (r6) + (0u);
  rc_wr32_a(r13 + 0u, r5);
  r14 = (base + 0x6FC64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FB74(ctx); if (!rc_finish_call(ctx, base + 0x6FC64u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r13;
  r2 = rc_add_f(&cpsr, r2, 47u, 0u);
  goto L_06FC94;
L_06FC6A:
  r0 = r13 + 40u;
  r14 = (base + 0x6FC70u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9CC(ctx); if (!rc_finish_call(ctx, base + 0x6FC70u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_06FC70:
  r3 = rc_rd32_a(r13 + 40u);
  r2 = rc_rd32(r5 + 0u);
  r0 = rc_rd32_a(r13 + 20u);
  r1 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6FC7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F870(ctx); if (!rc_finish_call(ctx, base + 0x6FC7Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_06FC9E;
  r4 = r13 + 28u;
  r2 = 0u;
  r0 = r4;
  r1 = r7;
  r3 = (r6) + (0u);
  rc_wr32_a(r13 + 0u, r5);
  r14 = (base + 0x6FC90u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FB74(ctx); if (!rc_finish_call(ctx, base + 0x6FC90u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r13;
  r2 = rc_add_f(&cpsr, r2, 46u, 0u);
L_06FC94:
  r3 = 1u;
  rc_wr8(r2 + 0u, (uint8_t)r3);
  r0 = rc_rd32_a(r13 + 12u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_06FCA8;
L_06FC9E:
  r2 = r13;
  r2 = rc_add_f(&cpsr, r2, 45u, 0u);
  r1 = r13 + 40u;
  rc_wr8(r2 + 0u, (uint8_t)r0);
  r0 = rc_rd32_a(r13 + 12u);
L_06FCA8:
  r14 = (base + 0x6FCACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8E4(ctx); if (!rc_finish_call(ctx, base + 0x6FCACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 12u);
  r13 += 52u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FCB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FCB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6FCBCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FBF8(ctx); if (!rc_finish_call(ctx, base + 0x6FCBCu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FCC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FCC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 32u;
  r4 = (r0) + (0u);
  rc_wr32_a(r13 + 12u, r1);
  r14 = (base + 0x6FCCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9C0(ctx); if (!rc_finish_call(ctx, base + 0x6FCCCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 12u);
  r5 = r13 + 24u;
  r6 = r13 + 16u;
  r2 = r13 + 12u;
  r0 = r5;
  r1 = (r1) + (4u);
  r14 = (base + 0x6FCDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F878(ctx); if (!rc_finish_call(ctx, base + 0x6FCDCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x6FCE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F884(ctx); if (!rc_finish_call(ctx, base + 0x6FCE4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r6;
  r1 = (r4) + (4u);
  r0 = r13;
  r14 = (base + 0x6FCEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FCB4(ctx); if (!rc_finish_call(ctx, base + 0x6FCEEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FCF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9B8(ctx); if (!rc_finish_call(ctx, base + 0x6FCF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 32u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FCF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FCF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = 0u;
  rc_wr32(r0 + 0u, r3);
  r4 = (r0) + (0u);
  r14 = (base + 0x6FD04u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F9DC(ctx); if (!rc_finish_call(ctx, base + 0x6FD04u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r1 = (r2) + (0u);
  r14 = (base + 0x6FD16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FCF8(ctx); if (!rc_finish_call(ctx, base + 0x6FD16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  r0 = (r4) + (0u);
  rc_wr32(r4 + 4u, r3);
  r14 = (base + 0x6FD20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F8A0(ctx); if (!rc_finish_call(ctx, base + 0x6FD20u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 8u;
  r1 = r13 + 4u;
  r2 = r13;
  r4 = (r0) + (0u);
  r14 = (base + 0x6FD32u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FD0C(ctx); if (!rc_finish_call(ctx, base + 0x6FD32u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 8u;
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x6FD68u);
  r4 = r0;
  r3 = (r3) + (8u);
  { uint32_t _a = r0; rc_wr32(_a + 0u, r3); r0 = _a + 4u; }
  r14 = (base + 0x6FD46u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FD24(ctx); if (!rc_finish_call(ctx, base + 0x6FD46u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 128u;
  r2 = r2 << 4;
  r1 = rc_rd32_a(base + 0x6FD6Cu);
  r0 = 1u;
  r14 = (base + 0x6FD52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08E1D8(ctx); if (!rc_finish_call(ctx, base + 0x6FD52u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r0) + (0u);
  r0 = 0u;
  r14 = (base + 0x6FD5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8AC4(ctx); if (!rc_finish_call(ctx, base + 0x6FD5Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = (r5) + (0u);
  r1 = rc_rd32_a(base + 0x6FD70u);
  rc_wr32(r4 + 16u, r0);
  r14 = (base + 0x6FD64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B89A4(ctx); if (!rc_finish_call(ctx, base + 0x6FD64u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD74(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FD7Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD80(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD84u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD84(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FD88u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD8C(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FD94u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD98u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD98(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FD9Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FD9C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FDA0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDA4(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FDACu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDB0(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FDB8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDBC(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FDC4u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDC8(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDCCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDCC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FDD0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDD4(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDD8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDD8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FDDCu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDE0(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FDE8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDEC(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDF0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDF0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FDF4u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDF8(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FDFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FDFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FE00u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FE04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FE04(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FE08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FE08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FE0Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FE10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FE10(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FE14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FE14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6FE18u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FE1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FE1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FE34u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FE2Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FE2Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FE30u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FE30u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FE38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FE38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FE4Cu);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FE46u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FE46u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FE50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FE50(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FE68u);
  r4 = r0;
  r3 = (r3) + (80u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FE5Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FE5Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FE64u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FE64u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FE6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FE6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FE84u);
  r4 = r0;
  r3 = (r3) + (24u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FE7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FE7Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FE80u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FE80u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FE88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FE88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FEA0u);
  r4 = r0;
  r3 = (r3) + (96u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FE96u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FE96u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FE9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FE9Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FEA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FEA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FEBCu);
  r4 = r0;
  r3 = (r3) + (40u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FEB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FEB2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FEB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FEB8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FEC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FEC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FED8u);
  r4 = r0;
  r3 = (r3) + (112u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FECEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FECEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FED4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FED4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FEDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FEDC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FEF4u);
  r4 = r0;
  r3 = (r3) + (56u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FEEAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FEEAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FEF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FEF0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FEF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FEF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FF0Cu);
  r4 = r0;
  r3 = (r3) + (56u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FF06u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FF06u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FF10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FF10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FF28u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FF1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FF1Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FF24u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FF24u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FF2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FF2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FF40u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FF3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FF3Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FF44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FF44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FF5Cu);
  r4 = r0;
  r3 = (r3) + (72u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FF52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FF52u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FF58u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FF58u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FF60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FF60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FF78u);
  r4 = r0;
  r3 = (r3) + (16u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FF6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FF6Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FF74u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FF74u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FF7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FF7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FF90u);
  r4 = r0;
  r3 = (r3) + (16u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FF8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FF8Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FF94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FF94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FFACu);
  r4 = r0;
  r3 = (r3) + (88u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FFA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FFA2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FFA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FFA8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FFB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FFB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FFC4u);
  r4 = r0;
  r3 = (r3) + (88u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FFBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FFBEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FFC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FFC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FFE0u);
  r4 = r0;
  r3 = (r3) + (32u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FFD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FFD6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6FFDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6FFDCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FFE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FFE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6FFF8u);
  r4 = r0;
  r3 = (r3) + (32u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6FFF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x6FFF2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6FFFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_06FFFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70014u);
  r4 = r0;
  r3 = (r3) + (104u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x7000Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x7000Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x70010u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x70010u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70018u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070018(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70030u);
  r4 = r0;
  r3 = (r3) + (48u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x70026u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x70026u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x7002Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x7002Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70034u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070034(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70048u);
  r4 = r0;
  r3 = (r3) + (48u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x70042u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x70042u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7004Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07004C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 16u);
  r0 = r1;
  r1 = (r3) + (0u);
  r14 = (base + 0x70058u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x70058u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7005Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07005C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 16u);
  r0 = r1;
  r1 = (r3) + (0u);
  r14 = (base + 0x70068u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x70068u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7006Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07006C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 24u);
  r0 = r1;
  r1 = (r3) + (0u);
  r14 = (base + 0x70078u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x70078u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7007Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07007C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 16u);
  r0 = r1;
  r1 = (r3) + (0u);
  r14 = (base + 0x70088u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x70088u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7008Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07008C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 16u);
  r0 = r1;
  r1 = (r3) + (0u);
  r14 = (base + 0x70098u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x70098u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7009Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07009C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 16u);
  r0 = r1;
  r1 = (r3) + (0u);
  r14 = (base + 0x700A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x700A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x700ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0700AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 16u);
  r0 = r1;
  r1 = (r3) + (0u);
  r14 = (base + 0x700B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x700B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x700BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0700BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 12u);
  r0 = r1;
  r3 = rc_rd32(r3 + 4u);
  r1 = (r3) + (0u);
  r14 = (base + 0x700CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x700CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x700CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0700CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 12u);
  r0 = r1;
  r3 = rc_rd32(r3 + 4u);
  r1 = (r3) + (0u);
  r14 = (base + 0x700DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x700DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x700DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0700DC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 12u);
  r0 = r1;
  r3 = rc_rd32(r3 + 4u);
  r1 = (r3) + (0u);
  r14 = (base + 0x700EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x700EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x700ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0700EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = r0;
  r1 = rc_rd8(r0 + 16u);
  r0 = (r5) + (0u);
  r14 = (base + 0x700FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4EC(ctx); if (!rc_finish_call(ctx, base + 0x700FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd8(r4 + 17u);
  r14 = (base + 0x70102u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4EC(ctx); if (!rc_finish_call(ctx, base + 0x70102u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70104u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070104(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = r0;
  r1 = rc_rd32(r0 + 16u);
  r0 = (r5) + (0u);
  r14 = (base + 0x70112u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x70112u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd32(r4 + 20u);
  r14 = (base + 0x7011Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x7011Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd8(r4 + 24u);
  r14 = (base + 0x70122u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4EC(ctx); if (!rc_finish_call(ctx, base + 0x70122u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd8(r4 + 25u);
  r14 = (base + 0x7012Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4EC(ctx); if (!rc_finish_call(ctx, base + 0x7012Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7012Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07012C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd8(r0 + 16u);
  r0 = r1;
  r1 = (r3) + (0u);
  r14 = (base + 0x70138u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4EC(ctx); if (!rc_finish_call(ctx, base + 0x70138u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7013Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07013C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = r0;
  r1 = rc_rd32(r0 + 16u);
  r0 = (r5) + (0u);
  r14 = (base + 0x7014Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x7014Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd32(r4 + 20u);
  r14 = (base + 0x70152u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D4CC(ctx); if (!rc_finish_call(ctx, base + 0x70152u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd32(r4 + 24u);
  r14 = (base + 0x7015Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01D9B0(ctx); if (!rc_finish_call(ctx, base + 0x7015Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7015Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07015C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x70160u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70164u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070164(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70168u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070168(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x7016Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70170u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070170(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 28u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70174u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070174(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70178u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070178(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = r0;
  r1 = rc_rd32(r0 + 20u);
  r0 = (r5) + (0u);
  r14 = (base + 0x70186u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031F88(ctx); if (!rc_finish_call(ctx, base + 0x70186u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd32(r4 + 24u);
  r14 = (base + 0x7018Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02DBD4(ctx); if (!rc_finish_call(ctx, base + 0x7018Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70190u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070190(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x701A8u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x7019Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x7019Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x701A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x701A4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x701ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0701AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x701C0u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x701BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x701BAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x701C4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0701C4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r1 = 1u;
  r0 = (r0) + (20u);
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x701D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x701D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (24u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x701E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x701E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70214u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070214(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 *= r1;
  { uint32_t _c = (r0 >> 11) & 1u; r0 = (uint32_t)((int32_t)r0 >> 12); cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7021Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07021C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  { uint32_t _c = (r1 >> 12) & 1u; r3 = r1 << 20; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 1u)) goto L_070226;
  { uint32_t _c = (r1 >> 11) & 1u; r1 = (uint32_t)((int32_t)r1 >> 12); cpsr = rc_set_nzc(cpsr, r1, _c); }
  goto L_070228;
L_070226:
  { uint32_t _c = (r0 >> 20) & 1u; r0 = r0 << 12; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_070228:
  r14 = (base + 0x7022Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0AA7D0(ctx); if (!rc_finish_call(ctx, base + 0x7022Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70230u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070230(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x70234u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70238u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070238(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  if (r1 == 0u) goto L_070242;
  r0 = rc_add_f(&cpsr, r0, 20u, 0u);
  goto L_070244;
L_070242:
  r0 = rc_add_f(&cpsr, r0, 40u, 0u);
L_070244:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70248u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070248(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x70250u) + 4u);
  { uint32_t _o2 = 0x4u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70258u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_070258(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7025Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07025C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x70260u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70264u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070264(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 76u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70268u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070268(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7028Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07028C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == r2) goto L_0702A8;
  r3 = rc_rd32(r0 + 16u);
  if (r3 == 0u) goto L_0702A8;
  r1 = r2 - r1;
  r2 = (uint32_t)((int32_t)r1 >> 31);
  r0 = r1 + r2;
  r0 ^= r2;
  r1 = (r3) + (0u);
  r14 = (base + 0x702A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07021C(ctx); if (!rc_finish_call(ctx, base + 0x702A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0702AA;
L_0702A8:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_0702AA:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x702ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0702AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x702B8u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x702BCu);
  rc_wr32(r3 + 0u, r0);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x702C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0702C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x702CCu);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x702D0u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x702D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0702D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x702E0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x702E4u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x702E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0702E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70300u);
  r2 = 0u;
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x70304u);
  r4 = (r0) + (0u);
  rc_wr32(r3 + 0u, r2);
  r14 = (base + 0x702FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x702FAu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70308u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070308(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70320u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x70316u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002110(ctx); if (!rc_finish_call(ctx, base + 0x70316u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x7031Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x7031Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70324u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070324(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70338u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x70332u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002110(ctx); if (!rc_finish_call(ctx, base + 0x70332u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7033Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07033C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r1 - r0;
  r5 = r0;
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_07034A;
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  goto L_070354;
L_07034A:
  r14 = (base + 0x7034Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB23C(ctx); if (!rc_finish_call(ctx, base + 0x7034Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r14 = (base + 0x70354u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0AA8F8(ctx); if (!rc_finish_call(ctx, base + 0x70354u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_070354:
  r0 = (r1) + (r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70358u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070358(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = r0;
  r0 = rc_rd32(r0 + 8u);
  r1 = rc_rd32(r3 + 12u);
  if (r0 == r1) goto L_070368;
  r14 = (base + 0x70368u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07033C(ctx); if (!rc_finish_call(ctx, base + 0x70368u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_070368:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7036Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07036C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = r0;
  r0 = rc_rd32(r0 + 0u);
  r2 = rc_rd32(r3 + 4u);
  if (r0 == r2) goto L_07038C;
  r3 = r2 + r0;
  r3 = (uint32_t)((int32_t)r3 >> 1);
  if ((int32_t)r1 >= (int32_t)r3) goto L_070386;
  r0 = r3;
  r1 = rc_add_f(&cpsr, r2, 0u, 0u);
  goto L_070388;
L_070386:
  r1 = rc_add_f(&cpsr, r3, 0u, 0u);
L_070388:
  r14 = (base + 0x7038Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07033C(ctx); if (!rc_finish_call(ctx, base + 0x7038Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_07038C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70390u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070390(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r5 = r0;
  r13 -= 20u;
  r0 = r1;
  r6 = r1;
  r7 = (r2) + (0u);
  r14 = (base + 0x703A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007F24(ctx); if (!rc_finish_call(ctx, base + 0x703A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_0703AA;
  r3 = rc_rd32(r5 + 72u);
  if (r3 != 0u) goto L_0703B0;
L_0703AA:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_0703AC:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_0703B0:
  r4 = r13 + 4u;
  r1 = r7;
  r0 = r4;
  r2 = (r6) + (0u);
  r14 = (base + 0x703BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x703BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x703C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0728(ctx); if (!rc_finish_call(ctx, base + 0x703C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r5 + 72u);
  r14 = (base + 0x703C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07021C(ctx); if (!rc_finish_call(ctx, base + 0x703C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0703AC;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x703CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0703CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x703D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BFDCC(ctx); if (!rc_finish_call(ctx, base + 0x703D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (8u);
  r14 = (base + 0x703DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BFDCC(ctx); if (!rc_finish_call(ctx, base + 0x703DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x703EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x703EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x703ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0703EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x703F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA050(ctx); if (!rc_finish_call(ctx, base + 0x703F4u, r13)) return; do { r0=ctx->r[0]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (60u);
  r14 = (base + 0x703FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0BF0(ctx); if (!rc_finish_call(ctx, base + 0x703FCu, r13)) return; do { r0=ctx->r[0]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r14 = (base + 0x70404u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0703CC(ctx); if (!rc_finish_call(ctx, base + 0x70404u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (40u);
  r14 = (base + 0x7040Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0703CC(ctx); if (!rc_finish_call(ctx, base + 0x7040Cu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70464u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070464(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 160u;
  r4 = r0;
  r3 = rc_rd8(r5 + 0u);
  if (r3 == 0u) goto L_07048A;
  r14 = (base + 0x70476u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0CF524(ctx); if (!rc_finish_call(ctx, base + 0x70476u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 164u;
  r4 = (r4) + (172u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r4 + 0u);
  r1 = rc_rd32(r3 + 16u);
  r14 = (base + 0x70486u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0E5354(ctx); if (!rc_finish_call(ctx, base + 0x70486u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r5 + 0u, (uint8_t)r3);
L_07048A:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7048Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07048C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x70494u) + 4u);
  { uint32_t _o2 = 0x4u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7049Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_07049C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x704DCu);
  r5 = r0;
  r2 = r3;
  r2 = r2 + 80u;
  r3 = r3 + 100u;
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 4u, r3);
  r4 = r0;
  r5 = r5 + 72u;
  r0 = (r0) + (112u);
  r14 = (base + 0x704B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x704B6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x704BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x704BCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x704C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x704C4u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x704CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x704CAu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x704D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0702C0(ctx); if (!rc_finish_call(ctx, base + 0x704D0u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x704D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x704D6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x704E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0704E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x704E8u) + 4u);
  { uint32_t _o2 = 0x4u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x704F0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0704F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x70528u);
  r5 = r0;
  r2 = r3;
  r2 = r2 + 80u;
  r3 = r3 + 100u;
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 4u, r3);
  r4 = r0;
  r5 = r5 + 72u;
  r0 = (r0) + (112u);
  r14 = (base + 0x7050Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x7050Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x70510u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x70510u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x70518u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04F874(ctx); if (!rc_finish_call(ctx, base + 0x70518u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x7051Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x7051Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x70524u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0702C0(ctx); if (!rc_finish_call(ctx, base + 0x70524u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7052Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07052C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 52u;
  r7 = r1;
  rc_wr32_a(r13 + 16u, r0);
  r0 = r0 + 12u;
  r4 = rc_sub_f(&cpsr, 0u, r1, 0u);
  r4 = rc_add_f(&cpsr, r4, r1, (cpsr & CPSR_C) ? 1u : 0u);
  r6 = (r2) + (0u);
  r14 = (base + 0x70540u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_057804(ctx); if (!rc_finish_call(ctx, base + 0x70540u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 16u);
  r5 = r0;
  r0 = rc_rd32(r1 + 8u);
  if (r0 == 0u) goto L_070590;
  r1 = (r4) + (0u);
  r14 = (base + 0x70550u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070238(ctx); if (!rc_finish_call(ctx, base + 0x70550u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r13;
  r2 = r2 + 28u;
  r3 = (r2) + (0u);
  rc_wr32_a(r13 + 4u, r2);
  { uint32_t _a = r0; r1 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r4 = rc_rd32(_a + 8u); r0 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r2); rc_wr32(_a + 8u, r4); r3 = _a + 12u; }
  { uint32_t _a = r0; r1 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r0 = _a + 8u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r4); r3 = _a + 8u; }
  r0 = r13 + 28u;
  r1 = rc_rd32(r5 + 0u);
  r14 = (base + 0x70568u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07036C(ctx); if (!rc_finish_call(ctx, base + 0x70568u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  (void)rc_sub_f(&cpsr, r6, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_070574;
  r6 = rc_rd32(r6 + 0u);
  rc_wr32_a(r13 + 12u, r6);
  goto L_070580;
L_070574:
  r1 = rc_rd32(r5 + 0u);
  r0 = r13 + 28u;
  r2 = (r4) + (0u);
  r14 = (base + 0x7057Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07028C(ctx); if (!rc_finish_call(ctx, base + 0x7057Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 12u, r0);
L_070580:
  r0 = r13 + 28u;
  r14 = (base + 0x70586u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070358(ctx); if (!rc_finish_call(ctx, base + 0x70586u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 20u, r0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_0705A6;
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  goto L_0705B2;
L_070590:
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_07059A;
  r4 = 250u;
  { uint32_t _c = (r4 >> 28) & 1u; r4 = r4 << 4; cpsr = rc_set_nzc(cpsr, r4, _c); }
  goto L_07059C;
L_07059A:
  r4 = 55u; cpsr = rc_set_nz(cpsr, r4);
L_07059C:
  (void)rc_sub_f(&cpsr, r6, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_07060A;
  r6 = rc_rd32(r6 + 0u);
  rc_wr32_a(r13 + 12u, r6);
  goto L_07060E;
L_0705A6:
  r3 = 128u;
  r3 = r3 << 5;
  r6 = r4;
  if ((int32_t)r4 <= (int32_t)r3) goto L_0705B2;
  r6 = rc_add_f(&cpsr, r3, 0u, 0u);
L_0705B2:
  r2 = rc_rd32_a(r13 + 12u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  rc_wr32_a(r13 + 12u, r2);
  if (rc_cond(cpsr, 10u)) goto L_0705BE;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32_a(r13 + 12u, r3);
L_0705BE:
  r4 = r7 << 2;
  r4 = r4 + r7;
  r1 = rc_rd32_a(r13 + 16u);
  r4 = r4 << 3;
  r4 = r4 + 72u;
  r4 = r1 + r4;
  r0 = (r4) + (0u);
  r14 = (base + 0x705D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x705D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(r13 + 12u);
  if (r2 == 0u) goto L_0705EE;
  r0 = r4;
  r1 = r5;
  r2 = (r6) + (0u);
  r3 = 0u;
  r14 = (base + 0x705E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00697C(ctx); if (!rc_finish_call(ctx, base + 0x705E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = 4u;
  r2 = rc_rd32_a(r13 + 12u);
  r14 = (base + 0x705ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006A80(ctx); if (!rc_finish_call(ctx, base + 0x705ECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0705F0;
L_0705EE:
  rc_wr32(r5 + 0u, r6);
L_0705F0:
  r0 = r7;
  r0 = r0 + 38u;
  r3 = rc_rd32_a(r13 + 16u);
  r1 = rc_rd32_a(r13 + 20u);
  r0 = r0 << 2;
  r0 = r3 + r0;
  if ((int32_t)r1 >= (int32_t)0u) goto L_070602;
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
L_070602:
  r14 = (base + 0x70606u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x70606u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 52u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_07060A:
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32_a(r13 + 12u, r1);
L_07060E:
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32_a(r13 + 20u, r2);
  goto L_0705A6;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70614u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070614(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r3 = rc_rd32(r0 + 8u);
  r4 = r0;
  if (r3 == 0u) goto L_07067E;
  r3 = rc_rd32_a(base + 0x70680u);
  r6 = r4;
  r6 = (r6) + (76u);
  r0 = rc_rd32(r3 + 0u);
  r5 = 0u;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x7062Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
L_070630:
  r3 = rc_rd8(r6 + 0u);
  if (r3 == 0u) goto L_070648;
  r0 = r5 << 2;
  r0 = r0 + r5;
  r0 = r0 << 3;
  r0 = r0 + 72u;
  r0 = r4 + r0;
  r1 = (r7) + (0u);
  r14 = (base + 0x70646u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069D0(ctx); if (!rc_finish_call(ctx, base + 0x70646u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_070664;
L_070648:
  r0 = r5;
  r0 = r0 + 38u;
  r0 = r0 << 2;
  r0 = r4 + r0;
  r1 = (r7) + (0u);
  r14 = (base + 0x70656u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D6C(ctx); if (!rc_finish_call(ctx, base + 0x70656u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_070664;
  r0 = r4;
  r1 = (r5) + (0u);
  r2 = 0u;
  r14 = (base + 0x70664u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07052C(ctx); if (!rc_finish_call(ctx, base + 0x70664u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_070664:
  r5 = r5 + 1u;
  r6 = r6 + 40u;
  if (r5 != 2u) goto L_070630;
  r3 = rc_rd32(r4 + 36u);
  r3 = r3 & 0xFFu;
  if (r3 == 0u) goto L_07067E;
  r0 = r4;
  r0 = r0 + 32u;
  r1 = (r7) + (0u);
  r14 = (base + 0x7067Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069D0(ctx); if (!rc_finish_call(ctx, base + 0x7067Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_07067E:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70684u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070684(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r6 = r1;
  r1 = rc_rd32(r0 + 8u);
  r13 -= 20u;
  r4 = r0;
  r5 = r13 + 4u;
  if (r1 == 0u) goto L_0706AE;
  r1 = r1 + 60u;
  r0 = r5;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  if (r6 != 0u) goto L_0706BA;
  r1 = r4;
  r0 = rc_rd32(r4 + 8u);
  r1 = r1 + 20u;
  r2 = (r5) + (0u);
  r14 = (base + 0x706ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070390(ctx); if (!rc_finish_call(ctx, base + 0x706ACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0706BC;
L_0706AE:
  r0 = r5;
  r1 = rc_rd32_a(base + 0x70714u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  if (r6 == 0u) goto L_0706C0;
L_0706BA:
  r0 = rc_rd32(r6 + 0u);
L_0706BC:
  r7 = rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_0706C2;
L_0706C0:
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
L_0706C2:
  r6 = r4;
  r6 = r6 + 32u;
  r0 = (r6) + (0u);
  r14 = (base + 0x706CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x706CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r5 = r13 + 4u;
  r1 = r1 + 20u;
  if (r7 == 0u) goto L_070708;
  r0 = (r6) + (0u);
  r2 = rc_rd32_a(r13 + 4u);
  r3 = 0u;
  r14 = (base + 0x706E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00697C(ctx); if (!rc_finish_call(ctx, base + 0x706E0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r2 = rc_rd32(r5 + 4u);
  r0 = r6;
  r1 = (r1) + (24u);
  r3 = 0u;
  r14 = (base + 0x706EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00697C(ctx); if (!rc_finish_call(ctx, base + 0x706EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r2 = rc_rd32(r5 + 8u);
  r0 = r6;
  r1 = (r1) + (28u);
  r3 = 0u;
  r14 = (base + 0x706FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00697C(ctx); if (!rc_finish_call(ctx, base + 0x706FCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = 4u;
  r2 = (r7) + (0u);
  r14 = (base + 0x70706u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006A80(ctx); if (!rc_finish_call(ctx, base + 0x70706u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_070710;
L_070708:
  r0 = r1;
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
L_070710:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70718u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070718(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x7074Cu);
  r13 -= 28u;
  r5 = r0;
  r4 = rc_rd32(r3 + 0u);
  r6 = r1;
  r7 = (r2) + (0u);
  r3 = rc_rd32(r4 + 0u);
  r3 = rc_rd32(r3 + 92u);
  rc_wr32_a(r13 + 20u, r3);
  r3 = rc_rd32_a(base + 0x70750u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x70734u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x70734u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = r5;
  r2 = r6;
  r3 = r7;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x70748u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 28u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70754u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070754(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 8u;
  r4 = (r1) + (0u);
  r0 = 255u;
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x70762u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070214(ctx); if (!rc_finish_call(ctx, base + 0x70762u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 4u);
  r5 = (r0) + (0u);
  r0 = 255u;
  r14 = (base + 0x7076Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070214(ctx); if (!rc_finish_call(ctx, base + 0x7076Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 8u);
  r6 = (r0) + (0u);
  r0 = 255u;
  r14 = (base + 0x70776u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070214(ctx); if (!rc_finish_call(ctx, base + 0x70776u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r13;
  r3 = r3 + 5u;
  r1 = r13;
  rc_wr8(r3 + 0u, (uint8_t)r6);
  r3 = r3 + 1u;
  r2 = r13 + 4u;
  r1 = r1 + 7u;
  rc_wr8(r2 + 0u, (uint8_t)r5);
  rc_wr8(r3 + 0u, (uint8_t)r0);
  r3 = 1u;
  r3 = 0u - r3;
  rc_wr8(r1 + 0u, (uint8_t)r3);
  r0 = (r2) + (0u);
  r14 = (base + 0x70794u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0CF57C(ctx); if (!rc_finish_call(ctx, base + 0x70794u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70798u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070798(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r3 = r0;
  r3 = r3 + 160u;
  r4 = r0;
  r3 = rc_rd8(r3 + 0u);
  if (r3 != 0u) goto L_0707B6;
  r3 = rc_rd32_a(base + 0x70810u);
  r2 = r0;
  r2 = rc_add_f(&cpsr, r2, 164u, 0u);
  r1 = rc_rd32(r3 + 0u);
  r3 = 214u;
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r1 + r3));
  rc_wr32(r2 + 0u, r3);
L_0707B6:
  r3 = r4;
  r3 = r3 + 160u;
  r2 = 1u;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r3 = r3 + 12u;
  r0 = rc_rd32(r4 + 12u);
  r3 = rc_rd32(r3 + 0u);
  r6 = rc_rd32(r3 + 16u);
  r3 = r4;
  r3 = r3 + 168u;
  r3 = rc_rd32(r3 + 0u);
  r5 = rc_rd32(r3 + 16u);
  r1 = (r5) + (0u);
  r14 = (base + 0x707D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070214(ctx); if (!rc_finish_call(ctx, base + 0x707D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r7 = (r0) + (r6);
  r0 = rc_rd32(r4 + 16u);
  r14 = (base + 0x707DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070214(ctx); if (!rc_finish_call(ctx, base + 0x707DEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0 + r6;
  if ((int32_t)r7 >= (int32_t)r5) goto L_070804;
  r0 = rc_rd32_a(base + 0x70814u);
  r14 = (base + 0x707EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007EB8(ctx); if (!rc_finish_call(ctx, base + 0x707EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_070804;
  r14 = (base + 0x707F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0CF510(ctx); if (!rc_finish_call(ctx, base + 0x707F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r7) + (0u);
  r14 = (base + 0x707FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0CF538(ctx); if (!rc_finish_call(ctx, base + 0x707FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r1 = r1 + 20u;
  r0 = (r4) + (0u);
  r14 = (base + 0x70804u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070754(ctx); if (!rc_finish_call(ctx, base + 0x70804u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_070804:
  r0 = r5;
  r1 = (r6) + (0u);
  r14 = (base + 0x7080Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0E5354(ctx); if (!rc_finish_call(ctx, base + 0x7080Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70818u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070818(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r4 = r0;
  r5 = (r4) + (4u);
  r14 = (base + 0x70822u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0702AC(ctx); if (!rc_finish_call(ctx, base + 0x70822u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x70828u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003324(ctx); if (!rc_finish_call(ctx, base + 0x70828u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x708B4u);
  r6 = 0u;
  r2 = r3;
  r2 = r2 + 80u;
  rc_wr32(r4 + 0u, r2);
  r3 = r3 + 100u;
  r0 = r4;
  r2 = 250u;
  rc_wr32(r4 + 4u, r3);
  rc_wr32(r4 + 8u, r6);
  r1 = 55u;
  r2 = r2 << 4;
  r0 = (r0) + (12u);
  r14 = (base + 0x70846u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00B824(ctx); if (!rc_finish_call(ctx, base + 0x70846u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(base + 0x708B8u);
  r3 = r4;
  r3 = r3 + 20u;
  { uint32_t _a = r2; r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r7 = rc_rd32(_a + 8u); r2 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r7); r3 = _a + 12u; }
  r0 = r4;
  r1 = 0u;
  r0 = (r0) + (32u);
  r14 = (base + 0x7085Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006AE4(ctx); if (!rc_finish_call(ctx, base + 0x7085Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 0u;
  r0 = (r0) + (72u);
  r14 = (base + 0x70864u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006AE4(ctx); if (!rc_finish_call(ctx, base + 0x70864u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 0u;
  r0 = (r0) + (112u);
  r14 = (base + 0x7086Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006AE4(ctx); if (!rc_finish_call(ctx, base + 0x7086Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (152u);
  r14 = (base + 0x70876u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x70876u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (156u);
  r14 = (base + 0x7087Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x7087Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 160u;
  r1 = r4;
  rc_wr8(r3 + 0u, (uint8_t)r6);
  r0 = r4;
  r1 = (r1) + (20u);
  r14 = (base + 0x7088Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070754(ctx); if (!rc_finish_call(ctx, base + 0x7088Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = (r5) + (0u);
  r1 = rc_rd32_a(base + 0x708BCu);
  r0 = rc_rd32_a(base + 0x708C0u);
  r14 = (base + 0x70898u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070718(ctx); if (!rc_finish_call(ctx, base + 0x70898u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 168u;
  r2 = (r5) + (0u);
  r1 = rc_rd32_a(base + 0x708C4u);
  rc_wr32(r3 + 0u, r0);
  r0 = rc_rd32_a(base + 0x708C8u);
  r14 = (base + 0x708A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070718(ctx); if (!rc_finish_call(ctx, base + 0x708A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 172u;
  rc_wr32(r3 + 0u, r0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x708CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0708CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x708DCu);
  r2 = rc_rd32_a(base + 0x708E0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = 2u;
  r14 = (base + 0x708DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C1054(ctx); if (!rc_finish_call(ctx, base + 0x708DAu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x708E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0708E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 12u;
  r5 = (r0) + (0u);
  rc_wr32_a(r13 + 4u, r2);
  r14 = (base + 0x708F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0708CC(ctx); if (!rc_finish_call(ctx, base + 0x708F0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r5 + 8u, r0);
  if (r0 == 0u) goto L_070916;
  r4 = r13 + 4u;
  r0 = r5;
  r1 = 0u;
  r2 = (r4) + (0u);
  r14 = (base + 0x70902u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07052C(ctx); if (!rc_finish_call(ctx, base + 0x70902u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = 1u;
  r2 = (r4) + (0u);
  r14 = (base + 0x7090Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07052C(ctx); if (!rc_finish_call(ctx, base + 0x7090Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x70914u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070684(ctx); if (!rc_finish_call(ctx, base + 0x70914u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_070916:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7091Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07091C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = r1;
  r5 = (r2) + (0u);
  r14 = (base + 0x70928u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x70928u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r5;
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x70932u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0708E4(ctx); if (!rc_finish_call(ctx, base + 0x70932u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70934u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070934(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = (r1) + (0u);
  r1 = rc_rd32_a(base + 0x70940u);
  r14 = (base + 0x7093Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07091C(ctx); if (!rc_finish_call(ctx, base + 0x7093Eu, r13)) return; do { r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70944u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070944(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70948u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070948(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7094Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07094C(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70950u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070950(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70954u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070954(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70958u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070958(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 128u;
  { uint32_t _c = (r0 >> 27) & 1u; r0 = r0 << 5; cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70960u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070960(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70964u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070964(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70968u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070968(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x70978u);
  r3 = rc_rd32(r3 + 0u);
  r3 = r3 + 156u;
  r2 = rc_rd32(r3 + 0u);
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7097Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07097C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32_a(base + 0x709A8u);
  r3 = rc_rd32(r3 + 0u);
  if (r1 != 1u) goto L_070994;
  r3 = r3 + 4u;
  r2 = rc_rd32(r3 + 124u);
  r2 = r2 + 1u;
  rc_wr32(r3 + 124u, r2);
  r3 = rc_rd32(r0 + 16u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  goto L_0709A2;
L_070994:
  r3 = r3 + 8u;
  r2 = rc_rd32(r0 + 16u);
  r1 = rc_rd32(r3 + 124u);
  if (r2 <= r1) goto L_0709A0;
  rc_wr32(r3 + 124u, r2);
L_0709A0:
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
L_0709A2:
  rc_wr32(r0 + 16u, r3);
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x709ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0709AC(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x709BCu);
  r3 = rc_rd32(r3 + 0u);
  r3 = r3 + 152u;
  r2 = rc_rd32(r3 + 0u);
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x709C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0709C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x709CCu);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x709D0u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x709D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0709D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x709E0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x709E4u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x709E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0709E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32_a(base + 0x709F8u);
  r4 = (r0) + (0u);
  r14 = (base + 0x709F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA0A0(ctx); if (!rc_finish_call(ctx, base + 0x709F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x709FCu);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70A00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070A00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32_a(base + 0x70A0Cu);
  r14 = (base + 0x70A08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x70A08u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70A10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070A10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x70A18u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70A20u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_070A20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70A40u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 152u;
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (12u);
  r14 = (base + 0x70A36u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0709C0(ctx); if (!rc_finish_call(ctx, base + 0x70A36u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x70A3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x70A3Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70A44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070A44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x70A4Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70A54u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_070A54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70A7Cu);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 152u;
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (12u);
  r14 = (base + 0x70A6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0709C0(ctx); if (!rc_finish_call(ctx, base + 0x70A6Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x70A70u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x70A70u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x70A76u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x70A76u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70A80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070A80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70A98u);
  r2 = 0u;
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x70A9Cu);
  r4 = (r0) + (0u);
  rc_wr32(r3 + 0u, r2);
  r14 = (base + 0x70A92u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x70A92u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70AA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070AA0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x70AA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0417EC(ctx); if (!rc_finish_call(ctx, base + 0x70AA8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x70AB8u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r14 = (base + 0x70AB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0709E8(ctx); if (!rc_finish_call(ctx, base + 0x70AB2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70ABCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070ABC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x70B04u);
  r5 = r1;
  r6 = r0;
  r4 = rc_rd32(r3 + 0u);
  r0 = r1;
  r4 = (r4) + (80u);
  r1 = rc_rd32_a(base + 0x70B08u);
  r14 = (base + 0x70AD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00639C(ctx); if (!rc_finish_call(ctx, base + 0x70AD0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x70AD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0075D4(ctx); if (!rc_finish_call(ctx, base + 0x70AD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd32_a(base + 0x70B0Cu);
  r14 = (base + 0x70AE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0075D4(ctx); if (!rc_finish_call(ctx, base + 0x70AE0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x70AE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0075D4(ctx); if (!rc_finish_call(ctx, base + 0x70AE8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd32_a(base + 0x70B10u);
  r14 = (base + 0x70AF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0075D4(ctx); if (!rc_finish_call(ctx, base + 0x70AF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r6 + 0u);
  r0 = (r6) + (0u);
  r3 = rc_rd32(r3 + 60u);
  r14 = (base + 0x70AF8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x70B00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0075D4(ctx); if (!rc_finish_call(ctx, base + 0x70B00u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70B14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070B14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = r1;
  r0 = (r1) + (0u);
  r1 = rc_rd32_a(base + 0x70B3Cu);
  r14 = (base + 0x70B22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00639C(ctx); if (!rc_finish_call(ctx, base + 0x70B22u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 60u);
  r14 = (base + 0x70B2Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x70B32u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0075D4(ctx); if (!rc_finish_call(ctx, base + 0x70B32u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd32_a(base + 0x70B40u);
  r14 = (base + 0x70B3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0075D4(ctx); if (!rc_finish_call(ctx, base + 0x70B3Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70B44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070B44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_rd32_a(base + 0x70B74u);
  r0 = rc_rd32_a(base + 0x70B78u);
  r5 = rc_rd32(r4 + 0u);
  r14 = (base + 0x70B50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x70B50u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 1u;
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x70B5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07D91C(ctx); if (!rc_finish_call(ctx, base + 0x70B5Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x70B7Cu);
  r5 = rc_rd32(r4 + 0u);
  r14 = (base + 0x70B62u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x70B62u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x70B6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07D90C(ctx); if (!rc_finish_call(ctx, base + 0x70B6Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 0u);
  r14 = (base + 0x70B70u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07D230(ctx); if (!rc_finish_call(ctx, base + 0x70B70u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70B80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070B80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70B94u);
  r4 = (r0) + (0u);
  r1 = 0u;
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x70B8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070934(ctx); if (!rc_finish_call(ctx, base + 0x70B8Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32(r4 + 16u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70B98u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070B98(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r1;
  r5 = (r0) + (0u);
  r14 = (base + 0x70BA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005980(ctx); if (!rc_finish_call(ctx, base + 0x70BA2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 32u);
  r2 = r4 + 5u;
  rc_wr32(r5 + 32u, r3);
  r2 = rc_rd8(r2 + 31u);
  r3 = r5 + 5u;
  r0 = r5;
  rc_wr8(r3 + 31u, (uint8_t)r2);
  r2 = r4 + 6u;
  r3 = r5 + 6u;
  r2 = rc_rd8(r2 + 31u);
  r1 = r4;
  r1 = r1 + 64u;
  rc_wr8(r3 + 31u, (uint8_t)r2);
  r2 = r4;
  r3 = rc_rd32(r4 + 40u);
  r2 = r2 + 44u;
  rc_wr32(r5 + 40u, r3);
  r3 = r5;
  r2 = rc_rd8(r2 + 0u);
  r3 = r3 + 44u;
  r0 = (r0) + (64u);
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r3 = rc_rd32(r4 + 48u);
  rc_wr32(r5 + 48u, r3);
  r3 = rc_rd32(r4 + 52u);
  rc_wr32(r5 + 52u, r3);
  r3 = rc_rd32(r4 + 56u);
  rc_wr32(r5 + 56u, r3);
  r3 = rc_rd32(r4 + 60u);
  rc_wr32(r5 + 60u, r3);
  r14 = (base + 0x70BE2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08C51C(ctx); if (!rc_finish_call(ctx, base + 0x70BE2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 72u);
  r0 = r5;
  rc_wr32(r5 + 72u, r3);
  r3 = rc_rd32(r4 + 76u);
  rc_wr32(r5 + 76u, r3);
  r3 = rc_rd32(r4 + 80u);
  r4 = r4 + 84u;
  rc_wr32(r5 + 80u, r3);
  r3 = r5;
  r2 = rc_rd8(r4 + 0u);
  r3 = (r3) + (84u);
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70BFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070BFC(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 8u;
  r14 = (base + 0x70C04u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x70C04u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70C08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070C08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x70C10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070BFC(ctx); if (!rc_finish_call(ctx, base + 0x70C10u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70C14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070C14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_070C30;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x70C2Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C08(ctx); if (!rc_finish_call(ctx, base + 0x70C2Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_070C30:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70C34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070C34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (16u);
  r14 = (base + 0x70C3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C14(ctx); if (!rc_finish_call(ctx, base + 0x70C3Eu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x70C44u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C14(ctx); if (!rc_finish_call(ctx, base + 0x70C44u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70C48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070C48(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 8u;
  r14 = (base + 0x70C50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x70C50u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70C54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070C54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x70C5Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C48(ctx); if (!rc_finish_call(ctx, base + 0x70C5Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70C60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070C60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 3;
  r1 = (r3) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x70C6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C54(ctx); if (!rc_finish_call(ctx, base + 0x70C6Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70C70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070C70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_070CA2;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_070C94;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x70C90u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C08(ctx); if (!rc_finish_call(ctx, base + 0x70C90u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_070CA2;
L_070C94:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x70CA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C60(ctx); if (!rc_finish_call(ctx, base + 0x70CA0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_070CA2:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70CA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070CA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_070CC0;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_070CB8;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_070CBA;
L_070CB8:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_070CBA:
  r1 = (r3) + (r1);
  r14 = (base + 0x70CC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C70(ctx); if (!rc_finish_call(ctx, base + 0x70CC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_070CC0:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70CC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070CC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r1) + (1u);
  r14 = (base + 0x70CD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CA8(ctx); if (!rc_finish_call(ctx, base + 0x70CD2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r2 = rc_rd32(r4 + 0u);
  r3 = r3 << 3;
  r3 = r3 + r2;
  { uint32_t _a = r5; r1 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r5 = _a + 8u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r2); r3 = _a + 8u; }
  r0 = rc_rd32(r4 + 4u);
  r3 = (r0) + (1u);
  rc_wr32(r4 + 4u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70CE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070CE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (64u);
  r14 = (base + 0x70CF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08C558(ctx); if (!rc_finish_call(ctx, base + 0x70CF2u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70CF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070CF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (104u);
  r14 = (base + 0x70D02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C34(ctx); if (!rc_finish_call(ctx, base + 0x70D02u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x70D08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CE8(ctx); if (!rc_finish_call(ctx, base + 0x70D08u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70D0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070D0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70D14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070D14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r4 = (r1) + (0u);
  r14 = (base + 0x70D1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D0C(ctx); if (!rc_finish_call(ctx, base + 0x70D1Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 8u);
  r1 = rc_rd32(r4 + 4u);
  r2 = r3 >> 1;
  if (r1 < r2) goto L_070D2C;
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 9u)) goto L_070D32;
L_070D2C:
  r0 = (r5) + (0u);
  r14 = (base + 0x70D32u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070C70(ctx); if (!rc_finish_call(ctx, base + 0x70D32u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_070D32:
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  goto L_070D44;
L_070D36:
  r3 = rc_rd32(r4 + 0u);
  r1 = r6 << 3;
  r1 = r1 + r3;
  r0 = (r5) + (0u);
  r14 = (base + 0x70D42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CC4(ctx); if (!rc_finish_call(ctx, base + 0x70D42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_add_f(&cpsr, r6, 1u, 0u);
L_070D44:
  r3 = rc_rd32(r4 + 4u);
  if (r6 < r3) goto L_070D36;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70D4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070D4C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r4 = (r1) + (0u);
  r14 = (base + 0x70D56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D14(ctx); if (!rc_finish_call(ctx, base + 0x70D56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = r4;
  r0 = r0 + 16u;
  r1 = (r1) + (16u);
  r14 = (base + 0x70D62u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D14(ctx); if (!rc_finish_call(ctx, base + 0x70D62u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 32u);
  r0 = r5;
  rc_wr32(r5 + 32u, r3);
  r3 = rc_rd32(r4 + 36u);
  r4 = r4 + 40u;
  rc_wr32(r5 + 36u, r3);
  r3 = r5;
  r2 = rc_rd8(r4 + 0u);
  r3 = (r3) + (40u);
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70D78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070D78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd8(r1 + 0u);
  r4 = r0;
  r5 = r1;
  rc_wr8(r0 + 0u, (uint8_t)r3);
  r1 = r1 + 4u;
  r0 = (r0) + (4u);
  r14 = (base + 0x70D8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070B98(ctx); if (!rc_finish_call(ctx, base + 0x70D8Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r5;
  r3 = r4;
  r3 = r3 + 92u;
  r2 = r2 + 92u;
  { uint32_t _a = r2; r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r2 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r6); r3 = _a + 12u; }
  r1 = r5;
  r0 = r4;
  r1 = r1 + 104u;
  r0 = (r0) + (104u);
  r14 = (base + 0x70DA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D4C(ctx); if (!rc_finish_call(ctx, base + 0x70DA2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70DA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070DA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 156u;
  r4 = r13 + 4u;
  r5 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x70DB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082C40(ctx); if (!rc_finish_call(ctx, base + 0x70DB6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = r4;
  r0 = (r0) + (76u);
  r14 = (base + 0x70DC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D78(ctx); if (!rc_finish_call(ctx, base + 0x70DC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x70DC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x70DC6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 156u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70DCCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070DCC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_070DDA;
  r3 = rc_rd32_a(base + 0x70DDCu);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x70DDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070DA8(ctx); if (!rc_finish_call(ctx, base + 0x70DDAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_070DDA:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70DE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070DE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 20u;
  r0 = r13;
  r4 = (r1) + (0u);
  r14 = (base + 0x70DECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070AA0(ctx); if (!rc_finish_call(ctx, base + 0x70DECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x70E1Cu);
  r2 = (r4) + (0u);
  r0 = r13;
  r1 = rc_rd32(r3 + 0u);
  r14 = (base + 0x70DF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB442(ctx); if (!rc_finish_call(ctx, base + 0x70DF8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r4 + 16u);
  r3 = rc_rd32_a(base + 0x70E20u);
  { uint32_t _c = (r2 >> 26) & 1u; r1 = r2 << 6; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_070E06;
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_add_f(&cpsr, r3, 136u, 0u);
  goto L_070E0A;
L_070E06:
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_add_f(&cpsr, r3, 140u, 0u);
L_070E0A:
  r2 = rc_rd32(r3 + 0u);
  r0 = r13;
  r2 = (r2) + (1u);
  rc_wr32(r3 + 0u, r2);
  r14 = (base + 0x70E16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FF2C(ctx); if (!rc_finish_call(ctx, base + 0x70E16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70E24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070E24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 3u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70E28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070E28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x70E2Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70E30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070E30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70E34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070E34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70E50u);
  r4 = r0;
  rc_wr32(r0 + 0u, r3);
  r3 = r3 + 144u;
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (12u);
  r14 = (base + 0x70E46u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0709C0(ctx); if (!rc_finish_call(ctx, base + 0x70E46u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x70E4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x70E4Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70E54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070E54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x70E5Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70E64u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_070E64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70E84u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (152u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x70E78u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070E34(ctx); if (!rc_finish_call(ctx, base + 0x70E78u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x70E7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x70E7Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70E88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070E88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x70E90u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70E98u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_070E98(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x70EB0u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (152u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x70EACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070E34(ctx); if (!rc_finish_call(ctx, base + 0x70EACu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70EB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070EB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x70EE8u);
  r5 = rc_rd32_a(base + 0x70EECu);
  r0 = (r5) + (0u);
  r4 = rc_rd32(r3 + 0u);
  r14 = (base + 0x70EC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x70EC2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x70ECAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05E010(ctx); if (!rc_finish_call(ctx, base + 0x70ECAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(base + 0x70EF0u);
  r0 = (r5) + (0u);
  r6 = rc_rd32(r4 + 0u);
  r14 = (base + 0x70ED4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x70ED4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r6 + 176u;
  r3 = 1u;
  rc_wr32(r6 + 0u, r0);
  r2 = rc_rd32(r4 + 0u);
  r2 = r2 + 168u;
  rc_wr32(r2 + 0u, r3);
  r2 = rc_rd32(r4 + 0u);
  r2 = (r2) + (172u);
  rc_wr32(r2 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70EF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070EF4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r1 = rc_rd32_a(base + 0x70F04u);
  r14 = (base + 0x70EFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x70EFEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x70F10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070EF4(ctx); if (!rc_finish_call(ctx, base + 0x70F10u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x70F1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070EF4(ctx); if (!rc_finish_call(ctx, base + 0x70F1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x70F48u);
  r5 = r1;
  r4 = (r2) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r2 = 0u;
  r1 = rc_rd32_a(base + 0x70F4Cu);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 96u);
  r14 = (base + 0x70F34u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r0 + 16u);
  r0 = (r5) + (0u);
  r14 = (base + 0x70F3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00751C(ctx); if (!rc_finish_call(ctx, base + 0x70F3Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x70F50u);
  r14 = (base + 0x70F42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x70F42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r1 = rc_add_f(&cpsr, r3, r1, 0u);
  rc_wr32(r0 + 0u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x70F64u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F68(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = r1 << 5;
  r3 = r3 - r1;
  r3 = r3 << 2;
  r1 = r3 + r1;
  r0 = (r0) + (104u);
  r1 = r1 << 3;
  r14 = (base + 0x70F7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070F54(ctx); if (!rc_finish_call(ctx, base + 0x70F7Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x70F88u) + 4u);
  { uint32_t _o2 = 0x14u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F90u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_070F90(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70F94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070F94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32(r0 + 100u);
  r1 = rc_rd32(r0 + 104u);
  r3 = rc_rd32(r3 + 16u);
  r2 = r3 << 5;
  r2 = r2 - r3;
  r2 = r2 << 2;
  r3 = r2 + r3;
  r3 = r3 << 3;
  r2 = 1u;
  if ((int32_t)r1 < (int32_t)r3) goto L_070FAE;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
L_070FAE:
  r0 = r2 & 0xFFu;
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70FB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070FB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32(r0 + 112u);
  r2 = r0;
  r2 = r2 + 8u;
  r3 = rc_rd32(r3 + 16u);
  r2 = rc_rd32(r2 + 124u);
  r1 = r3 << 5;
  r1 = r1 - r3;
  r1 = r1 << 2;
  r3 = r1 + r3;
  r3 = r3 << 3;
  r0 = 1u;
  if ((int32_t)r2 < (int32_t)r3) goto L_070FD2;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_070FD2:
  r0 = r0 & 0xFFu;
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70FD8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070FD8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32(r0 + 120u);
  r2 = rc_rd32(r0 + 124u);
  if ((int32_t)r3 <= (int32_t)r2) goto L_070FE4;
  rc_wr32(r0 + 124u, r3);
L_070FE4:
  r3 = r0 + 4u;
  r1 = rc_rd32(r0 + 88u);
  r2 = rc_rd32(r3 + 124u);
  r2 = (r1) + (r2);
  rc_wr32(r0 + 88u, r2);
  r2 = 0u;
  rc_wr32(r0 + 120u, r2);
  rc_wr32(r3 + 124u, r2);
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x70FF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_070FF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r4 = rc_rd32(r0 + 116u);
  r5 = r1;
  r6 = rc_rd32(r4 + 20u);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_071008;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_071030;
L_071008:
  if ((int32_t)r1 >= (int32_t)r6) goto L_071014;
  r0 = (r4) + (0u);
  r14 = (base + 0x71012u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0292F8(ctx); if (!rc_finish_call(ctx, base + 0x71012u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_071030;
L_071014:
  r1 = r6 - 2u;
  r0 = (r4) + (0u);
  r14 = (base + 0x7101Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0292F8(ctx); if (!rc_finish_call(ctx, base + 0x7101Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6 - 1u;
  r5 = r5 - r6;
  r5 = r5 + 1u;
  r7 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x7102Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0292F8(ctx); if (!rc_finish_call(ctx, base + 0x7102Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = r0 - r7;
  r7 *= r5;
  r0 = rc_add_f(&cpsr, r7, r0, 0u);
L_071030:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71034u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071034(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r6 = rc_rd32(r0 + 80u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  r7 = rc_rd32(r6 + 20u);
  goto L_07105E;
L_071040:
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x71048u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0292F8(ctx); if (!rc_finish_call(ctx, base + 0x71048u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 88u);
  if ((int32_t)r3 < (int32_t)r0) goto L_071062;
  r0 = rc_rd32(r4 + 84u);
  r1 = (r5) + (0u);
  r14 = (base + 0x71056u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0292F8(ctx); if (!rc_finish_call(ctx, base + 0x71056u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 124u);
  if ((int32_t)r3 < (int32_t)r0) goto L_071062;
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_07105E:
  if ((int32_t)r5 < (int32_t)r7) goto L_071040;
L_071062:
  r0 = (r5) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71068u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071068(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x71078u);
  r2 = r0;
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x7107Cu);
  r2 = rc_sub_f(&cpsr, r2, 12u, 0u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71080u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071080(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32_a(base + 0x71090u);
  r4 = (r0) + (0u);
  r14 = (base + 0x7108Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA0A0(ctx); if (!rc_finish_call(ctx, base + 0x7108Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71094u);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71098u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071098(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32_a(base + 0x710A8u);
  r4 = (r0) + (0u);
  r14 = (base + 0x710A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA0A0(ctx); if (!rc_finish_call(ctx, base + 0x710A2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x710ACu);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x710B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0710B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r1) + (0u);
  r14 = (base + 0x710BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071C7C(ctx); if (!rc_finish_call(ctx, base + 0x710BAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 0u;
  r1 = r0;
  r0 = r4;
  r0 = (r0) + (64u);
  r14 = (base + 0x710C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB8E6(ctx); if (!rc_finish_call(ctx, base + 0x710C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0710CC;
  r0 = rc_rd32(r0 + 20u);
L_0710CC:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x710D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0710D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x710E8u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x710DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x710DCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x710E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x710E2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x710ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0710EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x710FCu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x710F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x710F8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71100u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071100(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x71108u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0417EC(ctx); if (!rc_finish_call(ctx, base + 0x71108u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71118u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r14 = (base + 0x71112u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071080(ctx); if (!rc_finish_call(ctx, base + 0x71112u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7111Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07111C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x71124u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9FFC(ctx); if (!rc_finish_call(ctx, base + 0x71124u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (12u);
  r14 = (base + 0x7112Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071068(ctx); if (!rc_finish_call(ctx, base + 0x7112Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71138u);
  r0 = r4;
  rc_wr32(r4 + 0u, r3);
  r3 = (r3) + (144u);
  rc_wr32(r4 + 12u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7113Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07113C(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x71142u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x71142u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71144u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071144(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x7114Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070B80(ctx); if (!rc_finish_call(ctx, base + 0x7114Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x7115Cu);
  r4 = (r4) + (4u);
  r2 = rc_rd32(r3 + 0u);
  r3 = 0u;
  rc_wr32(r2 + 120u, r3);
  rc_wr32(r4 + 124u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71160u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071160(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = r0;
  r3 = r3 + 26u;
  r4 = r2;
  r0 = r1;
  r1 = (r3) + (0u);
  r14 = (base + 0x71170u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00751C(ctx); if (!rc_finish_call(ctx, base + 0x71170u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71178u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071178(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = r1;
  r1 = 1u;
  r6 = (r2) + (0u);
  r14 = (base + 0x71186u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070DCC(ctx); if (!rc_finish_call(ctx, base + 0x71186u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r5;
  r0 = (r0) + (26u);
  r14 = (base + 0x71190u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00751C(ctx); if (!rc_finish_call(ctx, base + 0x71190u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 60u, r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71194u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071194(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x7119Cu) + 4u);
  { uint32_t _o2 = 0x14u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x711A4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0711A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x711ACu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x711B4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0711B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x711E8u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 172u;
  rc_wr32(r0 + 0u, r2);
  r2 = r2 + 148u;
  rc_wr32(r0 + 12u, r2);
  rc_wr32(r0 + 20u, r3);
  r0 = (r0) + (64u);
  r14 = (base + 0x711CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AD8(ctx); if (!rc_finish_call(ctx, base + 0x711CEu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r14 = (base + 0x711D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x711D6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x711DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070E34(ctx); if (!rc_finish_call(ctx, base + 0x711DCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x711E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x711E2u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x711ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0711EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x711F4u) + 4u);
  { uint32_t _o2 = 0x14u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x711FCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0711FC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x71204u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7120Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_07120C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71238u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 172u;
  rc_wr32(r0 + 0u, r2);
  r2 = r2 + 148u;
  rc_wr32(r0 + 12u, r2);
  rc_wr32(r0 + 20u, r3);
  r0 = (r0) + (64u);
  r14 = (base + 0x71226u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AD8(ctx); if (!rc_finish_call(ctx, base + 0x71226u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r14 = (base + 0x7122Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x7122Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x71234u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070E34(ctx); if (!rc_finish_call(ctx, base + 0x71234u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7123Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07123C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r5 = r1;
  r4 = r0;
  r6 = (r2) + (0u);
  r14 = (base + 0x71248u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070DE0(ctx); if (!rc_finish_call(ctx, base + 0x71248u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 16u);
  r7 = rc_rd32(r4 + 88u);
  { uint32_t _c = (r3 >> 27) & 1u; r2 = r3 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_07125A;
  r3 = r4;
  r3 = rc_add_f(&cpsr, r3, 140u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r0 = rc_rd32(r3 + 16u);
  goto L_071262;
L_07125A:
  r0 = r4;
  r1 = (r6) + (0u);
  r14 = (base + 0x71262u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0710B0(ctx); if (!rc_finish_call(ctx, base + 0x71262u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_071262:
  r3 = rc_rd32(r4 + 92u);
  r5 = rc_rd32(r4 + 120u);
  r7 = r0 + r7;
  r3 = r3 + 1u;
  rc_wr32(r4 + 88u, r7);
  rc_wr32(r4 + 92u, r3);
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x71276u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070FF8(ctx); if (!rc_finish_call(ctx, base + 0x71276u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4 + 4u;
  r5 = r5 + 1u;
  r2 = rc_rd32(r3 + 124u);
  rc_wr32(r4 + 120u, r5);
  r0 = r0 + r2;
  rc_wr32(r3 + 124u, r0);
  r3 = rc_rd32(r4 + 108u);
  r0 = r4;
  r0 = r0 + 132u;
  r3 = rc_rd32(r3 + 16u);
  r1 = r3 << 5;
  r1 = r1 - r3;
  r1 = r1 << 2;
  r1 = (r1) + (r3);
  r1 = r1 << 3;
  r14 = (base + 0x71298u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x71298u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7129Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07129C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32_a(base + 0x712C4u);
  r13 -= 20u;
  r4 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r4 + 0u);
  r5 = rc_rd32(r3 + 92u);
  r3 = rc_rd32_a(base + 0x712C8u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x712B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x712B0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = rc_rd32_a(base + 0x712CCu);
  r2 = rc_rd32_a(base + 0x712D0u);
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x712C0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r5); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x712D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0712D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x71300u);
  r13 -= 20u;
  r5 = r0;
  r4 = rc_rd32(r3 + 0u);
  r6 = (r1) + (0u);
  r3 = rc_rd32(r4 + 0u);
  r7 = rc_rd32(r3 + 92u);
  r3 = rc_rd32_a(base + 0x71304u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x712ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x712ECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = r5;
  r2 = r6;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x712FCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r7); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71308u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071308(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd8(r0 + 25u);
  r13 -= 20u;
  r4 = r0;
  if (r3 != 0u) goto L_071332;
  r0 = (r0) + (132u);
  r14 = (base + 0x7131Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D5C(ctx); if (!rc_finish_call(ctx, base + 0x7131Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_071324;
  r0 = (r4) + (0u);
  r14 = (base + 0x71324u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070FD8(ctx); if (!rc_finish_call(ctx, base + 0x71324u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_071324:
  r1 = r4;
  r0 = rc_rd32(r4 + 88u);
  r1 = (r1) + (26u);
  r14 = (base + 0x7132Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0814E0(ctx); if (!rc_finish_call(ctx, base + 0x7132Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r4 + 25u, (uint8_t)r3);
L_071332:
  r0 = r13;
  r14 = (base + 0x71338u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071100(ctx); if (!rc_finish_call(ctx, base + 0x71338u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71354u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x71340u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00A854(ctx); if (!rc_finish_call(ctx, base + 0x71340u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r4;
  r1 = (r0) + (0u);
  r0 = r13;
  r14 = (base + 0x7134Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB442(ctx); if (!rc_finish_call(ctx, base + 0x7134Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13;
  r14 = (base + 0x71350u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0710EC(ctx); if (!rc_finish_call(ctx, base + 0x71350u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71358u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071358(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd8(r0 + 24u);
  r4 = r0;
  if (r3 == 0u) goto L_071366;
  r14 = (base + 0x71366u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071308(ctx); if (!rc_finish_call(ctx, base + 0x71366u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_071366:
  r3 = rc_rd32_a(base + 0x713BCu);
  r6 = r4;
  r6 = (r6) + (132u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x71374u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x7137Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D5C(ctx); if (!rc_finish_call(ctx, base + 0x7137Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_071392;
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x71388u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D6C(ctx); if (!rc_finish_call(ctx, base + 0x71388u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_071392;
  r0 = (r4) + (0u);
  r14 = (base + 0x71392u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070FD8(ctx); if (!rc_finish_call(ctx, base + 0x71392u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_071392:
  r6 = r4;
  r6 = r6 + 104u;
  r0 = (r6) + (0u);
  r14 = (base + 0x7139Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D5C(ctx); if (!rc_finish_call(ctx, base + 0x7139Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_0713B0;
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x713A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D6C(ctx); if (!rc_finish_call(ctx, base + 0x713A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0713B0;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r4 + 24u, (uint8_t)r3);
L_0713B0:
  r4 = r4 + 136u;
  r3 = rc_rd32(r4 + 0u);
  r5 = (r5) + (r3);
  rc_wr32(r4 + 0u, r5);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x713C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0713C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 64u;
  r4 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x713CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0169E8(ctx); if (!rc_finish_call(ctx, base + 0x713CEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x713D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_073CD4(ctx); if (!rc_finish_call(ctx, base + 0x713D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r5) + (0u);
  r14 = (base + 0x713D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0075A0(ctx); if (!rc_finish_call(ctx, base + 0x713D8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 96u);
  r5 = 0u;
  rc_wr32(r4 + 88u, r5);
  rc_wr32(r4 + 92u, r5);
  r3 = rc_rd32(r3 + 16u);
  r0 = r4;
  r1 = r3 << 5;
  r1 = r1 - r3;
  r1 = r1 << 2;
  r1 = r1 + r3;
  r1 = r1 << 3;
  r0 = (r0) + (104u);
  r14 = (base + 0x713F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x713F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 136u;
  r0 = r4;
  rc_wr32(r3 + 0u, r5);
  r3 = r4 + 4u;
  rc_wr32(r4 + 120u, r5);
  rc_wr32(r3 + 124u, r5);
  rc_wr32(r4 + 124u, r5);
  r0 = (r0) + (132u);
  r14 = (base + 0x7140Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04248C(ctx); if (!rc_finish_call(ctx, base + 0x7140Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x7141Cu);
  rc_wr8(r4 + 24u, (uint8_t)r5);
  rc_wr8(r4 + 25u, (uint8_t)r5);
  r3 = rc_rd32(r3 + 0u);
  r2 = 1u;
  r3 = (r3) + (52u);
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71420u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071420(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x71428u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070B44(ctx); if (!rc_finish_call(ctx, base + 0x71428u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x7142Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0713C0(ctx); if (!rc_finish_call(ctx, base + 0x7142Eu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71430u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071430(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 24u;
  r4 = r13 + 4u;
  r0 = (r4) + (0u);
  r14 = (base + 0x7143Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0417EC(ctx); if (!rc_finish_call(ctx, base + 0x7143Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71460u);
  r0 = (r4) + (0u);
  rc_wr32_a(r13 + 4u, r3);
  r3 = 0u;
  rc_wr8(r4 + 16u, (uint8_t)r3);
  r14 = (base + 0x7144Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071098(ctx); if (!rc_finish_call(ctx, base + 0x7144Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71464u);
  r2 = 0u;
  r0 = (r4) + (0u);
  r1 = rc_rd32(r3 + 0u);
  r14 = (base + 0x71456u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB442(ctx); if (!rc_finish_call(ctx, base + 0x71456u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x7145Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FE38(ctx); if (!rc_finish_call(ctx, base + 0x7145Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 24u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71468u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071468(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71470u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071470(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 20u;
  r4 = r13;
  r3 = 0u;
  rc_wr32_a(r13 + 0u, r3);
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r3 = rc_rd8(r4 + 12u);
  r2 = 1u;
  r5 = (r0) + (0u);
  r3 &= ~r2;
  r2 = 2u;
  r3 &= ~r2;
  r0 = r13;
  rc_wr8(r4 + 12u, (uint8_t)r3);
  r14 = (base + 0x71492u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071468(ctx); if (!rc_finish_call(ctx, base + 0x71492u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13;
  r14 = (base + 0x71498u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_049360(ctx); if (!rc_finish_call(ctx, base + 0x71498u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r5;
  r3 = (r3) + (144u);
  r2 = 1u;
  r3 = rc_rd32(r3 + 0u);
  r1 = r13;
  r0 = rc_rd32(r3 + 16u);
  r3 = 44u;
  r14 = (base + 0x714AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08E260(ctx); if (!rc_finish_call(ctx, base + 0x714AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r5 + 60u);
  r0 = r13;
  r14 = (base + 0x714B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0491D4(ctx); if (!rc_finish_call(ctx, base + 0x714B2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x714B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07113C(ctx); if (!rc_finish_call(ctx, base + 0x714B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r0) + (0u);
  r0 = r13;
  r14 = (base + 0x714BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_049248(ctx); if (!rc_finish_call(ctx, base + 0x714BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x714C4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0714C4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x714F0u);
  r13 -= 20u;
  r5 = r0;
  r4 = rc_rd32(r3 + 0u);
  r6 = (r1) + (0u);
  r3 = rc_rd32(r4 + 0u);
  r7 = rc_rd32(r3 + 92u);
  r3 = rc_rd32_a(base + 0x714F4u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x714DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x714DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = r5;
  r2 = r6;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x714ECu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r7); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x714F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0714F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x71500u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07111C(ctx); if (!rc_finish_call(ctx, base + 0x71500u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r14 = (base + 0x71508u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003324(ctx); if (!rc_finish_call(ctx, base + 0x71508u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x715A0u);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 172u;
  rc_wr32(r4 + 0u, r2);
  r2 = r2 + 148u;
  rc_wr32(r4 + 12u, r2);
  rc_wr32(r4 + 20u, r3);
  r0 = (r0) + (26u);
  r14 = (base + 0x71520u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005968(ctx); if (!rc_finish_call(ctx, base + 0x71520u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (64u);
  r14 = (base + 0x71528u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001DDC(ctx); if (!rc_finish_call(ctx, base + 0x71528u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (104u);
  r14 = (base + 0x71530u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x71530u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (132u);
  r14 = (base + 0x71538u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x71538u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x715A4u);
  r0 = rc_rd32_a(base + 0x715A8u);
  r14 = (base + 0x71540u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0714C4(ctx); if (!rc_finish_call(ctx, base + 0x71540u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x715ACu);
  rc_wr32(r4 + 80u, r0);
  r0 = rc_rd32_a(base + 0x715B0u);
  r14 = (base + 0x7154Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0714C4(ctx); if (!rc_finish_call(ctx, base + 0x7154Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x715B4u);
  rc_wr32(r4 + 84u, r0);
  r0 = rc_rd32_a(base + 0x715B8u);
  r14 = (base + 0x71554u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0712D4(ctx); if (!rc_finish_call(ctx, base + 0x71554u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x715BCu);
  rc_wr32(r4 + 96u, r0);
  r0 = rc_rd32_a(base + 0x715C0u);
  r14 = (base + 0x7155Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0712D4(ctx); if (!rc_finish_call(ctx, base + 0x7155Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x715C4u);
  rc_wr32(r4 + 100u, r0);
  r0 = rc_rd32_a(base + 0x715C8u);
  r14 = (base + 0x71568u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0712D4(ctx); if (!rc_finish_call(ctx, base + 0x71568u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x715CCu);
  rc_wr32(r4 + 108u, r0);
  r0 = rc_rd32_a(base + 0x715D0u);
  r14 = (base + 0x71572u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0712D4(ctx); if (!rc_finish_call(ctx, base + 0x71572u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x715D4u);
  rc_wr32(r4 + 112u, r0);
  r0 = rc_rd32_a(base + 0x715D8u);
  r14 = (base + 0x7157Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0714C4(ctx); if (!rc_finish_call(ctx, base + 0x7157Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x715DCu);
  rc_wr32(r4 + 116u, r0);
  r0 = rc_rd32_a(base + 0x715E0u);
  r14 = (base + 0x71586u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0712D4(ctx); if (!rc_finish_call(ctx, base + 0x71586u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = (r3) + (140u);
  rc_wr32(r3 + 0u, r0);
  r14 = (base + 0x71590u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07129C(ctx); if (!rc_finish_call(ctx, base + 0x71590u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 144u;
  rc_wr32(r3 + 0u, r0);
  r3 = 0u;
  r0 = (r4) + (0u);
  rc_wr8(r4 + 24u, (uint8_t)r3);
  rc_wr8(r4 + 25u, (uint8_t)r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x715E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0715E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x715E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0715E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x715ECu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x715F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0715F0(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x715F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0715F4(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x715F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0715F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x715FCu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71600u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071600(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71604u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071604(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71624u);
  r2 = r0;
  r4 = r1;
  r0 = rc_rd32(r3 + 0u);
  r1 = (r2) + (0u);
  r2 = 1u;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 96u);
  r14 = (base + 0x71618u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_07161E;
  r4 = rc_rd32(r0 + 16u);
L_07161E:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71628u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071628(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x71630u) + 4u);
  { uint32_t _o2 = 0x14u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71638u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_071638(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7163Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07163C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32_a(base + 0x71678u);
  r3 = rc_rd32(r3 + 0u);
  r3 = r3 + 124u;
  r3 = rc_rd8(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_071654;
  if (r3 == 0u) goto L_07165E;
  (void)rc_sub_f(&cpsr, r3, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_07165A;
  goto L_07166A;
L_071654:
  r0 = 128u;
  { uint32_t _c = (r0 >> 27) & 1u; r0 = r0 << 5; cpsr = rc_set_nzc(cpsr, r0, _c); }
  goto L_071676;
L_07165A:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_071676;
L_07165E:
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_071666;
  r3 = rc_rd32(r0 + 36u);
  goto L_071674;
L_071666:
  r3 = rc_rd32(r0 + 40u);
  goto L_071674;
L_07166A:
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_071672;
  r3 = rc_rd32(r0 + 44u);
  goto L_071674;
L_071672:
  r3 = rc_rd32(r0 + 48u);
L_071674:
  r0 = rc_rd32(r3 + 16u);
L_071676:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7167Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07167C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32(r0 + 32u);
  r1 = rc_rd32(r0 + 52u);
  r3 = rc_rd32(r3 + 16u);
  r2 = r3 << 5;
  r2 = r2 - r3;
  r2 = r2 << 2;
  r3 = r2 + r3;
  r3 = r3 << 3;
  r2 = 1u;
  if ((int32_t)r1 < (int32_t)r3) goto L_071696;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
L_071696:
  r0 = r2 & 0xFFu;
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7169Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07169C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (52u);
  r14 = (base + 0x716A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04248C(ctx); if (!rc_finish_call(ctx, base + 0x716A6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x716B4u);
  r2 = rc_rd32(r4 + 52u);
  r3 = rc_rd32(r3 + 0u);
  r3 = (r3) + (160u);
  rc_wr32(r3 + 0u, r2);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x716B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0716B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32_a(base + 0x716C8u);
  r4 = (r0) + (0u);
  r14 = (base + 0x716C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA0A0(ctx); if (!rc_finish_call(ctx, base + 0x716C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x716CCu);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x716D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0716D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32_a(base + 0x716E0u);
  r4 = (r0) + (0u);
  r14 = (base + 0x716DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA0A0(ctx); if (!rc_finish_call(ctx, base + 0x716DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x716E4u);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x716E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0716E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71700u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x716F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x716F4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x716FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x716FAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71704u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071704(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71714u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x71710u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x71710u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71718u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071718(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71730u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x71724u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x71724u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x7172Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x7172Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71734u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071734(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71744u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x71740u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0416D0(ctx); if (!rc_finish_call(ctx, base + 0x71740u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71748u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071748(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x71750u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0417EC(ctx); if (!rc_finish_call(ctx, base + 0x71750u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71760u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r14 = (base + 0x7175Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0716B8(ctx); if (!rc_finish_call(ctx, base + 0x7175Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71764u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071764(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 20u;
  r4 = (r0) + (0u);
  r14 = (base + 0x7176Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_051750(ctx); if (!rc_finish_call(ctx, base + 0x7176Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0717AC;
  r3 = rc_rd32_a(base + 0x717B0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x7177Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = r4;
  r0 = (r0) + (52u);
  r14 = (base + 0x71786u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D6C(ctx); if (!rc_finish_call(ctx, base + 0x71786u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0717A2;
  r0 = r13;
  r14 = (base + 0x71790u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071748(ctx); if (!rc_finish_call(ctx, base + 0x71790u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x717B4u);
  r0 = r13;
  r2 = 0u;
  r1 = rc_rd32(r3 + 0u);
  r14 = (base + 0x7179Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB442(ctx); if (!rc_finish_call(ctx, base + 0x7179Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13;
  r14 = (base + 0x717A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071704(ctx); if (!rc_finish_call(ctx, base + 0x717A2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0717A2:
  r3 = rc_rd32_a(base + 0x717B8u);
  r2 = rc_rd32(r4 + 52u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_add_f(&cpsr, r3, 160u, 0u);
  rc_wr32(r3 + 0u, r2);
L_0717AC:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x717BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0717BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x717C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0417EC(ctx); if (!rc_finish_call(ctx, base + 0x717C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x717D8u);
  rc_wr8(r4 + 16u, (uint8_t)r5);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r14 = (base + 0x717D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071098(ctx); if (!rc_finish_call(ctx, base + 0x717D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x717DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0717DC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd8(r0 + 24u);
  r13 -= 24u;
  if (r3 == 0u) goto L_071802;
  r4 = r13 + 4u;
  r1 = rc_rd8(r0 + 25u);
  r0 = (r4) + (0u);
  r14 = (base + 0x717F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0717BC(ctx); if (!rc_finish_call(ctx, base + 0x717F0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71808u);
  r0 = (r4) + (0u);
  r2 = 0u;
  r1 = rc_rd32(r3 + 0u);
  r14 = (base + 0x717FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB442(ctx); if (!rc_finish_call(ctx, base + 0x717FCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x71802u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06FE38(ctx); if (!rc_finish_call(ctx, base + 0x71802u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_071802:
  r13 += 24u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7180Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07180C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x71814u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0417EC(ctx); if (!rc_finish_call(ctx, base + 0x71814u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71824u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r14 = (base + 0x7181Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0716D0(ctx); if (!rc_finish_call(ctx, base + 0x7181Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71828u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071828(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x71830u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070B44(ctx); if (!rc_finish_call(ctx, base + 0x71830u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71850u);
  r0 = rc_rd32_a(base + 0x71854u);
  r5 = rc_rd32(r3 + 0u);
  r14 = (base + 0x7183Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x7183Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(base + 0x71858u);
  r3 = 2u;
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x71846u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C1054(ctx); if (!rc_finish_call(ctx, base + 0x71846u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  rc_wr32(r4 + 28u, r0);
  r4 = (r4) + (56u);
  rc_wr8(r4 + 0u, (uint8_t)r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7185Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07185C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd8(r0 + 24u);
  r6 = r1;
  r4 = r2;
  if (r3 == 0u) goto L_071898;
  r1 = rc_rd32_a(base + 0x718ACu);
  r0 = rc_rd32_a(base + 0x718B0u);
  r14 = (base + 0x71870u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071604(ctx); if (!rc_finish_call(ctx, base + 0x71870u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x71878u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00751C(ctx); if (!rc_finish_call(ctx, base + 0x71878u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x718B4u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x71880u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06441C(ctx); if (!rc_finish_call(ctx, base + 0x71880u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x718B8u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_07188A;
  r0 = rc_rd32_a(base + 0x718BCu);
  goto L_07188C;
L_07188A:
  r0 = rc_rd32_a(base + 0x718C0u);
L_07188C:
  r14 = (base + 0x71890u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071604(ctx); if (!rc_finish_call(ctx, base + 0x71890u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x71894u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x71894u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
  goto L_0718AA;
L_071898:
  r3 = rc_rd32_a(base + 0x718C4u);
  r0 = r6;
  r5 = rc_rd32(r3 + 0u);
  r1 = r5;
  r1 = (r1) + (80u);
  r14 = (base + 0x718A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00751C(ctx); if (!rc_finish_call(ctx, base + 0x718A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 112u);
  rc_wr32(r4 + 0u, r3);
L_0718AA:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x718C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0718C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r13 -= 12u;
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  r3 = rc_rd32_a(base + 0x718F0u);
  r2 = r13 + 4u;
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 116u);
  r14 = (base + 0x718DCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0718EC;
  r3 = rc_rd32_a(base + 0x718F4u);
  r1 = rc_rd32_a(r13 + 4u);
  r0 = rc_rd32(r3 + 0u);
  r0 = (r0) + (144u);
  r14 = (base + 0x718ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08C458(ctx); if (!rc_finish_call(ctx, base + 0x718ECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0718EC:
  r13 += 12u;
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x718F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0718F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r1 + 4u);
  r2 = rc_rd32_a(base + 0x71918u);
  if (r3 == r2) goto L_07190C;
  r2 = r2 - 16u;
  (void)rc_sub_f(&cpsr, r3, r2, 0u);
  if (rc_cond(cpsr, 0u)) goto L_07190C;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_071916;
L_07190C:
  r3 = rc_rd32(r1 + 12u);
  r1 = rc_rd32(r3 + 4u);
  r14 = (base + 0x71914u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0718C8(ctx); if (!rc_finish_call(ctx, base + 0x71914u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_071916:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7191Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07191C(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x71922u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07097C(ctx); if (!rc_finish_call(ctx, base + 0x71922u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71924u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071924(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x7192Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070DE0(ctx); if (!rc_finish_call(ctx, base + 0x7192Au, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7192Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07192C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r0 = r0 + 56u;
  r13 -= 20u;
  r3 = rc_rd8(r0 + 0u);
  if (r3 == 0u) goto L_071972;
  r3 = 0u;
  rc_wr8(r0 + 0u, (uint8_t)r3);
  r3 = rc_rd32_a(base + 0x7197Cu);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x71944u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_064388(ctx); if (!rc_finish_call(ctx, base + 0x71944u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 4u) goto L_071950;
  if (r0 == 1u) goto L_071950;
  if (r0 != 6u) goto L_071972;
L_071950:
  r0 = r13;
  r14 = (base + 0x71956u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07180C(ctx); if (!rc_finish_call(ctx, base + 0x71956u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x7197Cu);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x7195Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00A854(ctx); if (!rc_finish_call(ctx, base + 0x7195Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 0u;
  r1 = (r0) + (0u);
  r0 = r13;
  r14 = (base + 0x71968u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB442(ctx); if (!rc_finish_call(ctx, base + 0x71968u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r0) + (0u);
  r0 = r13;
  r14 = (base + 0x71970u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071734(ctx); if (!rc_finish_call(ctx, base + 0x71970u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_071974;
L_071972:
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
L_071974:
  r13 += 20u;
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71980u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071980(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32(r0 + 28u);
  r14 = (base + 0x71988u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08C488(ctx); if (!rc_finish_call(ctx, base + 0x71988u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x7198Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_07198C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r4 = r0;
  r5 = r1;
  r6 = r2;
  r7 = (r3) + (0u);
  r14 = (base + 0x7199Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070DCC(ctx); if (!rc_finish_call(ctx, base + 0x7199Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr8(r4 + 24u, (uint8_t)r5);
  rc_wr8(r4 + 25u, (uint8_t)r6);
  rc_wr8(r4 + 26u, (uint8_t)r7);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x719A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0719A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x719ACu) + 4u);
  { uint32_t _o2 = 0x14u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x719B4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0719B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x719BCu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x719C4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0719C4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x719F0u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 172u;
  rc_wr32(r0 + 0u, r2);
  r2 = r2 + 148u;
  rc_wr32(r0 + 12u, r2);
  rc_wr32(r0 + 20u, r3);
  r0 = (r0) + (20u);
  r14 = (base + 0x719DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x719DEu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x719E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070E34(ctx); if (!rc_finish_call(ctx, base + 0x719E4u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x719EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x719EAu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x719F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0719F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x719FCu) + 4u);
  { uint32_t _o2 = 0x14u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71A04u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_071A04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x71A0Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71A14u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_071A14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71A38u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 172u;
  rc_wr32(r0 + 0u, r2);
  r2 = r2 + 148u;
  rc_wr32(r0 + 12u, r2);
  rc_wr32(r0 + 20u, r3);
  r0 = (r0) + (20u);
  r14 = (base + 0x71A2Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x71A2Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x71A34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070E34(ctx); if (!rc_finish_call(ctx, base + 0x71A34u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71A3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071A3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_rd32_a(base + 0x71AA4u);
  r3 = rc_rd32_a(base + 0x71AA8u);
  r6 = rc_rd32(r4 + 0u);
  r5 = rc_rd32(r3 + 0u);
  r0 = r6;
  r1 = r5;
  r0 = r0 + 76u;
  r1 = (r1) + (36u);
  r14 = (base + 0x71A52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0814B0(ctx); if (!rc_finish_call(ctx, base + 0x71A52u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r4 + 0u);
  r3 = rc_rd32_a(base + 0x71AACu);
  r6 = r6 + 164u;
  r1 = rc_rd8((r2 + r3));
  r2 = 1u;
  r1 ^= r2;
  r2 = r5;
  r2 = r2 + 88u;
  rc_wr8(r2 + 0u, (uint8_t)r1);
  r2 = rc_rd32(r4 + 0u);
  r1 = 1u;
  rc_wr8((r2 + r3), (uint8_t)r1);
  r3 = 200u;
  r2 = rc_rd32(r4 + 0u);
  r3 = r3 << 2;
  r1 = rc_rd8(r6 + 0u);
  r0 = rc_rd8((r2 + r3));
  if (r0 >= r1) goto L_071A7A;
  rc_wr8((r2 + r3), (uint8_t)r1);
L_071A7A:
  r3 = rc_rd32_a(base + 0x71AB0u);
  r5 = (r5) + (1u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x71A84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07279C(ctx); if (!rc_finish_call(ctx, base + 0x71A84u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(base + 0x71AA4u);
  r0 = rc_rd32(r4 + 0u);
  r14 = (base + 0x71A8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083474(ctx); if (!rc_finish_call(ctx, base + 0x71A8Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  rc_wr8(r5 + 31u, (uint8_t)r3);
  r3 = rc_rd32_a(base + 0x71AB4u);
  r2 = rc_rd32(r4 + 0u);
  r1 = 0u;
  rc_wr8((r2 + r3), (uint8_t)r1);
  r3 = rc_rd32_a(base + 0x71AB8u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x71AA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_078EB0(ctx); if (!rc_finish_call(ctx, base + 0x71AA0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 1u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71ABCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071ABC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32_a(base + 0x71AE4u);
  r13 -= 20u;
  r4 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r4 + 0u);
  r5 = rc_rd32(r3 + 92u);
  r3 = rc_rd32_a(base + 0x71AE8u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x71AD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x71AD0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = rc_rd32_a(base + 0x71AECu);
  r2 = rc_rd32_a(base + 0x71AF0u);
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x71AE0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r5); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71AF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071AF4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71B10u);
  r1 = rc_rd32_a(base + 0x71B14u);
  r2 = 1u;
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 96u);
  r14 = (base + 0x71B04u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_071B0C;
  r0 = 99u; cpsr = rc_set_nz(cpsr, r0);
  goto L_071B0E;
L_071B0C:
  r0 = rc_rd32(r0 + 16u);
L_071B0E:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71B18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071B18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = (r0) + (0u);
  r14 = (base + 0x71B20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070B80(ctx); if (!rc_finish_call(ctx, base + 0x71B20u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r5 + 24u);
  if (r3 == 0u) goto L_071B62;
  r3 = rc_rd32_a(base + 0x71B64u);
  r4 = rc_rd32(r3 + 0u);
  r3 = rc_rd8(r5 + 25u);
  if (r3 == 0u) goto L_071B36;
  r0 = (r4) + (0u);
  r14 = (base + 0x71B36u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083228(ctx); if (!rc_finish_call(ctx, base + 0x71B36u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_071B36:
  r3 = 0u;
  rc_wr32(r4 + 120u, r3);
  r3 = r4;
  r2 = rc_rd8(r5 + 26u);
  r3 = r3 + 124u;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r3 = rc_rd32_a(base + 0x71B64u);
  r2 = rc_rd32(r3 + 0u);
  r3 = 200u;
  r3 = r3 << 2;
  r5 = rc_rd8((r2 + r3));
  r5 = (r5) + (1u);
  r5 = r5 & 0xFFu;
  r14 = (base + 0x71B54u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071AF4(ctx); if (!rc_finish_call(ctx, base + 0x71B54u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if ((int32_t)r5 < (int32_t)r0) goto L_071B5E;
  r14 = (base + 0x71B5Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071AF4(ctx); if (!rc_finish_call(ctx, base + 0x71B5Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0 & 0xFFu;
L_071B5E:
  r4 = rc_add_f(&cpsr, r4, 164u, 0u);
  rc_wr8(r4 + 0u, (uint8_t)r5);
L_071B62:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71B68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071B68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x71B98u);
  r13 -= 20u;
  r5 = r0;
  r4 = rc_rd32(r3 + 0u);
  r6 = (r1) + (0u);
  r3 = rc_rd32(r4 + 0u);
  r7 = rc_rd32(r3 + 92u);
  r3 = rc_rd32_a(base + 0x71B9Cu);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x71B80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x71B80u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = r5;
  r3 = r6;
  r2 = rc_rd32_a(base + 0x71BA0u);
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x71B92u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r7); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71BA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071BA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = r4;
  r5 = (r5) + (20u);
  r14 = (base + 0x71BB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07111C(ctx); if (!rc_finish_call(ctx, base + 0x71BB0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x71BB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003324(ctx); if (!rc_finish_call(ctx, base + 0x71BB6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71C0Cu);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 172u;
  rc_wr32(r4 + 0u, r2);
  r2 = r2 + 148u;
  rc_wr32(r4 + 12u, r2);
  rc_wr32(r4 + 20u, r3);
  r0 = (r0) + (52u);
  r14 = (base + 0x71BCEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x71BCEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x71BD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071ABC(ctx); if (!rc_finish_call(ctx, base + 0x71BD2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r5) + (0u);
  rc_wr32(r4 + 32u, r0);
  r0 = rc_rd32_a(base + 0x71C10u);
  r14 = (base + 0x71BDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071B68(ctx); if (!rc_finish_call(ctx, base + 0x71BDCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r5) + (0u);
  rc_wr32(r4 + 36u, r0);
  r0 = rc_rd32_a(base + 0x71C14u);
  r14 = (base + 0x71BE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071B68(ctx); if (!rc_finish_call(ctx, base + 0x71BE6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r5) + (0u);
  rc_wr32(r4 + 40u, r0);
  r0 = rc_rd32_a(base + 0x71C18u);
  r14 = (base + 0x71BF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071B68(ctx); if (!rc_finish_call(ctx, base + 0x71BF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r5) + (0u);
  rc_wr32(r4 + 44u, r0);
  r0 = rc_rd32_a(base + 0x71C1Cu);
  r14 = (base + 0x71BFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071B68(ctx); if (!rc_finish_call(ctx, base + 0x71BFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32(r4 + 28u, r3);
  r3 = r4;
  r3 = r3 + 56u;
  r2 = 1u;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  rc_wr32(r4 + 48u, r0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x71C28u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C30u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_071C30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x71C34u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 20u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 20u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 24u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 24u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 0u);
  r4 = (r0) + (0u);
  r5 = rc_rd32(r3 + 80u);
  r3 = rc_rd32(r3 + 84u);
  r14 = (base + 0x71C54u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x71C5Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r5); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 32u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x71C64u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x71C78u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x71C84u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_rd32((r0 + r3));
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x71C8Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 36u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71C94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071C94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 28u, r3);
  rc_wr32(r0 + 20u, r3);
  rc_wr32(r0 + 24u, r3);
  rc_wr32(r0 + 32u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71CA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071CA0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x71CA8u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71CB0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_071CB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x71CB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071C94(ctx); if (!rc_finish_call(ctx, base + 0x71CB8u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x71CBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EA4(ctx); if (!rc_finish_call(ctx, base + 0x71CBEu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71CC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071CC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 0u);
  r5 = r1;
  r4 = r0;
  r3 = rc_rd32(r3 + 76u);
  r6 = (r2) + (0u);
  r14 = (base + 0x71CCEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0 + r5;
  if (r6 == 0u) goto L_071CEA;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 84u);
  r14 = (base + 0x71CDCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 < r0) goto L_071CEA;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 84u);
  r14 = (base + 0x71CE8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
L_071CEA:
  r3 = rc_rd32(r4 + 0u);
  r1 = r5;
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 80u);
  r14 = (base + 0x71CF4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71CF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071CF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x71CFCu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071D00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 28u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071D04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071D08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_071D1C;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_071D1C;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x71D1Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_071D1C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071D20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071D24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32_a(base + 0x71D34u);
  r4 = (r0) + (0u);
  r14 = (base + 0x71D2Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA0A0(ctx); if (!rc_finish_call(ctx, base + 0x71D2Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x71D38u);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071D3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x71D44u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_071D4C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71D6Cu);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 32u;
  r3 = (r3) + (132u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x71D60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x71D60u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x71D66u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x71D66u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071D70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x71D78u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D80u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_071D80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71D98u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 32u;
  r3 = (r3) + (132u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x71D94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x71D94u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71D9Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071D9C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71DB4u);
  r4 = r0;
  r3 = (r3) + (40u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x71DAAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x71DAAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x71DB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x71DB0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71DB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071DB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71DCCu);
  r4 = r0;
  r3 = (r3) + (40u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x71DC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x71DC6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71DD0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071DD0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x71DD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x71DD6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_071DDE;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_071DEE;
L_071DDE:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_071DEE;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x71DEEu) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_071DEE:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71E0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071E0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x71E1Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x71E22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x71E22u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71E24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_071E24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x71E3Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x71E30u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x71E30u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x71E36u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x71E36u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x71E40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

