#include "recomp_helpers.h"
#include "recomp_decls.h"

void fn_080B04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x80B0Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x80B0Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_080B12;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_080B22;
L_080B12:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_080B22;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x80B22u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_080B22:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80B40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080B40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x80B4Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x80B56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x80B56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80B58u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080B58(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x80B70u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x80B64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x80B64u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x80B6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x80B6Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80B74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080B74(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x80B84u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x80B80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x80B80u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80B88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080B88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r1 = 1u;
  r0 = (r0) + (20u);
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x80B98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x80B98u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (24u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x80BA6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x80BA6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (28u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x80BB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x80BB4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x80BC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x80BC2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (36u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x80BD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x80BD0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (40u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x80BDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x80BDEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (44u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x80BECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x80BECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (48u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x80BFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x80BFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80C40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080C40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x80C48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D57C(ctx); if (!rc_finish_call(ctx, base + 0x80C48u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x80C60u);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (92u);
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 12u, r3);
  r14 = (base + 0x80C5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080A08(ctx); if (!rc_finish_call(ctx, base + 0x80C5Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80C64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080C64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 48u;
  r14 = (base + 0x80C6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x80C6Cu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x80C72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080C40(ctx); if (!rc_finish_call(ctx, base + 0x80C72u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_080C7A;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_080C7E;
L_080C7A:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_080C7E:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80C80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080C80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r5 = r1;
  if (r2 == 0u) goto L_080C96;
  r0 = rc_rd32_a(base + 0x80CBCu);
  r1 = 1u;
  r14 = (base + 0x80C92u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080B04(ctx); if (!rc_finish_call(ctx, base + 0x80C92u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_080CA2;
L_080C96:
  r0 = 48u;
  r14 = (base + 0x80C9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x80C9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x80CA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080C40(ctx); if (!rc_finish_call(ctx, base + 0x80CA2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_080CA2:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x80CAAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0809E8(ctx); if (!rc_finish_call(ctx, base + 0x80CAAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x80CB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0809EC(ctx); if (!rc_finish_call(ctx, base + 0x80CB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x80CBAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06ED48(ctx); if (!rc_finish_call(ctx, base + 0x80CBAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80CD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080CD4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32(r0 + 44u);
  r13 -= 44u;
  r5 = r0;
  r3 = rc_rd32(r3 + 28u);
  if (r3 == 0u) goto L_080D28;
  r4 = r13 + 28u;
  r3 = r4;
  r7 = r5;
  { uint32_t _a = r1; r0 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r1 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r2); rc_wr32(_a + 8u, r6); r3 = _a + 12u; }
  r7 = r7 + 20u;
  r0 = (r4) + (0u);
  r14 = (base + 0x80CF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0A7C(ctx); if (!rc_finish_call(ctx, base + 0x80CF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r0 = (r7) + (0u);
  r14 = (base + 0x80CFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_037470(ctx); if (!rc_finish_call(ctx, base + 0x80CFCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r13 + 16u;
  r1 = r4;
  r4 = r13 + 4u;
  r2 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x80D0Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004828(ctx); if (!rc_finish_call(ctx, base + 0x80D0Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r6;
  r2 = r6;
  { uint32_t _x = rc_rd32(r1) + rc_rd32(r2), _y = rc_rd32(r1 + 4u) + rc_rd32(r2 + 4u), _z = rc_rd32(r1 + 8u) + rc_rd32(r2 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r1 = r4;
  r0 = (r7) + (0u);
  r14 = (base + 0x80D1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0160CC(ctx); if (!rc_finish_call(ctx, base + 0x80D1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 44u);
  r0 = (r7) + (0u);
  r1 = rc_rd32(r3 + 28u);
  r14 = (base + 0x80D26u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0809A8(ctx); if (!rc_finish_call(ctx, base + 0x80D26u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_080D30;
L_080D28:
  r0 = rc_rd32(r0 + 40u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 108u);
  r14 = (base + 0x80D30u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_080D30:
  r13 += 44u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80D34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080D34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r7 = rc_rd32(r1 + 0u);
  r13 -= 44u;
  r4 = r0;
  r6 = r1;
  if (r7 != 1u) goto L_080D4A;
  r1 = (r1) + (12u);
  r14 = (base + 0x80D48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080CD4(ctx); if (!rc_finish_call(ctx, base + 0x80D48u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_080D52;
L_080D4A:
  (void)rc_sub_f(&cpsr, r7, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_080D56;
  r3 = rc_rd32(r1 + 8u);
  rc_wr32(r0 + 36u, r3);
L_080D52:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_080DDC;
L_080D56:
  if (r7 != 0u) goto L_080DDA;
  r2 = rc_rd32(r0 + 44u);
  r5 = rc_rd32(r1 + 4u);
  rc_wr32_a(r13 + 4u, r2);
  r0 = (r5) + (0u);
  r1 = rc_rd32(r2 + 40u);
  r14 = (base + 0x80D68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x80D68u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_080DAA;
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 10;
  r14 = (base + 0x80D76u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x80D76u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_080DA0;
  r3 = rc_rd32(r5 + 88u);
  if (r3 == 0u) goto L_080DA0;
  r2 = rc_rd32_a(r13 + 4u);
  r3 = rc_rd32(r2 + 36u);
  r2 = r13 + 12u;
  rc_wr32_a(r13 + 12u, r7);
  rc_wr32(r2 + 8u, r3);
  r3 = 1u;
  r3 = (0u) - (r3);
  rc_wr32(r2 + 4u, r7);
  rc_wr32(r2 + 12u, r3);
  rc_wr32(r2 + 16u, r7);
  rc_wr32(r2 + 20u, r7);
  rc_wr8(r2 + 24u, (uint8_t)r7);
  r0 = rc_rd32(r5 + 88u);
  r1 = rc_rd32(r4 + 40u);
  r14 = (base + 0x80DA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071F70(ctx); if (!rc_finish_call(ctx, base + 0x80DA0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_080DA0:
  r0 = rc_rd32(r4 + 40u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 108u);
  r14 = (base + 0x80DA8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_080DDA;
L_080DAA:
  r3 = rc_rd32_a(r13 + 4u);
  r0 = r5;
  r7 = rc_rd32(r3 + 44u);
  r1 = (r7) + (0u);
  r14 = (base + 0x80DB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x80DB6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_080DD0;
  r3 = rc_rd32(r5 + 44u);
  if (r3 == 0u) goto L_080DDA;
  r0 = rc_rd32(r3 + 20u);
  if (r0 == 0u) goto L_080DDA;
  r1 = (r7) + (0u);
  r14 = (base + 0x80DCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x80DCCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_080DDA;
L_080DD0:
  r1 = r6;
  r1 = r1 + 12u;
  r0 = (r4) + (0u);
  r14 = (base + 0x80DDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080CD4(ctx); if (!rc_finish_call(ctx, base + 0x80DDAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_080DDA:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_080DDC:
  r13 += 44u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80DE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080DE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r2 = rc_rd32(r0 + 40u);
  r3 = 128u;
  r3 = r3 << 2;
  r1 = rc_rd32(r2 + 16u);
  r4 = r0;
  r3 |= r1;
  rc_wr32(r2 + 16u, r3);
  r3 = rc_rd32(r0 + 40u);
  r1 = 1u;
  r0 = rc_rd32(r3 + 48u);
  r0 = (r0) + (24u);
  r14 = (base + 0x80DFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008118(ctx); if (!rc_finish_call(ctx, base + 0x80DFCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 40u);
  r1 = 4u;
  r0 = rc_rd32(r3 + 48u);
  r0 = (r0) + (24u);
  r14 = (base + 0x80E08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008118(ctx); if (!rc_finish_call(ctx, base + 0x80E08u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80E0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080E0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r4 = rc_rd32(r1 + 0u);
  r13 -= 36u;
  r5 = r0;
  if (r4 != 1u) goto L_080F02;
  r0 = rc_rd32(r0 + 36u);
  if (r0 == 0u) goto L_080F02;
  r3 = rc_rd32(r5 + 40u);
  r3 = rc_rd32(r3 + 48u);
  r6 = rc_rd32(r3 + 20u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 64u);
  r14 = (base + 0x80E2Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 0u;
  r1 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x80E34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03A0C4(ctx); if (!rc_finish_call(ctx, base + 0x80E34u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_080E3C;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_080F04;
L_080E3C:
  r3 = rc_rd32_a(base + 0x80F08u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 36u);
  r0 = rc_rd32(r3 + 4u);
  r14 = (base + 0x80E48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_057A64(ctx); if (!rc_finish_call(ctx, base + 0x80E48u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = (r0) + (0u);
  r0 = rc_rd32(r5 + 40u);
  r14 = (base + 0x80E50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x80E50u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 40u);
  r3 = rc_rd32(r3 + 48u);
  r2 = rc_rd8(r3 + 24u);
  r2 = r2 >> 2;
  r2 &= r4;
  r1 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x80E62u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03EF64(ctx); if (!rc_finish_call(ctx, base + 0x80E62u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 40u);
  r3 = rc_rd32(r3 + 48u);
  r3 = rc_rd32(r3 + 20u);
  r4 = (uint32_t)(int32_t)(int16_t)r0;
  r1 = r4;
  r0 = (r3) + (0u);
  r14 = (base + 0x80E72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03DD10(ctx); if (!rc_finish_call(ctx, base + 0x80E72u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_080EFE;
  r0 = rc_rd32(r5 + 36u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 64u);
  r14 = (base + 0x80E7Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(base + 0x80F0Cu);
  r3 = r13 + 20u;
  { uint32_t _a = r2; r4 = rc_rd32(_a + 0u); r6 = rc_rd32(_a + 4u); r7 = rc_rd32(_a + 8u); r2 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r6); rc_wr32(_a + 8u, r7); r3 = _a + 12u; }
  r4 = 0u;
  r1 = r0;
  r1 = r1 + 28u;
  r0 = rc_add_f(&cpsr, r0, 40u, 0u);
  rc_wr32_a(r13 + 4u, r1);
  rc_wr32_a(r13 + 0u, r0);
L_080E92:
  r6 = r13 + 8u;
  r3 = rc_rd32_a(base + 0x80F0Cu);
  r2 = r6;
  { uint32_t _a = r3; r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r7 = rc_rd32(_a + 8u); r3 = _a + 12u; }
  { uint32_t _a = r2; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r7); r2 = _a + 12u; }
  r1 = r4;
  r0 = (r6) + (0u);
  { r0 = r0 + (r1 << 2); }
  r3 = 128u;
  r3 = r3 << 5;
  rc_wr32(r0 + 0u, r3);
  r0 = rc_rd32(r5 + 40u);
  r14 = (base + 0x80EB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x80EB0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r14 = (base + 0x80EB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03ABB8(ctx); if (!rc_finish_call(ctx, base + 0x80EB6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r7 = (r0) + (0u);
  r0 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x80EC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03ABB8(ctx); if (!rc_finish_call(ctx, base + 0x80EC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if ((int32_t)r7 >= (int32_t)r0) goto L_080ECE;
  r0 = r13 + 20u;
  r1 = (r6) + (0u);
  r14 = (base + 0x80ECCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00BFF8(ctx); if (!rc_finish_call(ctx, base + 0x80ECCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_080EF0;
L_080ECE:
  r0 = rc_rd32(r5 + 40u);
  r14 = (base + 0x80ED4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x80ED4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r14 = (base + 0x80EDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03ABB8(ctx); if (!rc_finish_call(ctx, base + 0x80EDAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r7 = (r0) + (0u);
  r0 = rc_rd32_a(r13 + 0u);
  r14 = (base + 0x80EE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03ABB8(ctx); if (!rc_finish_call(ctx, base + 0x80EE4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if ((int32_t)r7 <= (int32_t)r0) goto L_080EF0;
  r0 = r13 + 20u;
  r1 = (r6) + (0u);
  r14 = (base + 0x80EF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0160CC(ctx); if (!rc_finish_call(ctx, base + 0x80EF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_080EF0:
  r4 = r4 + 1u;
  if (r4 != 3u) goto L_080E92;
  r0 = (r5) + (0u);
  r1 = r13 + 20u;
  r14 = (base + 0x80EFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080CD4(ctx); if (!rc_finish_call(ctx, base + 0x80EFEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_080EFE:
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r5 + 36u, r3);
L_080F02:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_080F04:
  r13 += 36u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80F10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080F10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r4 = r0;
  r0 = rc_rd32_a(base + 0x80FB8u);
  r3 = r1;
  r7 = r2;
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_rd32(r0 + 0u);
  r6 = rc_rd32(r3 + 4u);
  r1 = r1 - r2;
  r2 = rc_rd32(r0 + 4u);
  r13 -= 92u;
  r2 = r6 - r2;
  r6 = rc_rd32(r3 + 8u);
  r3 = rc_rd32(r0 + 8u);
  r5 = r13 + 16u;
  r3 = r6 - r3;
  r0 = r5;
  r6 = r13 + 4u;
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r0 = r6;
  r1 = (r5) + (0u);
  r5 = r13 + 52u;
  r14 = (base + 0x80F42u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0B90(ctx); if (!rc_finish_call(ctx, base + 0x80F42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = r5;
  r6 = r13 + 28u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r2 = r5;
  r0 = r6;
  r1 = (r7) + (0u);
  r5 = r13 + 76u;
  r14 = (base + 0x80F58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004700(ctx); if (!rc_finish_call(ctx, base + 0x80F58u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = r6;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = (r5) + (0u);
  r14 = (base + 0x80F66u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0C00(ctx); if (!rc_finish_call(ctx, base + 0x80F66u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_080F72;
  r3 = 128u;
  { uint32_t _c = (r3 >> 27) & 1u; r3 = r3 << 5; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32_a(r13 + 76u, r3);
  goto L_080F78;
L_080F72:
  r0 = (r5) + (0u);
  r14 = (base + 0x80F78u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0A7C(ctx); if (!rc_finish_call(ctx, base + 0x80F78u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_080F78:
  r7 = r13 + 52u;
  r5 = r13 + 76u;
  r6 = r13 + 64u;
  r1 = r7;
  r2 = (r5) + (0u);
  r0 = r13 + 40u;
  r14 = (base + 0x80F88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004700(ctx); if (!rc_finish_call(ctx, base + 0x80F88u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r1 = r13 + 40u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r3 = rc_rd32_a(r13 + 76u);
  rc_wr32(r4 + 0u, r3);
  r3 = rc_rd32(r5 + 4u);
  rc_wr32(r4 + 4u, r3);
  r3 = rc_rd32(r5 + 8u);
  rc_wr32(r4 + 8u, r3);
  r3 = rc_rd32_a(r13 + 64u);
  rc_wr32(r4 + 12u, r3);
  r3 = rc_rd32(r6 + 4u);
  rc_wr32(r4 + 16u, r3);
  r3 = rc_rd32(r6 + 8u);
  rc_wr32(r4 + 20u, r3);
  r3 = rc_rd32_a(r13 + 52u);
  r13 += 92u;
  rc_wr32(r4 + 24u, r3);
  r3 = rc_rd32(r7 + 4u);
  rc_wr32(r4 + 28u, r3);
  r3 = rc_rd32(r7 + 8u);
  rc_wr32(r4 + 32u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x80FBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_080FBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 212u;
  r4 = (r0) + (0u);
  r5 = r13 + 196u;
  rc_wr32_a(r13 + 8u, r2);
  rc_wr32_a(r13 + 12u, r3);
  r2 = 0u;
  r0 = rc_rd32(r0 + 40u);
  r14 = (base + 0x80FD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0317D4(ctx); if (!rc_finish_call(ctx, base + 0x80FD0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = rc_rd32_a(base + 0x81048u);
  r2 = 0u;
  r3 = 0u;
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r3 = rc_rd32(r4 + 44u);
  r7 = r13 + 112u;
  r0 = (r7) + (0u);
  r3 = rc_rd32(r3 + 24u);
  r1 = rc_rd32_a(r13 + 196u);
  rc_wr32_a(r13 + 0u, r3);
  r2 = rc_rd32(r5 + 4u);
  r3 = rc_rd32(r5 + 8u);
  r14 = (base + 0x80FF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BF3DC(ctx); if (!rc_finish_call(ctx, base + 0x80FF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r13 + 184u;
  r2 = 128u;
  r5 = r13 + 64u;
  r3 = 0u;
  r2 = r2 << 5;
  r0 = r6;
  r1 = 0u;
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r0 = r5;
  r1 = rc_rd32_a(r13 + 8u);
  r2 = (r6) + (0u);
  r14 = (base + 0x8100Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080F10(ctx); if (!rc_finish_call(ctx, base + 0x8100Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r7;
  r0 = r13 + 16u;
  r1 = (r5) + (0u);
  r14 = (base + 0x81016u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008E10(ctx); if (!rc_finish_call(ctx, base + 0x81016u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 44u);
  r1 = rc_rd32_a(r13 + 12u);
  r6 = r13 + 172u;
  r0 = rc_rd32(r3 + 20u);
  r14 = (base + 0x81022u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0809A0(ctx); if (!rc_finish_call(ctx, base + 0x81022u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r5 = r13 + 160u;
  r7 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x8102Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0048FC(ctx); if (!rc_finish_call(ctx, base + 0x8102Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = r7;
  r2 = (r6) + (0u);
  r14 = (base + 0x81038u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00487C(ctx); if (!rc_finish_call(ctx, base + 0x81038u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r5;
  r0 = (r0) + (20u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r13 += 212u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8104Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08104C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 68u;
  r5 = (r0) + (0u);
  r0 = rc_rd32(r0 + 40u);
  r14 = (base + 0x81058u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x81058u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r13;
  r1 = r1 + 52u;
  r3 = r1;
  rc_wr32_a(r13 + 4u, r1);
  r6 = r5;
  r6 = (r6) + (20u);
  { uint32_t _a = r0; r1 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r4 = rc_rd32(_a + 8u); r0 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r2); rc_wr32(_a + 8u, r4); r3 = _a + 12u; }
  r4 = r13 + 40u;
  r3 = rc_rd32_a(base + 0x81100u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x81074u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 32u);
  r3 = r3 + r0;
  rc_wr32(r5 + 32u, r3);
  r3 = rc_rd32_a(base + 0x81104u);
  r7 = r0;
  r1 = (r7) + (0u);
  r3 = rc_rd32(r3 + 0u);
  r0 = rc_rd32(r3 + 56u);
  r14 = (base + 0x81088u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0809A0(ctx); if (!rc_finish_call(ctx, base + 0x81088u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  r1 = 0u;
  r2 = r0;
  r0 = r4;
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r1 = r4;
  r0 = (r6) + (0u);
  r14 = (base + 0x8109Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00BFF8(ctx); if (!rc_finish_call(ctx, base + 0x8109Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r5 + 40u);
  r0 = r13 + 28u;
  rc_wr32_a(r13 + 12u, r2);
  r1 = r6;
  r2 = (r7) + (0u);
  r4 = r13 + 16u;
  r14 = (base + 0x810ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004828(ctx); if (!rc_finish_call(ctx, base + 0x810ACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r13 + 52u;
  r2 = r13 + 28u;
  { uint32_t _x = rc_rd32(r1) + rc_rd32(r2), _y = rc_rd32(r1 + 4u) + rc_rd32(r2 + 4u), _z = rc_rd32(r1 + 8u) + rc_rd32(r2 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = rc_rd32_a(r13 + 12u);
  r1 = (r4) + (0u);
  r2 = r13 + 52u;
  r14 = (base + 0x810C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0317D4(ctx); if (!rc_finish_call(ctx, base + 0x810C0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 44u);
  r3 = r3 + 48u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_0810E4;
  r0 = (r6) + (0u);
  r14 = (base + 0x810D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0C00(ctx); if (!rc_finish_call(ctx, base + 0x810D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_0810E4;
  r3 = rc_rd32(r5 + 40u);
  r0 = rc_rd32(r3 + 28u);
  r14 = (base + 0x810DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_008E54(ctx); if (!rc_finish_call(ctx, base + 0x810DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r6) + (0u);
  r2 = rc_rd32_a(base + 0x81108u);
  r14 = (base + 0x810E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_080F10(ctx); if (!rc_finish_call(ctx, base + 0x810E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0810E4:
  r3 = rc_rd32(r5 + 44u);
  r3 = rc_rd32(r3 + 32u);
  if (r3 == 0u) goto L_0810FA;
  r2 = rc_rd32(r5 + 32u);
  if (r2 <= r3) goto L_0810FA;
  r0 = rc_rd32(r5 + 40u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 108u);
  r14 = (base + 0x810FAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0810FA:
  r13 += 68u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8110Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08110C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x8112Cu);
  r0 = (r4) + (0u);
  r14 = (base + 0x81116u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x81116u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x81130u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x81134u);
  r2 = rc_rd32_a(base + 0x81138u);
  r14 = (base + 0x81128u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x81128u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8113Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08113C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81144u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081144(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81158u);
  r1 = (r0) + (0u);
  r2 = 0u;
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 96u);
  r14 = (base + 0x81154u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r0 + 16u);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8115Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08115C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x81180u);
  r14 = (base + 0x81166u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081144(ctx); if (!rc_finish_call(ctx, base + 0x81166u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_08116C:
  r1 = rc_rd32(r2 + 0u);
  r3 = r3 + 1u;
  if (r4 < r1) goto L_08117C;
  r2 = r2 + 4u;
  r0 = r3;
  if (r3 != 3u) goto L_08116C;
L_08117C:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81184u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081184(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 4u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81188u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081188(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 0u;
  r14 = (base + 0x81190u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081184(ctx); if (!rc_finish_call(ctx, base + 0x81190u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81194u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081194(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 4u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81198u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081198(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 0u;
  r14 = (base + 0x811A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081194(ctx); if (!rc_finish_call(ctx, base + 0x811A0u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x811A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0811A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x811C4u);
  r3 = 192u;
  r3 = r3 << 2;
  r0 = rc_rd32(r4 + 0u);
  r0 = (r0) + (r3);
  r14 = (base + 0x811B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081188(ctx); if (!rc_finish_call(ctx, base + 0x811B4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 0u);
  r3 = 196u;
  r3 = r3 << 2;
  r0 = (r0) + (r3);
  r14 = (base + 0x811C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081198(ctx); if (!rc_finish_call(ctx, base + 0x811C0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x811C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0811C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32(r0 + 4u);
  r1 = (r1) - (1u);
  r14 = (base + 0x811D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081194(ctx); if (!rc_finish_call(ctx, base + 0x811D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x811D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0811D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32(r0 + 4u);
  r1 = (r1) - (1u);
  r14 = (base + 0x811DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081184(ctx); if (!rc_finish_call(ctx, base + 0x811DEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x811E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0811E0(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 16u;
  r14 = (base + 0x811E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x811E8u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x811ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0811EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x811F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0811E0(ctx); if (!rc_finish_call(ctx, base + 0x811F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x811F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0811F8(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 8u;
  r14 = (base + 0x81200u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x81200u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81204u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081204(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x8120Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0811F8(ctx); if (!rc_finish_call(ctx, base + 0x8120Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81210u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081210(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 16u;
  r14 = (base + 0x81218u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x81218u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8121Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08121C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x81226u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081210(ctx); if (!rc_finish_call(ctx, base + 0x81226u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81228u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081228(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 4;
  r1 = (r3) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x81234u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08121C(ctx); if (!rc_finish_call(ctx, base + 0x81234u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81238u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081238(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_08126A;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_08125C;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x81258u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0811EC(ctx); if (!rc_finish_call(ctx, base + 0x81258u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_08126A;
L_08125C:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x81268u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081228(ctx); if (!rc_finish_call(ctx, base + 0x81268u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_08126A:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81270u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081270(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_081288;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_081280;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_081282;
L_081280:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_081282:
  r1 = (r3) + (r1);
  r14 = (base + 0x81288u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081238(ctx); if (!rc_finish_call(ctx, base + 0x81288u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081288:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8128Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08128C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r1) + (1u);
  r14 = (base + 0x8129Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081270(ctx); if (!rc_finish_call(ctx, base + 0x8129Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r2 = rc_rd32(r4 + 0u);
  r3 = r3 << 4;
  r3 = r3 + r2;
  { uint32_t _a = r5; r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r5 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); r3 = _a + 12u; }
  r2 = rc_rd8(r5 + 0u);
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r0 = rc_rd32(r4 + 4u);
  r3 = (r0) + (1u);
  rc_wr32(r4 + 4u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x812B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0812B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 20u;
  r4 = r0;
  rc_wr32_a(r13 + 4u, r1);
  r1 = rc_rd32(r0 + 4u);
  r5 = r2;
  if (r2 != r1) goto L_0812CC;
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x812CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08128C(ctx); if (!rc_finish_call(ctx, base + 0x812CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_081320;
L_0812CC:
  r1 = (r1) + (1u);
  r14 = (base + 0x812D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081270(ctx); if (!rc_finish_call(ctx, base + 0x812D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_rd32(r4 + 4u);
  r1 = r7 - 1u;
  r0 = rc_sub_f(&cpsr, r1, r5, 0u);
  { uint32_t _c = (r1 >> 28) & 1u; r1 = r1 << 4; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r7 >> 28) & 1u; r7 = r7 << 4; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr32_a(r13 + 8u, r0);
  rc_wr32_a(r13 + 12u, r1);
  goto L_081302;
L_0812E2:
  r1 = rc_rd32_a(r13 + 12u);
  r3 = r2 + r7;
  r1 = r1 + r2;
  r7 = r7 - 16u;
  { uint32_t _a = r1; r0 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r1 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r2); rc_wr32(_a + 8u, r6); r3 = _a + 12u; }
  rc_wr32_a(r13 + 0u, r3);
  r3 = rc_rd8(r1 + 0u);
  r1 = rc_rd32_a(r13 + 0u);
  rc_wr8(r1 + 0u, (uint8_t)r3);
  r2 = rc_rd32_a(r13 + 8u);
  r3 = rc_rd32_a(r13 + 12u);
  r2 = r2 - 1u;
  r3 = rc_sub_f(&cpsr, r3, 16u, 0u);
  rc_wr32_a(r13 + 8u, r2);
  rc_wr32_a(r13 + 12u, r3);
L_081302:
  r6 = rc_rd32_a(r13 + 8u);
  r2 = rc_rd32(r4 + 0u);
  if ((int32_t)r6 >= (int32_t)0u) goto L_0812E2;
  r3 = rc_rd32(r4 + 4u);
  r5 = r5 << 4;
  r5 = r5 + r2;
  r3 = r3 + 1u;
  r6 = rc_rd32_a(r13 + 4u);
  rc_wr32(r4 + 4u, r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  { uint32_t _a = r6; r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r6 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); r3 = _a + 12u; }
  r2 = rc_rd8(r6 + 0u);
  rc_wr8(r3 + 0u, (uint8_t)r2);
L_081320:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81324u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081324(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r4 = r0;
  r0 = r1;
  r6 = (r1) + (0u);
  r14 = (base + 0x81330u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082758(ctx); if (!rc_finish_call(ctx, base + 0x81330u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 0u;
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_081348;
L_081336:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x8133Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_049B98(ctx); if (!rc_finish_call(ctx, base + 0x8133Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x81342u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082758(ctx); if (!rc_finish_call(ctx, base + 0x81342u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r7 >= r0) goto L_08134E;
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_081348:
  r3 = rc_rd32(r4 + 4u);
  if (r5 < r3) goto L_081336;
L_08134E:
  r3 = rc_rd32(r4 + 8u);
  if (r5 >= r3) goto L_08136A;
  r2 = rc_rd32(r4 + 4u);
  if (r2 != r3) goto L_081360;
  r0 = (r4) + (0u);
  r14 = (base + 0x81360u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0811D4(ctx); if (!rc_finish_call(ctx, base + 0x81360u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081360:
  r0 = r4;
  r1 = r6;
  r2 = (r5) + (0u);
  r14 = (base + 0x8136Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0812B4(ctx); if (!rc_finish_call(ctx, base + 0x8136Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08136A:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8136Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08136C(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 8u;
  r14 = (base + 0x81374u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x81374u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81378u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081378(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x81382u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08136C(ctx); if (!rc_finish_call(ctx, base + 0x81382u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81384u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081384(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 3;
  r1 = (r3) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x81390u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081378(ctx); if (!rc_finish_call(ctx, base + 0x81390u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81394u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081394(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_0813C6;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_0813B8;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x813B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081204(ctx); if (!rc_finish_call(ctx, base + 0x813B4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_0813C6;
L_0813B8:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x813C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081384(ctx); if (!rc_finish_call(ctx, base + 0x813C4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_0813C6:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x813CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0813CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_0813E4;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_0813DC;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_0813DE;
L_0813DC:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_0813DE:
  r1 = (r3) + (r1);
  r14 = (base + 0x813E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081394(ctx); if (!rc_finish_call(ctx, base + 0x813E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0813E4:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x813E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0813E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r1) + (1u);
  r14 = (base + 0x813F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0813CC(ctx); if (!rc_finish_call(ctx, base + 0x813F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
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
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8140Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08140C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 20u;
  r4 = r0;
  rc_wr32_a(r13 + 0u, r1);
  r1 = rc_rd32(r0 + 4u);
  r5 = r2;
  if (r2 != r1) goto L_081424;
  r1 = rc_rd32_a(r13 + 0u);
  r14 = (base + 0x81422u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0813E8(ctx); if (!rc_finish_call(ctx, base + 0x81422u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_081464;
L_081424:
  r1 = (r1) + (1u);
  r14 = (base + 0x8142Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0813CC(ctx); if (!rc_finish_call(ctx, base + 0x8142Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_rd32(r4 + 4u);
  r1 = r7 - 1u;
  r0 = rc_sub_f(&cpsr, r1, r5, 0u);
  { uint32_t _c = (r1 >> 29) & 1u; r1 = r1 << 3; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r7 >> 29) & 1u; r7 = r7 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr32_a(r13 + 4u, r1);
  goto L_08144E;
L_081438:
  r3 = rc_rd32_a(r13 + 4u);
  r1 = r2 + r7;
  r2 = r2 + r3;
  rc_wr32_a(r13 + 12u, r2);
  { uint32_t _a = r2; r3 = rc_rd32(_a + 0u); r6 = rc_rd32(_a + 4u); r2 = _a + 8u; }
  { uint32_t _a = r1; rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r6); r1 = _a + 8u; }
  r6 = rc_rd32_a(r13 + 4u);
  r0 = r0 - 1u;
  r7 = r7 - 8u;
  r6 = rc_sub_f(&cpsr, r6, 8u, 0u);
  rc_wr32_a(r13 + 4u, r6);
L_08144E:
  r2 = rc_rd32(r4 + 0u);
  if ((int32_t)r0 >= (int32_t)0u) goto L_081438;
  r3 = rc_rd32(r4 + 4u);
  r5 = r5 << 3;
  r6 = rc_rd32_a(r13 + 0u);
  r5 = r5 + r2;
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  rc_wr32(r4 + 4u, r3);
  { uint32_t _a = r6; r1 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r6 = _a + 8u; }
  { uint32_t _a = r5; rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r2); r5 = _a + 8u; }
L_081464:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81468u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081468(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r2 = rc_rd32(r1 + 0u);
  r4 = r0;
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  rc_wr32_a(r13 + 4u, r2);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_08148A;
L_081478:
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x81480u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_049BF0(ctx); if (!rc_finish_call(ctx, base + 0x81480u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(r13 + 4u);
  r3 = rc_rd32(r0 + 0u);
  if (r2 >= r3) goto L_081490;
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_08148A:
  r7 = rc_rd32(r4 + 4u);
  if (r5 < r7) goto L_081478;
L_081490:
  r3 = rc_rd32(r4 + 8u);
  if (r5 >= r3) goto L_0814AA;
  if (r7 != r3) goto L_0814A0;
  r0 = (r4) + (0u);
  r14 = (base + 0x814A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0811C8(ctx); if (!rc_finish_call(ctx, base + 0x814A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0814A0:
  r0 = r4;
  r1 = r6;
  r2 = (r5) + (0u);
  r14 = (base + 0x814AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08140C(ctx); if (!rc_finish_call(ctx, base + 0x814AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0814AA:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x814B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0814B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x814DCu);
  r2 = rc_rd32(r0 + 44u);
  r3 = rc_rd32(r4 + 0u);
  rc_wr32(r1 + 0u, r2);
  r2 = r0;
  r2 = r2 + 48u;
  r2 = rc_rd8(r2 + 0u);
  rc_wr8(r1 + 12u, (uint8_t)r2);
  r2 = rc_rd32(r0 + 80u);
  rc_wr32(r1 + 8u, r2);
  r2 = rc_rd32(r0 + 76u);
  rc_wr32(r1 + 4u, r2);
  r2 = 192u;
  r2 = r2 << 2;
  r0 = (r3) + (r2);
  r14 = (base + 0x814D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081324(ctx); if (!rc_finish_call(ctx, base + 0x814D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 0u);
  r14 = (base + 0x814DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x814DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x814E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0814E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r5 = rc_rd32_a(base + 0x81518u);
  r13 -= 20u;
  r4 = r13 + 8u;
  r2 = rc_rd32(r5 + 0u);
  r7 = r1;
  r6 = r0;
  r0 = (r4) + (0u);
  rc_wr32_a(r13 + 4u, r2);
  r14 = (base + 0x814F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08113C(ctx); if (!rc_finish_call(ctx, base + 0x814F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r7) + (0u);
  rc_wr32_a(r13 + 8u, r6);
  r14 = (base + 0x814FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x814FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 4u);
  r2 = 196u;
  r2 = r2 << 2;
  r1 = r4;
  rc_wr32(r4 + 4u, r0);
  r0 = (r3) + (r2);
  r14 = (base + 0x8150Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081468(ctx); if (!rc_finish_call(ctx, base + 0x8150Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r14 = (base + 0x81514u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x81514u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8151Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08151C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x81604u);
  r14 = (base + 0x81528u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081144(ctx); if (!rc_finish_call(ctx, base + 0x81528u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x81608u);
  r14 = (base + 0x81530u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081144(ctx); if (!rc_finish_call(ctx, base + 0x81530u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x8160Cu);
  r14 = (base + 0x81538u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081144(ctx); if (!rc_finish_call(ctx, base + 0x81538u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r4 + 12u);
  if (r3 <= 1u) goto L_08155E;
  r2 = rc_rd32(r5 + 0u);
  r3 = rc_rd32_a(base + 0x81610u);
  r3 *= r2;
  r2 = rc_rd32(r4 + 0u);
  if (r2 >= r3) goto L_081562;
  r2 = rc_rd32(r4 + 4u);
  r3 = rc_rd32(r5 + 4u);
  if (r2 >= r3) goto L_081562;
  r2 = rc_rd32(r4 + 8u);
  r3 = rc_rd32(r5 + 8u);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 2u)) goto L_081562;
  r5 = 3u; cpsr = rc_set_nz(cpsr, r5);
  goto L_0815A4;
L_08155E:
  if (r3 == 0u) goto L_081582;
L_081562:
  r2 = rc_rd32(r6 + 0u);
  r3 = rc_rd32_a(base + 0x81610u);
  r3 *= r2;
  r2 = rc_rd32(r4 + 0u);
  if (r2 >= r3) goto L_081582;
  r2 = rc_rd32(r4 + 4u);
  r3 = rc_rd32(r6 + 4u);
  if (r2 >= r3) goto L_081582;
  r2 = rc_rd32(r4 + 8u);
  r3 = rc_rd32(r6 + 8u);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 2u)) goto L_081582;
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
  goto L_0815A4;
L_081582:
  r2 = rc_rd32(r0 + 0u);
  r3 = rc_rd32_a(base + 0x81610u);
  r3 *= r2;
  r2 = rc_rd32(r4 + 0u);
  if (r2 >= r3) goto L_0815A2;
  r2 = rc_rd32(r4 + 4u);
  r3 = rc_rd32(r0 + 4u);
  if (r2 >= r3) goto L_0815A2;
  r5 = rc_rd32(r4 + 8u);
  r3 = rc_rd32(r0 + 8u);
  (void)rc_sub_f(&cpsr, r5, r3, 0u);
  r5 = rc_sub_f(&cpsr, r5, r5, (cpsr & CPSR_C) ? 0u : 1u);
  r5 = rc_sub_f(&cpsr, 0u, r5, 0u);
  goto L_0815A4;
L_0815A2:
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
L_0815A4:
  r0 = rc_rd32_a(base + 0x81614u);
  r14 = (base + 0x815AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081144(ctx); if (!rc_finish_call(ctx, base + 0x815AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0815B2;
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  goto L_0815B8;
L_0815B2:
  r5 = rc_sub_f(&cpsr, r5, 1u, 0u);
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r6 = rc_rd32((r5 + r0));
L_0815B8:
  r0 = rc_rd32_a(base + 0x81618u);
  r14 = (base + 0x815BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FD88(ctx); if (!rc_finish_call(ctx, base + 0x815BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 4u, r0);
  r0 = rc_rd32_a(base + 0x8161Cu);
  r14 = (base + 0x815C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FD88(ctx); if (!rc_finish_call(ctx, base + 0x815C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 0u, r0);
  r0 = rc_rd32_a(base + 0x81620u);
  r14 = (base + 0x815CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FD88(ctx); if (!rc_finish_call(ctx, base + 0x815CEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x81624u);
  r14 = (base + 0x815D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FD88(ctx); if (!rc_finish_call(ctx, base + 0x815D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 8u);
  r1 = rc_rd32_a(base + 0x81610u);
  r7 *= r3;
  r7 = 0u - r7;
  r5 = (r0) + (0u);
  r0 = rc_rd32(r4 + 0u);
  r14 = (base + 0x815E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0AA6BC(ctx); if (!rc_finish_call(ctx, base + 0x815E6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(r13 + 4u);
  r1 = rc_rd32_a(r13 + 0u);
  r3 = rc_rd32(r4 + 4u);
  r3 *= r1;
  r1 = r5;
  r2 *= r0;
  r0 = 0u;
  r2 = r7 - r2;
  r2 = r2 + r5;
  r2 = (r2) - (r3);
  r14 = (base + 0x815FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006C48(ctx); if (!rc_finish_call(ctx, base + 0x815FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 12u;
  r0 = (r0) + (r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81628u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081628(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x81630u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0485BC(ctx); if (!rc_finish_call(ctx, base + 0x81630u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x81640u);
  r0 = r4;
  r3 = (r3) + (8u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr32(r4 + 4u, r3);
  rc_wr16(r4 + 8u, (uint16_t)r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81644u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081644(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81658u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x81652u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_047680(ctx); if (!rc_finish_call(ctx, base + 0x81652u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8165Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08165C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81674u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x8166Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_047680(ctx); if (!rc_finish_call(ctx, base + 0x8166Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x81670u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x81670u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81678u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081678(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = (r0) + (0u);
  r3 = rc_rd32(r0 + 0u);
  r1 = rc_rd16(r4 + 8u);
  r0 = rc_rd32(r0 + 4u);
  r5 = rc_rd32(r3 + 28u);
  r14 = (base + 0x81688u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_072E7C(ctx); if (!rc_finish_call(ctx, base + 0x81688u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x8168Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r5); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd16(r4 + 8u);
  r3 = rc_rd32(r4 + 0u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_08169A;
  r3 = rc_rd32(r3 + 24u);
  goto L_08169C;
L_08169A:
  r3 = rc_rd32(r3 + 20u);
L_08169C:
  r0 = (r4) + (0u);
  r14 = (base + 0x816A0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r1 = rc_rd16(r4 + 8u);
  r2 = rc_rd16(r3 + 48u);
  r3 = rc_rd32(r4 + 0u);
  r2 = r2 - 1u;
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 10u)) goto L_0816B2;
  r3 = rc_rd32(r3 + 16u);
  goto L_0816B4;
L_0816B2:
  r3 = rc_rd32(r3 + 12u);
L_0816B4:
  r0 = (r4) + (0u);
  r14 = (base + 0x816B8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x816BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0816BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd16(r0 + 8u);
  if (r3 == 0u) goto L_0816CC;
  r3 = (r3) - (1u);
  rc_wr16(r0 + 8u, (uint16_t)r3);
  r14 = (base + 0x816CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081678(ctx); if (!rc_finish_call(ctx, base + 0x816CCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0816CC:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x816D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0816D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = rc_rd32(r0 + 4u);
  r3 = rc_rd16(r0 + 8u);
  r2 = rc_rd16(r2 + 48u);
  r2 = r2 - 1u;
  if ((int32_t)r3 >= (int32_t)r2) goto L_0816E6;
  r3 = (r3) + (1u);
  rc_wr16(r0 + 8u, (uint16_t)r3);
  r14 = (base + 0x816E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081678(ctx); if (!rc_finish_call(ctx, base + 0x816E6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0816E6:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x816E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0816E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r0 = r1;
  r3 = rc_rd32(r3 + 24u);
  r4 = (r1) + (0u);
  r14 = (base + 0x816F6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 1u) goto L_081704;
  r3 = 0u;
  rc_wr16(r5 + 8u, (uint16_t)r3);
  r0 = (r5) + (0u);
  r14 = (base + 0x81704u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081678(ctx); if (!rc_finish_call(ctx, base + 0x81704u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081704:
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x8170Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 4u) goto L_081742;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x81718u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x81744u);
  r2 = rc_rd32(r0 + 4u);
  if (r2 != r3) goto L_081742;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x81728u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 16u);
  if (r3 == 2u) goto L_081734;
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_081742;
  goto L_08173C;
L_081734:
  r0 = (r5) + (0u);
  r14 = (base + 0x8173Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0816BC(ctx); if (!rc_finish_call(ctx, base + 0x8173Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_081742;
L_08173C:
  r0 = (r5) + (0u);
  r14 = (base + 0x81742u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0816D0(ctx); if (!rc_finish_call(ctx, base + 0x81742u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081742:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81748u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081748(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = 0u;
  r4 = (r0) + (0u);
  { uint32_t _a = r0; rc_wr32(_a + 0u, r3); r0 = _a + 4u; }
  r14 = (base + 0x81754u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x81754u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81758u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081758(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81770u);
  r0 = rc_rd32_a(base + 0x81774u);
  r4 = rc_rd32(r3 + 0u);
  r14 = (base + 0x81764u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x81764u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x8176Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01034C(ctx); if (!rc_finish_call(ctx, base + 0x8176Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81778u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081778(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x8177Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081758(ctx); if (!rc_finish_call(ctx, base + 0x8177Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x81784u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81788u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081788(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 0u);
  r4 = r0;
  if (r3 == 0u) goto L_081800;
  if (r3 != 2u) goto L_0817BA;
  r3 = rc_rd32_a(base + 0x81804u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x817A0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (4u);
  r14 = (base + 0x817A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D6C(ctx); if (!rc_finish_call(ctx, base + 0x817A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_081800;
  r14 = (base + 0x817B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081758(ctx); if (!rc_finish_call(ctx, base + 0x817B0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 1u;
  r14 = (base + 0x817B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_050694(ctx); if (!rc_finish_call(ctx, base + 0x817B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 3u; cpsr = rc_set_nz(cpsr, r3);
  goto L_0817F0;
L_0817BA:
  r14 = (base + 0x817BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081758(ctx); if (!rc_finish_call(ctx, base + 0x817BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x817C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05060C(ctx); if (!rc_finish_call(ctx, base + 0x817C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0;
  if (r0 != 0u) goto L_081800;
  r3 = rc_rd32(r4 + 0u);
  if (r3 != 1u) goto L_0817F4;
  r3 = rc_rd32_a(base + 0x81808u);
  r1 = rc_rd32_a(base + 0x8180Cu);
  r2 = 1u;
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 96u);
  r14 = (base + 0x817DCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0817E6;
  r1 = 250u;
  { uint32_t _c = (r1 >> 29) & 1u; r1 = r1 << 3; cpsr = rc_set_nzc(cpsr, r1, _c); }
  goto L_0817E8;
L_0817E6:
  r1 = rc_rd32(r0 + 16u);
L_0817E8:
  r0 = (r4) + (4u);
  r14 = (base + 0x817EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x817EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
L_0817F0:
  rc_wr32(r4 + 0u, r3);
  goto L_081800;
L_0817F4:
  r14 = (base + 0x817F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081758(ctx); if (!rc_finish_call(ctx, base + 0x817F8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x817FEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_081800:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81810u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081810(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x81854u);
  r5 = r0;
  r0 = rc_rd32_a(base + 0x81858u);
  r6 = (r1) + (0u);
  r4 = rc_rd32(r3 + 0u);
  r14 = (base + 0x81820u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x81820u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x81828u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_01034C(ctx); if (!rc_finish_call(ctx, base + 0x81828u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_081838;
  r3 = rc_rd32(r0 + 0u);
  r1 = r6;
  r3 = (r3) + (152u);
  r2 = 0u;
  r3 = rc_rd32(r3 + 0u);
  r14 = (base + 0x81838u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081838:
  r14 = (base + 0x8183Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081758(ctx); if (!rc_finish_call(ctx, base + 0x8183Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  r4 = (r0) + (0u);
  r3 = rc_rd32(r3 + 72u);
  r14 = (base + 0x81844u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = 0u;
  r14 = (base + 0x8184Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_050694(ctx); if (!rc_finish_call(ctx, base + 0x8184Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  rc_wr32(r5 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8185Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08185C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x81864u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8186Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_08186C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x81870u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81874u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081874(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 20u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81878u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081878(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x8187Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81880u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081880(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81884u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081884(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x81888u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8188Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08188C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 56u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81890u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081890(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x81898u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x818A0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0818A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = 0u;
  rc_wr32(r0 + 20u, r3);
  rc_wr32(r0 + 52u, r3);
  r14 = (base + 0x818ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EA4(ctx); if (!rc_finish_call(ctx, base + 0x818ACu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x818B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0818B0(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x818B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0818B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x818B8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x818BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0818BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 20u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x818C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0818C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = r1 << 2;
  r1 = r3 + r1;
  r3 = rc_rd32(r0 + 0u);
  r1 = r1 << 2;
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x818CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0818CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r1;
  r1 = rc_rd32(r0 + 52u);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_0818DA;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_0818EE;
L_0818DA:
  r1 = r1 - 1u;
  rc_wr32(r0 + 52u, r1);
  r0 = (r0) + (36u);
  r14 = (base + 0x818E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0818C0(ctx); if (!rc_finish_call(ctx, base + 0x818E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x818ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03E03C(ctx); if (!rc_finish_call(ctx, base + 0x818ECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_0818EE:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x818F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0818F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_081904;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_081904;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x81904u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081904:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81908u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081908(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8190Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08190C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_081928;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x81926u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03E230(ctx); if (!rc_finish_call(ctx, base + 0x81926u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_081928:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8192Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08192C(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 4u;
  r14 = (base + 0x81934u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x81934u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81938u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081938(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x81940u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08192C(ctx); if (!rc_finish_call(ctx, base + 0x81940u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81964u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081964(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x8196Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81974u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_081974(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x8199Cu);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 92u;
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (36u);
  r14 = (base + 0x8198Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08190C(ctx); if (!rc_finish_call(ctx, base + 0x8198Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x81990u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x81990u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x81996u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x81996u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x819A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0819A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x819A8u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x819B0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0819B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x819D0u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 92u;
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (36u);
  r14 = (base + 0x819C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08190C(ctx); if (!rc_finish_call(ctx, base + 0x819C6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x819CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x819CCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x819D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0819D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x819ECu);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x819E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x819E2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x819E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x819E8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x819F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0819F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81A04u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x819FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x819FEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81A08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081A08(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 4u;
  r14 = (base + 0x81A10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x81A10u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81A14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081A14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x81A1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081A08(ctx); if (!rc_finish_call(ctx, base + 0x81A1Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81A20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081A20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 2;
  r1 = (r3) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x81A2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081A14(ctx); if (!rc_finish_call(ctx, base + 0x81A2Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81A30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081A30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x81A36u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x81A36u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_081A3E;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_081A4E;
L_081A3E:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_081A4E;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x81A4Eu) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081A4E:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81A6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081A6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x81A7Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x81A82u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x81A82u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81A84u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081A84(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81A9Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x81A90u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x81A90u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x81A96u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x81A96u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81AA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081AA0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81AB0u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x81AACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x81AACu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81B2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081B2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x81B34u);
  rc_wr32(r3 + 36u, r0);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81B38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081B38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r1 - r0;
  r4 = r0;
  r2 = r0 << 2;
  r1 = r1 << 2;
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_081B52;
L_081B46:
  r0 = rc_rd32(r5 + 32u);
  r3 = r3 + 1u;
  r5 = rc_rd32((r0 + r1));
  r1 = r1 + 4u;
  rc_wr32((r0 + r2), r5);
  r2 = rc_add_f(&cpsr, r2, 4u, 0u);
L_081B52:
  r5 = rc_rd32_a(base + 0x81B64u);
  r0 = rc_rd32(r5 + 36u);
  r0 = r0 - r6;
  if (r3 < r0) goto L_081B46;
  r14 = (base + 0x81B60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B2C(ctx); if (!rc_finish_call(ctx, base + 0x81B60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81B68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081B68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81B70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081B70(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x81B76u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B68(ctx); if (!rc_finish_call(ctx, base + 0x81B76u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81B78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081B78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32_a(base + 0x81BC0u);
  r13 -= 12u;
  r3 = rc_rd32(r3 + 40u);
  if (r0 <= r3) goto L_081BBC;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_081B8C;
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
  goto L_081B8E;
L_081B8C:
  { uint32_t _c = (r3 >> 2) & 1u; r5 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
L_081B8E:
  r5 = r5 + r0;
  if (r3 == r5) goto L_081BBC;
  r4 = rc_rd32_a(base + 0x81BC0u);
  r0 = r4;
  rc_wr32(r4 + 40u, r5);
  r0 = r0 + 45u;
  if (r5 != 0u) goto L_081BAC;
  r1 = rc_rd32(r4 + 32u);
  r2 = 0u;
  r14 = (base + 0x81BA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081938(ctx); if (!rc_finish_call(ctx, base + 0x81BA8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 32u, r5);
  goto L_081BBC;
L_081BAC:
  r1 = rc_rd32(r4 + 36u);
  r3 = rc_rd32(r4 + 32u);
  r2 = r5;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r5) + (0u);
  r14 = (base + 0x81BBAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081A20(ctx); if (!rc_finish_call(ctx, base + 0x81BBAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 32u, r0);
L_081BBC:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81BC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081BC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_rd32_a(base + 0x81C18u);
  r5 = 0u;
  r3 = r4;
  r3 = (r3) + (44u);
  rc_wr32(r4 + 32u, r5);
  rc_wr32(r4 + 36u, r5);
  rc_wr32(r4 + 40u, r5);
  r2 = rc_rd8(r3 + 0u);
  r1 = 1u;
  r0 = 32u;
  r2 &= ~r1;
  r1 = 2u;
  r2 &= ~r1;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r14 = (base + 0x81BE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B78(ctx); if (!rc_finish_call(ctx, base + 0x81BE6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 36u);
  r0 = 0u;
  r3 = (r3) + (32u);
  rc_wr32(r4 + 36u, r3);
  r14 = (base + 0x81BF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B2C(ctx); if (!rc_finish_call(ctx, base + 0x81BF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32_a(base + 0x81C1Cu);
  r0 = r4;
  r2 = r6;
  r1 = rc_rd32_a(base + 0x81C20u);
  r0 = (r0) + (32u);
  r14 = (base + 0x81C00u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x81C00u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x81C06u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x81C06u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x81C24u);
  rc_wr8(r4 + 28u, (uint8_t)r5);
  r2 = r6;
  rc_wr32(r4 + 0u, r3);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(base + 0x81C28u);
  r14 = (base + 0x81C16u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x81C16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81C2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081C2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if ((int32_t)r3 > (int32_t)29u) goto L_081C3A;
  r1 = 30u;
  r14 = (base + 0x81C3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03E6A0(ctx); if (!rc_finish_call(ctx, base + 0x81C3Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081C3A:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81C3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081C3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd8(r0 + 12u);
  r3 = 2u;
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 12u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81C48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081C48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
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
  r14 = (base + 0x81C64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B68(ctx); if (!rc_finish_call(ctx, base + 0x81C64u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x81C6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B70(ctx); if (!rc_finish_call(ctx, base + 0x81C6Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81C70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081C70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x81C78u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D57C(ctx); if (!rc_finish_call(ctx, base + 0x81C78u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x81CA4u);
  r5 = r4;
  r2 = r3;
  r2 = r2 + 8u;
  r5 = r5 + 36u;
  r3 = r3 + 92u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 12u, r3);
  r0 = (r5) + (0u);
  r14 = (base + 0x81C8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081C48(ctx); if (!rc_finish_call(ctx, base + 0x81C8Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  r0 = (r5) + (0u);
  rc_wr32(r4 + 20u, r3);
  r14 = (base + 0x81C98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081C2C(ctx); if (!rc_finish_call(ctx, base + 0x81C98u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x81C9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081C3C(ctx); if (!rc_finish_call(ctx, base + 0x81C9Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81CA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081CA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 56u;
  r14 = (base + 0x81CB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x81CB0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x81CB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081C70(ctx); if (!rc_finish_call(ctx, base + 0x81CB6u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_081CBE;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_081CC2;
L_081CBE:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_081CC2:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81CC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081CC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  if (r2 == 0u) goto L_081CD8;
  r0 = rc_rd32_a(base + 0x81CF8u);
  r1 = 1u;
  r14 = (base + 0x81CD4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081A30(ctx); if (!rc_finish_call(ctx, base + 0x81CD4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_081CE4;
L_081CD8:
  r0 = 56u;
  r14 = (base + 0x81CDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x81CDEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x81CE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081C70(ctx); if (!rc_finish_call(ctx, base + 0x81CE4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081CE4:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x81CECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081874(ctx); if (!rc_finish_call(ctx, base + 0x81CECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x81CF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F02C(ctx); if (!rc_finish_call(ctx, base + 0x81CF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81D54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081D54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32(r0 + 20u);
  r13 -= 36u;
  r4 = r0;
  r3 = rc_rd32(r3 + 48u);
  if (r3 == 0u) goto L_081DC2;
  r3 = rc_rd32(r3 + 20u);
  r2 = 36u;
  r3 = (uint32_t)rc_rds16((r3 + r2));
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_081DC2;
  r0 = rc_rd32_a(base + 0x81DC8u);
  r14 = (base + 0x81D72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_007170(ctx); if (!rc_finish_call(ctx, base + 0x81D72u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x81DCCu);
  r5 = rc_rd32(r4 + 20u);
  r3 = rc_rd32(r3 + 0u);
  r6 = rc_rd32(r3 + 32u);
  r3 = rc_rd32(r6 + 0u);
  r3 = rc_rd32(r3 + 8u);
  rc_wr32_a(r13 + 20u, r3);
  r3 = rc_rd32(r5 + 48u);
  r0 = rc_rd32(r5 + 28u);
  r3 = rc_rd32(r3 + 20u);
  r7 = rc_rd16(r3 + 36u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 88u);
  r14 = (base + 0x81D8Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 16u, r0);
  r0 = rc_rd32(r4 + 20u);
  r14 = (base + 0x81D96u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06F59C(ctx); if (!rc_finish_call(ctx, base + 0x81D96u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r1 = r1 + 24u;
  rc_wr32_a(r13 + 0u, r1);
  r1 = r1 + 12u;
  r3 = rc_rd32_a(r13 + 16u);
  rc_wr32_a(r13 + 8u, r1);
  r1 = rc_rd32_a(base + 0x81DD0u);
  r2 = (uint32_t)(int32_t)(int16_t)r7;
  rc_wr32_a(r13 + 12u, r1);
  r3 = r3 + 36u;
  r1 = r5;
  r5 = rc_rd32_a(r13 + 20u);
  rc_wr32_a(r13 + 4u, r0);
  r0 = (r6) + (0u);
  r14 = (base + 0x81DB4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r5); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_081DBC;
  r3 = rc_rd32(r4 + 40u);
  rc_wr32(r4 + 52u, r3);
L_081DBC:
  r0 = r13 + 28u;
  r14 = (base + 0x81DC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02DF30(ctx); if (!rc_finish_call(ctx, base + 0x81DC2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081DC2:
  r13 += 36u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81DD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081DD4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81DF0u);
  r2 = rc_rd32(r3 + 36u);
  if (r2 == 0u) goto L_081DEE;
  r3 = rc_rd32(r3 + 32u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x81DE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081D54(ctx); if (!rc_finish_call(ctx, base + 0x81DE6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 0u;
  r1 = 1u;
  r14 = (base + 0x81DEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B38(ctx); if (!rc_finish_call(ctx, base + 0x81DEEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081DEE:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81DF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081DF4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81E1Cu);
  r1 = rc_rd32(r3 + 36u);
  r2 = rc_rd32(r3 + 32u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  goto L_081E08;
L_081E00:
  { uint32_t _a = r2; r4 = rc_rd32(_a + 0u); r2 = _a + 4u; }
  if (r4 == r0) goto L_081E0E;
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
L_081E08:
  (void)rc_sub_f(&cpsr, r3, r1, 0u);
  if (rc_cond(cpsr, 3u)) goto L_081E00;
  goto L_081E12;
L_081E0E:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_081E10:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_081E12:
  r3 = rc_rd32(r0 + 52u);
  r0 = (uint32_t)((int32_t)r3 >> 31);
  r0 = rc_sub_f(&cpsr, r0, r3, 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  goto L_081E10;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81E20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081E20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x81E50u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r2 = rc_rd32(r3 + 36u);
  r3 = rc_rd32(r3 + 32u);
  goto L_081E3E;
L_081E2E:
  { uint32_t _a = r3; r5 = rc_rd32(_a + 0u); r3 = _a + 4u; }
  r1 = r0 + 1u;
  if (r5 != r4) goto L_081E3C;
  r14 = (base + 0x81E3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B38(ctx); if (!rc_finish_call(ctx, base + 0x81E3Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_081E42;
L_081E3C:
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
L_081E3E:
  if (r0 < r2) goto L_081E2E;
L_081E42:
  r0 = r4;
  r0 = (r0) + (36u);
  r14 = (base + 0x81E4Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B70(ctx); if (!rc_finish_call(ctx, base + 0x81E4Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32(r4 + 52u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81E54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081E54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x81E5Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81E64u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_081E64(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x81E6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081E20(ctx); if (!rc_finish_call(ctx, base + 0x81E6Au, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81E6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081E6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r4 = (r1) + (0u);
  r14 = (base + 0x81E76u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081E20(ctx); if (!rc_finish_call(ctx, base + 0x81E76u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = r4;
  r0 = r0 + 24u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r4 = rc_rd32_a(base + 0x81EA0u);
  r0 = rc_rd32(r4 + 36u);
  r3 = rc_rd32(r4 + 40u);
  if (r0 >= r3) goto L_081E9E;
  r0 = (r0) + (1u);
  r14 = (base + 0x81E90u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081B78(ctx); if (!rc_finish_call(ctx, base + 0x81E90u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r4 + 36u);
  r3 = rc_rd32(r4 + 32u);
  r2 = r2 << 2;
  rc_wr32((r2 + r3), r5);
  r3 = rc_rd32(r4 + 36u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  rc_wr32(r4 + 36u, r3);
L_081E9E:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81EA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081EA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x81EACu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81EB4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_081EB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x81EB8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81EBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081EBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 20u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81EC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081EC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 24u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81EC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081EC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x81EC8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81ECCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081ECC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81ED0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081ED0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x81ED4u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81ED8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081ED8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 28u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81EDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081EDC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x81EE4u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81EECu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_081EEC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 20u, r3);
  rc_wr32(r0 + 24u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81EF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081EF4(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81EF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081EF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x81EFCu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81F00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081F00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 36u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81F04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081F04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81F08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081F08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 4u);
  r2 = r3 << 3;
  r3 = r2 - r3;
  r2 = rc_rd32(r0 + 0u);
  r3 = r3 << 2;
  r0 = rc_add_f(&cpsr, r3, r2, 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81F44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081F44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 4u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81F54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081F54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_081F68;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_081F68;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x81F68u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_081F68:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81F6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081F6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81F70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081F70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x81F78u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81F80u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_081F80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81FA0u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (92u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x81F94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x81F94u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x81F9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x81F9Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81FA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081FA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x81FACu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81FB4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_081FB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x81FCCu);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (92u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x81FC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x81FC8u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81FD0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081FD0(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 28u;
  r14 = (base + 0x81FD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x81FD8u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81FDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081FDC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x81FE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081FD0(ctx); if (!rc_finish_call(ctx, base + 0x81FE4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x81FE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_081FE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_082004;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x82002u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081FDC(ctx); if (!rc_finish_call(ctx, base + 0x82002u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_082004:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82008u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082008(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x82028u);
  r4 = r0;
  r3 = r3 + 128u;
  rc_wr32(r0 + 0u, r3);
  r0 = (r0) + (20u);
  r14 = (base + 0x82018u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081FE8(ctx); if (!rc_finish_call(ctx, base + 0x82018u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8201Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x8201Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x82024u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x82024u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8202Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08202C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x82048u);
  r4 = r0;
  r3 = r3 + 128u;
  rc_wr32(r0 + 0u, r3);
  r0 = (r0) + (20u);
  r14 = (base + 0x8203Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081FE8(ctx); if (!rc_finish_call(ctx, base + 0x8203Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x82042u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x82042u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8207Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08207C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x82082u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x82082u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_08208A;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_08209A;
L_08208A:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_08209A;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x8209Au) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08209A:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x820B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0820B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x820C6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x820CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x820CEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x820D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0820D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x820E8u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x820DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x820DCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x820E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x820E2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x820ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0820EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x820FCu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x820F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x820F8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82100u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082100(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 28u;
  r14 = (base + 0x82108u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x82108u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8210Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08210C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x82116u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082100(ctx); if (!rc_finish_call(ctx, base + 0x82116u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82118u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082118(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 3;
  r2 = r2 - r0;
  r2 = r2 << 2;
  r0 = rc_rd32_a(r13 + 8u);
  r1 = (r3) + (0u);
  r14 = (base + 0x82128u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08210C(ctx); if (!rc_finish_call(ctx, base + 0x82128u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8212Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08212C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_08215E;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_082150;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x8214Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081FDC(ctx); if (!rc_finish_call(ctx, base + 0x8214Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_08215E;
L_082150:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x8215Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082118(ctx); if (!rc_finish_call(ctx, base + 0x8215Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_08215E:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82164u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082164(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_08217C;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_082174;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_082176;
L_082174:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_082176:
  r1 = (r3) + (r1);
  r14 = (base + 0x8217Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08212C(ctx); if (!rc_finish_call(ctx, base + 0x8217Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08217C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82180u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082180(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r5) + (r1);
  r14 = (base + 0x8218Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082164(ctx); if (!rc_finish_call(ctx, base + 0x8218Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r5 = (r3) + (r5);
  rc_wr32(r4 + 4u, r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82198u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082198(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  if (r1 > r3) goto L_0821A6;
  r14 = (base + 0x821A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081F44(ctx); if (!rc_finish_call(ctx, base + 0x821A4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0821AC;
L_0821A6:
  r1 = (r1) - (r3);
  r14 = (base + 0x821ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082180(ctx); if (!rc_finish_call(ctx, base + 0x821ACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0821AC:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x821B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0821B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 4u);
  r4 = r0;
  r5 = r1;
  if (r1 <= r3) goto L_0821C0;
  r14 = (base + 0x821C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08212C(ctx); if (!rc_finish_call(ctx, base + 0x821C0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0821C0:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x821C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082198(ctx); if (!rc_finish_call(ctx, base + 0x821C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x821D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08212C(ctx); if (!rc_finish_call(ctx, base + 0x821D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x821D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0821D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x8220Cu);
  r13 -= 8u;
  r4 = r0;
  r3 = rc_rd8(r3 + 0u);
  r0 = r13 + 4u;
  if (r3 == 0u) goto L_0821F8;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x821EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x821EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x821F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0821B0(ctx); if (!rc_finish_call(ctx, base + 0x821F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_082206;
L_0821F8:
  r3 = rc_rd32(r4 + 4u);
  r1 = 1u;
  rc_wr32_a(r13 + 4u, r3);
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82206u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82206u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_082206:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82210u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082210(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r4 = r0;
  r5 = r5 + 20u;
  r0 = (r5) + (0u);
  r14 = (base + 0x8221Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0821D4(ctx); if (!rc_finish_call(ctx, base + 0x8221Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32(r4 + 20u);
  goto L_082240;
L_082222:
  r0 = (r4) + (0u);
  r14 = (base + 0x82228u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0BF0(ctx); if (!rc_finish_call(ctx, base + 0x82228u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (12u);
  r14 = (base + 0x82230u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0BF0(ctx); if (!rc_finish_call(ctx, base + 0x82230u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (24u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x8223Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x8223Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r4, 28u, 0u);
L_082240:
  r0 = (r5) + (0u);
  r14 = (base + 0x82246u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081F08(ctx); if (!rc_finish_call(ctx, base + 0x82246u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r4 != r0) goto L_082222;
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8224Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08224C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x82254u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D57C(ctx); if (!rc_finish_call(ctx, base + 0x82254u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x8226Cu);
  r0 = r4;
  r2 = r3;
  r3 = r3 + 92u;
  r2 = (r2) + (8u);
  rc_wr32(r4 + 12u, r3);
  r3 = 0u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 20u, r3);
  rc_wr32(r4 + 24u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82270u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082270(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 28u;
  r14 = (base + 0x82278u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x82278u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x8227Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08224C(ctx); if (!rc_finish_call(ctx, base + 0x8227Eu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_082286;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_08228A;
L_082286:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_08228A:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8228Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08228C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r5 = r1;
  if (r2 == 0u) goto L_0822A2;
  r0 = rc_rd32_a(base + 0x822C8u);
  r1 = 1u;
  r14 = (base + 0x8229Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08207C(ctx); if (!rc_finish_call(ctx, base + 0x8229Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_0822AE;
L_0822A2:
  r0 = 28u;
  r14 = (base + 0x822A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x822A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x822AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08224C(ctx); if (!rc_finish_call(ctx, base + 0x822AEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0822AE:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x822B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081EBC(ctx); if (!rc_finish_call(ctx, base + 0x822B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x822BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081EC0(ctx); if (!rc_finish_call(ctx, base + 0x822BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x822C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06EFE8(ctx); if (!rc_finish_call(ctx, base + 0x822C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82334u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082334(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x82354u);
  r0 = (r4) + (0u);
  r14 = (base + 0x8233Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x8233Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x82358u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x8235Cu);
  r2 = rc_rd32_a(base + 0x82360u);
  r14 = (base + 0x82350u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x82350u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8263Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08263C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u;
  rc_wr8(r0 + 0u, (uint8_t)r3);
  rc_wr8(r0 + 1u, (uint8_t)r3);
  rc_wr8(r0 + 2u, (uint8_t)r3);
  r3 = 1u;
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr8(r0 + 3u, (uint8_t)r3);
  rc_wr16(r0 + 4u, (uint16_t)r3);
  rc_wr16(r0 + 6u, (uint16_t)r3);
  rc_wr16(r0 + 8u, (uint16_t)r3);
  rc_wr16(r0 + 10u, (uint16_t)r3);
  rc_wr16(r0 + 12u, (uint16_t)r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82658u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082658(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r2 = rc_rd8(r0 + 0u);
  r3 = 1u;
  r3 ^= r2;
  r3 = r3 & 0xFFu;
  if (r3 == 0u) goto L_082676;
  r3 = rc_rd8(r0 + 2u);
  if (r3 == 0u) goto L_082676;
  r0 = rc_rd8(r0 + 3u);
  r0 = r0 - 255u;
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  goto L_082678;
L_082676:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_082678:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8268Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08268C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x8269Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x8269Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (1u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x826A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x826A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (2u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x826B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x826B2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (3u);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x826BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x826BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x826CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x826CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (6u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x826D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x826D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (8u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x826E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x826E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (10u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x826F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x826F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (12u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x82700u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x82700u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82704u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082704(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82712u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82712u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x8271Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x8271Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82720u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082720(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x8272Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x8272Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x8273Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x8273Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (8u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82748u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82748u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (12u);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x82756u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x82756u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82758u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082758(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x8275Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08151C(ctx); if (!rc_finish_call(ctx, base + 0x8275Eu, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82760u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082760(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r6) + (r1);
  r14 = (base + 0x8276Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081270(ctx); if (!rc_finish_call(ctx, base + 0x8276Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_082780;
L_082772:
  r0 = r5 + r3;
  r2 = rc_rd32(r4 + 0u);
  r0 = r0 << 4;
  r0 = (r0) + (r2);
  r14 = (base + 0x8277Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04B414(ctx); if (!rc_finish_call(ctx, base + 0x8277Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_082780:
  r3 = rc_rd32(r4 + 4u);
  if ((int32_t)r5 < (int32_t)r6) goto L_082772;
  r6 = (r3) + (r6);
  rc_wr32(r4 + 4u, r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8278Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08278C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  if (r1 > r3) goto L_08279A;
  r14 = (base + 0x82798u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081184(ctx); if (!rc_finish_call(ctx, base + 0x82798u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0827A0;
L_08279A:
  r1 = (r1) - (r3);
  r14 = (base + 0x827A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082760(ctx); if (!rc_finish_call(ctx, base + 0x827A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0827A0:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x827A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0827A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x827DCu);
  r13 -= 8u;
  r4 = r0;
  r3 = rc_rd8(r3 + 0u);
  r0 = r13 + 4u;
  if (r3 == 0u) goto L_0827C8;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x827BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x827BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x827C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08278C(ctx); if (!rc_finish_call(ctx, base + 0x827C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0827D6;
L_0827C8:
  r3 = rc_rd32(r4 + 4u);
  r1 = 1u;
  rc_wr32_a(r13 + 4u, r3);
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x827D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x827D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0827D6:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x827E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0827E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = (r0) + (0u);
  r5 = 0u;
  r14 = (base + 0x827EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0827A4(ctx); if (!rc_finish_call(ctx, base + 0x827EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32(r4 + 4u);
  goto L_0827FC;
L_0827EE:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x827F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_049B98(ctx); if (!rc_finish_call(ctx, base + 0x827F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x827FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082720(ctx); if (!rc_finish_call(ctx, base + 0x827FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_0827FC:
  if (r5 < r6) goto L_0827EE;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82804u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082804(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r6) + (r1);
  r14 = (base + 0x82812u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0813CC(ctx); if (!rc_finish_call(ctx, base + 0x82812u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_082824;
L_082816:
  r0 = r5 + r3;
  r2 = rc_rd32(r4 + 0u);
  r0 = r0 << 3;
  r0 = (r0) + (r2);
  r14 = (base + 0x82822u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08113C(ctx); if (!rc_finish_call(ctx, base + 0x82822u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_082824:
  r3 = rc_rd32(r4 + 4u);
  if ((int32_t)r5 < (int32_t)r6) goto L_082816;
  r6 = (r3) + (r6);
  rc_wr32(r4 + 4u, r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82830u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082830(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  if (r1 > r3) goto L_08283E;
  r14 = (base + 0x8283Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081194(ctx); if (!rc_finish_call(ctx, base + 0x8283Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_082844;
L_08283E:
  r1 = (r1) - (r3);
  r14 = (base + 0x82844u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082804(ctx); if (!rc_finish_call(ctx, base + 0x82844u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_082844:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82848u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082848(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x82880u);
  r13 -= 8u;
  r4 = r0;
  r3 = rc_rd8(r3 + 0u);
  r0 = r13 + 4u;
  if (r3 == 0u) goto L_08286C;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82862u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82862u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x8286Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082830(ctx); if (!rc_finish_call(ctx, base + 0x8286Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_08287A;
L_08286C:
  r3 = rc_rd32(r4 + 4u);
  r1 = 1u;
  rc_wr32_a(r13 + 4u, r3);
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x8287Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x8287Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08287A:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82884u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082884(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = (r0) + (0u);
  r5 = 0u;
  r14 = (base + 0x8288Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082848(ctx); if (!rc_finish_call(ctx, base + 0x8288Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32(r4 + 4u);
  goto L_0828A0;
L_082892:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x8289Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_049BF0(ctx); if (!rc_finish_call(ctx, base + 0x8289Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x8289Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082704(ctx); if (!rc_finish_call(ctx, base + 0x8289Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_0828A0:
  if (r5 < r6) goto L_082892;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x828A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0828A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r1 = 1u;
  r0 = (r0) + (32u);
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x828B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x828B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r0 = (r0) + (33u);
  r14 = (base + 0x828C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x828C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x828CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0827E0(ctx); if (!rc_finish_call(ctx, base + 0x828CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r14 = (base + 0x828D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082884(ctx); if (!rc_finish_call(ctx, base + 0x828D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x828D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0828D8(ArmCtx *ctx) {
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
  r14 = (base + 0x828F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082830(ctx); if (!rc_finish_call(ctx, base + 0x828F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x828FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081198(ctx); if (!rc_finish_call(ctx, base + 0x828FCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82900u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082900(ArmCtx *ctx) {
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
  r14 = (base + 0x8291Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08278C(ctx); if (!rc_finish_call(ctx, base + 0x8291Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x82924u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081188(ctx); if (!rc_finish_call(ctx, base + 0x82924u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82928u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082928(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r4 = r5;
  r4 = (r4) + (16u);
  r14 = (base + 0x82934u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082900(ctx); if (!rc_finish_call(ctx, base + 0x82934u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8293Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0828D8(ctx); if (!rc_finish_call(ctx, base + 0x8293Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 5u;
  r14 = (base + 0x82942u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081238(ctx); if (!rc_finish_call(ctx, base + 0x82942u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = 5u;
  r14 = (base + 0x8294Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081394(ctx); if (!rc_finish_call(ctx, base + 0x8294Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r5 + 1u;
  r3 = 0u;
  rc_wr8(r2 + 31u, (uint8_t)r3);
  r2 = r5 + 2u;
  r0 = (r5) + (0u);
  rc_wr8(r2 + 31u, (uint8_t)r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82958u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082958(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r1;
  r0 = (r1) + (0u);
  r14 = (base + 0x82962u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084C90(ctx); if (!rc_finish_call(ctx, base + 0x82962u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r0 = 0u;
  r14 = (base + 0x8296Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084968(ctx); if (!rc_finish_call(ctx, base + 0x8296Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r0 = 1u;
  r14 = (base + 0x82972u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084968(ctx); if (!rc_finish_call(ctx, base + 0x82972u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r0 = 2u;
  r14 = (base + 0x8297Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084968(ctx); if (!rc_finish_call(ctx, base + 0x8297Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 3u;
  r1 = (r4) + (0u);
  r14 = (base + 0x82982u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084968(ctx); if (!rc_finish_call(ctx, base + 0x82982u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82984u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082984(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r1 = 0u;
  r14 = (base + 0x8298Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082958(ctx); if (!rc_finish_call(ctx, base + 0x8298Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82994u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082994(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 8u;
  r3 = rc_rd32(r0 + 0u);
  r4 = (r0) + (0u);
  rc_wr32_a(r13 + 4u, r3);
  r0 = r13 + 4u;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x829AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x829AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 4u);
  r13 += 8u;
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x829B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0829B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = (r0) + (0u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x829C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x829C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x829CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x829CEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (8u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x829DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x829DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (15u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x829EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x829EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (12u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x829F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x829F8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (13u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x82A06u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x82A06u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (14u);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x82A14u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x82A14u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
L_082A16:
  r0 = r5 + 6u;
  r0 = r0 << 2;
  r0 = (r4) + (r0);
  r14 = (base + 0x82A20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082994(ctx); if (!rc_finish_call(ctx, base + 0x82A20u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = r0 + 20u;
  r0 = r0 << 2;
  r0 = (r4) + (r0);
  r14 = (base + 0x82A2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082994(ctx); if (!rc_finish_call(ctx, base + 0x82A2Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = r0 + 34u;
  r0 = r0 << 2;
  r0 = (r4) + (r0);
  r14 = (base + 0x82A38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082994(ctx); if (!rc_finish_call(ctx, base + 0x82A38u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = r0 + 48u;
  r0 = r0 << 2;
  r0 = r4 + r0;
  r5 = (r5) + (1u);
  r14 = (base + 0x82A46u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082994(ctx); if (!rc_finish_call(ctx, base + 0x82A46u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 != 14u) goto L_082A16;
  r0 = r4;
  r0 = (r0) + (16u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x82A58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x82A58u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x82A66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x82A66u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82A68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082A68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r4 = (r0) + (0u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x82A76u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x82A76u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (92u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82A84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82A84u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (96u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82A92u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82A92u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r0 = (r0) + (100u);
  r14 = (base + 0x82AA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82AA0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x82AA6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_009A90(ctx); if (!rc_finish_call(ctx, base + 0x82AA6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (68u);
  r14 = (base + 0x82AAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08C504(ctx); if (!rc_finish_call(ctx, base + 0x82AAEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (36u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82ABCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82ABCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (40u);
  r1 = 1u;
  r2 = 7u;
  r3 = 1u;
  r14 = (base + 0x82ACAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B96A8(ctx); if (!rc_finish_call(ctx, base + 0x82ACAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (41u);
  r1 = 1u;
  r2 = 7u;
  r3 = 1u;
  r14 = (base + 0x82AD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B96A8(ctx); if (!rc_finish_call(ctx, base + 0x82AD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (44u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82AE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82AE6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (48u);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x82AF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x82AF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (52u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82B02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82B02u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (56u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82B10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82B10u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (60u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82B1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82B1Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (64u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82B2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82B2Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (80u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82B3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82B3Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (76u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82B48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82B48u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (84u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x82B56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x82B56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (88u);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x82B64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x82B64u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (136u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82B72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82B72u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (140u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82B80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82B80u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = r0 + 144u;
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r6 = r4;
  r7 = (r4) + (0u);
  r14 = (base + 0x82B92u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x82B92u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r6 + 104u;
  r7 = rc_add_f(&cpsr, r7, 120u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_082BB4;
L_082B9A:
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x82BA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0727D4(ctx); if (!rc_finish_call(ctx, base + 0x82BA2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x82BA6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_072D08(ctx); if (!rc_finish_call(ctx, base + 0x82BA6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r0 = (r7) + (0u);
  r14 = (base + 0x82BAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0727D4(ctx); if (!rc_finish_call(ctx, base + 0x82BAEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x82BB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_072D08(ctx); if (!rc_finish_call(ctx, base + 0x82BB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_082BB4:
  r3 = rc_rd32(r4 + 108u);
  if (r5 < r3) goto L_082B9A;
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82BBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082BBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x82BC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005968(ctx); if (!rc_finish_call(ctx, base + 0x82BC4u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (64u);
  r14 = (base + 0x82BCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08C624(ctx); if (!rc_finish_call(ctx, base + 0x82BCCu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82BD0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082BD0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r6) + (r1);
  r14 = (base + 0x82BDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CA8(ctx); if (!rc_finish_call(ctx, base + 0x82BDEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_082BF0;
L_082BE2:
  r0 = r5 + r3;
  r2 = rc_rd32(r4 + 0u);
  r0 = r0 << 3;
  r0 = (r0) + (r2);
  r14 = (base + 0x82BEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_072CF0(ctx); if (!rc_finish_call(ctx, base + 0x82BEEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_082BF0:
  r3 = rc_rd32(r4 + 4u);
  if ((int32_t)r5 < (int32_t)r6) goto L_082BE2;
  r6 = (r3) + (r6);
  rc_wr32(r4 + 4u, r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82BFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082BFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82C04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082C04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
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
  r14 = (base + 0x82C20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082BFC(ctx); if (!rc_finish_call(ctx, base + 0x82C20u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x82C26u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D0C(ctx); if (!rc_finish_call(ctx, base + 0x82C26u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82C2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082C2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x82C34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082C04(ctx); if (!rc_finish_call(ctx, base + 0x82C34u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r14 = (base + 0x82C3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082C04(ctx); if (!rc_finish_call(ctx, base + 0x82C3Cu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82C40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082C40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r6 = r4;
  r6 = r6 + 104u;
  r0 = (r0) + (4u);
  r14 = (base + 0x82C4Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082BBC(ctx); if (!rc_finish_call(ctx, base + 0x82C4Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x82C54u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082C2C(ctx); if (!rc_finish_call(ctx, base + 0x82C54u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 40u;
  r5 = 0u;
  rc_wr8(r3 + 0u, (uint8_t)r5);
  r3 = r3 + 1u;
  rc_wr8(r4 + 0u, (uint8_t)r5);
  rc_wr8(r3 + 0u, (uint8_t)r5);
  r3 = r3 + 7u;
  rc_wr32(r4 + 36u, r5);
  rc_wr8(r3 + 0u, (uint8_t)r5);
  r3 = r3 + 40u;
  rc_wr32(r4 + 44u, r5);
  rc_wr8(r3 + 0u, (uint8_t)r5);
  r3 = (r3) + (48u);
  rc_wr32(r4 + 52u, r5);
  rc_wr32(r4 + 56u, r5);
  rc_wr32(r4 + 60u, r5);
  rc_wr32(r4 + 64u, r5);
  rc_wr32(r4 + 80u, r5);
  rc_wr32(r4 + 76u, r5);
  rc_wr32(r4 + 84u, r5);
  rc_wr32(r4 + 92u, r5);
  rc_wr32(r4 + 96u, r5);
  rc_wr32(r4 + 100u, r5);
  rc_wr32(r3 + 0u, r5);
  r1 = 25u;
  r0 = rc_rd32_a(base + 0x82CB8u);
  r14 = (base + 0x82C8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0476A4(ctx); if (!rc_finish_call(ctx, base + 0x82C8Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 140u;
  r1 = 10u;
  rc_wr32(r3 + 0u, r0);
  r3 = (r3) + (4u);
  r0 = rc_rd32_a(base + 0x82CBCu);
  rc_wr8(r3 + 0u, (uint8_t)r5);
  r14 = (base + 0x82CA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0476A4(ctx); if (!rc_finish_call(ctx, base + 0x82CA0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0;
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x82CAAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082BD0(ctx); if (!rc_finish_call(ctx, base + 0x82CAAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r5;
  r0 = (r0) + (120u);
  r14 = (base + 0x82CB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082BD0(ctx); if (!rc_finish_call(ctx, base + 0x82CB4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82CC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082CC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x82CC8u) + 4u);
  { uint32_t _o2 = 0x4u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82CD0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_082CD0(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82CD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082CD4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x82CE0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x82CE4u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82CE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082CE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x82CF4u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x82CF8u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82CFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082CFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x82D08u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x82D0Cu);
  rc_wr32(r3 + 0u, r0);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82D10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082D10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r4 = r0;
  r6 = rc_add_f(&cpsr, r6, 8u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_082D30;
L_082D1C:
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x82D24u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x82D24u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r0 + 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_082D2E;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_082D38;
L_082D2E:
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_082D30:
  r3 = rc_rd32(r4 + 12u);
  if (r5 < r3) goto L_082D1C;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_082D38:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82D3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082D3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r4 = r0;
  r6 = rc_add_f(&cpsr, r6, 24u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_082D5C;
L_082D48:
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x82D50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x82D50u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r0 + 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_082D5A;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_082D64;
L_082D5A:
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_082D5C:
  r3 = rc_rd32(r4 + 28u);
  if (r5 < r3) goto L_082D48;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_082D64:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82D68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082D68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x82D7Cu);
  r3 = rc_rd8((r0 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_082D76;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_082D7A;
L_082D76:
  r14 = (base + 0x82D7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082D3C(ctx); if (!rc_finish_call(ctx, base + 0x82D7Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_082D7A:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82D80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082D80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd32(r0 + 4u);
  r3 = 148u;
  r2 *= r3;
  r3 = rc_rd32(r0 + 0u);
  r0 = rc_add_f(&cpsr, r2, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82D8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082D8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 4u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82D90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082D90(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 0u;
  r14 = (base + 0x82D98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082D8C(ctx); if (!rc_finish_call(ctx, base + 0x82D98u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82D9Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082D9C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x82DB4u);
  r2 = 0u;
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x82DB8u);
  r4 = (r0) + (0u);
  rc_wr32(r3 + 0u, r2);
  r14 = (base + 0x82DAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x82DAEu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82DBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082DBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_082DD8;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x82DD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_081204(ctx); if (!rc_finish_call(ctx, base + 0x82DD6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_082DD8:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82DDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082DDC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_082DF8;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x82DF6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0811EC(ctx); if (!rc_finish_call(ctx, base + 0x82DF6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_082DF8:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82DFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082DFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (16u);
  r14 = (base + 0x82E06u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082DBC(ctx); if (!rc_finish_call(ctx, base + 0x82E06u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x82E0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082DDC(ctx); if (!rc_finish_call(ctx, base + 0x82E0Cu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82E10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082E10(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 1u;
  r14 = (base + 0x82E18u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x82E18u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82E1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082E1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x82E24u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E10(ctx); if (!rc_finish_call(ctx, base + 0x82E24u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82E28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082E28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_082E44;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x82E42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E1C(ctx); if (!rc_finish_call(ctx, base + 0x82E42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_082E44:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82E48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082E48(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 148u;
  r14 = (base + 0x82E50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x82E50u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82E54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082E54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x82E5Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E48(ctx); if (!rc_finish_call(ctx, base + 0x82E5Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82E60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082E60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = 0u;
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  goto L_082E76;
L_082E6A:
  r0 = rc_rd32(r4 + 0u);
  r6 = r6 + 1u;
  r0 = (r5) + (r0);
  r14 = (base + 0x82E74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x82E74u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 148u, 0u);
L_082E76:
  r2 = rc_rd32(r4 + 4u);
  if (r6 < r2) goto L_082E6A;
  r5 = rc_rd8(r4 + 12u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_082E94;
  r0 = r4;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x82E92u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E54(ctx); if (!rc_finish_call(ctx, base + 0x82E92u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_082E94:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82E98u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082E98(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x82EA0u) + 4u);
  { uint32_t _o2 = 0x4u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82EA8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_082EA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x82F14u);
  r4 = r0;
  r2 = r3;
  r3 = r3 + 28u;
  rc_wr32(r0 + 4u, r3);
  r3 = 192u;
  r2 = r2 + 8u;
  r3 = r3 << 2;
  rc_wr32(r0 + 0u, r2);
  r0 = (r0) + (r3);
  r14 = (base + 0x82EC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082DFC(ctx); if (!rc_finish_call(ctx, base + 0x82EC2u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 186u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x82ECCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x82ECCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (224u);
  r14 = (base + 0x82ED4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x82ED4u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (76u);
  r14 = (base + 0x82EDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x82EDCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (56u);
  r14 = (base + 0x82EE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E28(ctx); if (!rc_finish_call(ctx, base + 0x82EE4u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (40u);
  r14 = (base + 0x82EECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E28(ctx); if (!rc_finish_call(ctx, base + 0x82EECu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (24u);
  r14 = (base + 0x82EF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E60(ctx); if (!rc_finish_call(ctx, base + 0x82EF4u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (8u);
  r14 = (base + 0x82EFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E60(ctx); if (!rc_finish_call(ctx, base + 0x82EFCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x82F02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x82F02u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x82F08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082CD4(ctx); if (!rc_finish_call(ctx, base + 0x82F08u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x82F0Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x82F0Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82F18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082F18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x82F20u) + 4u);
  { uint32_t _o2 = 0x4u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82F28u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_082F28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x82F8Cu);
  r4 = r0;
  r2 = r3;
  r3 = r3 + 28u;
  rc_wr32(r0 + 4u, r3);
  r3 = 192u;
  r2 = r2 + 8u;
  r3 = r3 << 2;
  rc_wr32(r0 + 0u, r2);
  r0 = (r0) + (r3);
  r14 = (base + 0x82F42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082DFC(ctx); if (!rc_finish_call(ctx, base + 0x82F42u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 186u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x82F4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x82F4Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (224u);
  r14 = (base + 0x82F54u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x82F54u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (76u);
  r14 = (base + 0x82F5Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x82F5Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (56u);
  r14 = (base + 0x82F64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E28(ctx); if (!rc_finish_call(ctx, base + 0x82F64u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (40u);
  r14 = (base + 0x82F6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E28(ctx); if (!rc_finish_call(ctx, base + 0x82F6Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (24u);
  r14 = (base + 0x82F74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E60(ctx); if (!rc_finish_call(ctx, base + 0x82F74u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (8u);
  r14 = (base + 0x82F7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E60(ctx); if (!rc_finish_call(ctx, base + 0x82F7Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x82F82u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x82F82u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x82F88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082CD4(ctx); if (!rc_finish_call(ctx, base + 0x82F88u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x82F90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_082F90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 8u;
  r5 = r13;
  r5 = r5 + 7u;
  r3 = 1u;
  rc_wr8(r5 + 0u, (uint8_t)r3);
  r4 = r0;
  r1 = 1u;
  r0 = (r5) + (0u);
  r2 = 1u;
  r14 = (base + 0x82FA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x82FA8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r5 + 0u);
  if (r3 == 0u) goto L_08302A;
  r6 = r4;
  r6 = rc_add_f(&cpsr, r6, 8u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_082FC4;
L_082FB6:
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x82FBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x82FBEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x82FC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082A68(ctx); if (!rc_finish_call(ctx, base + 0x82FC2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_082FC4:
  r3 = rc_rd32(r4 + 12u);
  if (r5 < r3) goto L_082FB6;
  r6 = r4;
  r6 = rc_add_f(&cpsr, r6, 24u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_082FE0;
L_082FD2:
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x82FDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x82FDAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x82FDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082A68(ctx); if (!rc_finish_call(ctx, base + 0x82FDEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_082FE0:
  r3 = rc_rd32(r4 + 28u);
  if (r5 < r3) goto L_082FD2;
  r3 = 186u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x82FF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082A68(ctx); if (!rc_finish_call(ctx, base + 0x82FF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (72u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x82FFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x82FFEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x83030u);
  r1 = 1u;
  r0 = (r4) + (r3);
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x8300Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x8300Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 130u;
  r3 = r3 << 2;
  r0 = (r4) + (r3);
  r14 = (base + 0x83016u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0829B4(ctx); if (!rc_finish_call(ctx, base + 0x83016u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 192u;
  r3 = r3 << 2;
  r0 = (r4) + (r3);
  r14 = (base + 0x83020u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0828A8(ctx); if (!rc_finish_call(ctx, base + 0x83020u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 201u;
  r3 = r3 << 2;
  r0 = (r4) + (r3);
  r14 = (base + 0x8302Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08268C(ctx); if (!rc_finish_call(ctx, base + 0x8302Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08302A:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83034u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083034(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 148u;
  r14 = (base + 0x8303Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x8303Cu, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83040u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083040(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x8304Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083034(ctx); if (!rc_finish_call(ctx, base + 0x8304Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8304Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08304C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 148u;
  r1 = (r3) + (0u);
  r2 *= r0;
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x8305Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083040(ctx); if (!rc_finish_call(ctx, base + 0x8305Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8305Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08305C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_08308E;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_083080;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x8307Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E54(ctx); if (!rc_finish_call(ctx, base + 0x8307Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_08308E;
L_083080:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x8308Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08304C(ctx); if (!rc_finish_call(ctx, base + 0x8308Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_08308E:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83094u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083094(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if ((int32_t)r1 <= (int32_t)r3) goto L_0830A0;
  r14 = (base + 0x830A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08305C(ctx); if (!rc_finish_call(ctx, base + 0x830A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0830A0:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x830A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0830A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_0830BC;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_0830B4;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_0830B6;
L_0830B4:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_0830B6:
  r1 = (r3) + (r1);
  r14 = (base + 0x830BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08305C(ctx); if (!rc_finish_call(ctx, base + 0x830BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0830BC:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x830C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0830C0(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 1u;
  r14 = (base + 0x830C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x830C8u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x830CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0830CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x830D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0830C0(ctx); if (!rc_finish_call(ctx, base + 0x830D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x830D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0830D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0;
  r1 = (r3) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x830E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0830CC(ctx); if (!rc_finish_call(ctx, base + 0x830E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x830E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0830E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_08311A;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_08310C;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x83108u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082E1C(ctx); if (!rc_finish_call(ctx, base + 0x83108u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_08311A;
L_08310C:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x83118u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0830D8(ctx); if (!rc_finish_call(ctx, base + 0x83118u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_08311A:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83120u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083120(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if ((int32_t)r1 <= (int32_t)r3) goto L_08312C;
  r14 = (base + 0x8312Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0830E8(ctx); if (!rc_finish_call(ctx, base + 0x8312Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08312C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83130u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083130(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_083148;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_083140;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_083142;
L_083140:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_083142:
  r1 = (r3) + (r1);
  r14 = (base + 0x83148u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0830E8(ctx); if (!rc_finish_call(ctx, base + 0x83148u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_083148:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8314Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08314C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r5) + (r1);
  r14 = (base + 0x8315Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083130(ctx); if (!rc_finish_call(ctx, base + 0x8315Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r5 = (r3) + (r5);
  rc_wr32(r4 + 4u, r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83164u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083164(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  if (r1 > r3) goto L_083172;
  r14 = (base + 0x83170u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082D8C(ctx); if (!rc_finish_call(ctx, base + 0x83170u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_083178;
L_083172:
  r1 = (r1) - (r3);
  r14 = (base + 0x83178u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08314C(ctx); if (!rc_finish_call(ctx, base + 0x83178u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_083178:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8317Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08317C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r6) + (r1);
  r14 = (base + 0x8318Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0830A4(ctx); if (!rc_finish_call(ctx, base + 0x8318Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_08319E;
L_08318E:
  r3 = r5 + r3;
  r0 = 148u;
  r2 = rc_rd32(r4 + 0u);
  r0 *= r3;
  r5 = r5 + 1u;
  r0 = (r0) + (r2);
  r14 = (base + 0x8319Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082C40(ctx); if (!rc_finish_call(ctx, base + 0x8319Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08319E:
  r3 = rc_rd32(r4 + 4u);
  if ((int32_t)r5 < (int32_t)r6) goto L_08318E;
  r6 = (r3) + (r6);
  rc_wr32(r4 + 4u, r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x831ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0831AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = 0u;
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  goto L_0831C2;
L_0831B6:
  r0 = rc_rd32(r4 + 0u);
  r6 = r6 + 1u;
  r0 = (r5) + (r0);
  r14 = (base + 0x831C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x831C0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 148u, 0u);
L_0831C2:
  r3 = rc_rd32(r4 + 4u);
  if (r6 < r3) goto L_0831B6;
  r3 = 0u;
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x831D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0831D0(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x831D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0831AC(ctx); if (!rc_finish_call(ctx, base + 0x831D6u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x831D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0831D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = r0;
  r1 = r1 + 76u;
  r0 = (r0) + (224u);
  r14 = (base + 0x831E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D78(ctx); if (!rc_finish_call(ctx, base + 0x831E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x831E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0831E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (8u);
  r14 = (base + 0x831F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x831F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = r4;
  r0 = (r0) + (76u);
  r14 = (base + 0x831FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D78(ctx); if (!rc_finish_call(ctx, base + 0x831FCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83200u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083200(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (24u);
  r14 = (base + 0x8320Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x8320Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = r4;
  r0 = (r0) + (76u);
  r14 = (base + 0x83214u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D78(ctx); if (!rc_finish_call(ctx, base + 0x83214u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83218u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083218(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = r0;
  r1 = r1 + 224u;
  r0 = (r0) + (76u);
  r14 = (base + 0x83224u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D78(ctx); if (!rc_finish_call(ctx, base + 0x83224u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83228u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083228(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 156u;
  r4 = r0;
  r5 = r13 + 4u;
  r6 = r4;
  r7 = r13 + 8u;
  r6 = r6 + 80u;
  r0 = (r5) + (0u);
  r14 = (base + 0x8323Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082C40(ctx); if (!rc_finish_call(ctx, base + 0x8323Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r7) + (0u);
  r14 = (base + 0x83244u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005980(ctx); if (!rc_finish_call(ctx, base + 0x83244u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 112u);
  r0 = r4;
  rc_wr32(r5 + 36u, r3);
  r3 = 186u;
  r3 = r3 << 1;
  r1 = r4 + r3;
  r0 = (r0) + (76u);
  r14 = (base + 0x83256u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D78(ctx); if (!rc_finish_call(ctx, base + 0x83256u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r7;
  r0 = (r6) + (0u);
  r14 = (base + 0x8325Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070B98(ctx); if (!rc_finish_call(ctx, base + 0x8325Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r4;
  r2 = r2 + 172u;
  r3 = r4;
  r2 = rc_rd32(r2 + 0u);
  r3 = r3 + 168u;
  r4 = r4 + 220u;
  rc_wr32(r3 + 0u, r2);
  r3 = 0u;
  r0 = (r5) + (0u);
  rc_wr8(r4 + 0u, (uint8_t)r3);
  r14 = (base + 0x83276u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070CF8(ctx); if (!rc_finish_call(ctx, base + 0x83276u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 156u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8327Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08327C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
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
  r14 = (base + 0x83298u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0831AC(ctx); if (!rc_finish_call(ctx, base + 0x83298u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8329Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0831D0(ctx); if (!rc_finish_call(ctx, base + 0x8329Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x832A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0832A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd8(r0 + 12u);
  r3 = 2u;
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 12u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x832B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0832B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x832B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0832B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r6 = r0;
  r4 = r0;
  r6 = r6 + 40u;
  r13 -= 12u;
  r0 = r6;
  r5 = (r1) + (0u);
  r14 = (base + 0x832C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0832B0(ctx); if (!rc_finish_call(ctx, base + 0x832C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r4 + 48u);
  r1 = 0u;
  r14 = (base + 0x832CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x832CEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 == 0u) goto L_0832E8;
  r0 = (r6) + (0u);
  r14 = (base + 0x832D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0832B0(ctx); if (!rc_finish_call(ctx, base + 0x832D8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 205u;
  r3 = r3 << 2;
  r2 = 0u;
  r1 = r0;
  r0 = (r4) + (r3);
  r3 = rc_rd16(r4 + 48u);
  r14 = (base + 0x832E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083B10(ctx); if (!rc_finish_call(ctx, base + 0x832E8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0832E8:
  r0 = (r6) + (0u);
  r14 = (base + 0x832EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0832B0(ctx); if (!rc_finish_call(ctx, base + 0x832EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 48u);
  r2 = (r5) + (0u);
  r14 = (base + 0x832F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B90E0(ctx); if (!rc_finish_call(ctx, base + 0x832F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x832FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B91B4(ctx); if (!rc_finish_call(ctx, base + 0x832FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x83300u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082F90(ctx); if (!rc_finish_call(ctx, base + 0x83300u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x83394u);
  r0 = rc_rd32_a(base + 0x83398u);
  r3 = (r3) + (172u);
  r7 = rc_rd32(r3 + 0u);
  r14 = (base + 0x8330Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x8330Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x8339Cu);
  r1 = r5;
  r2 = (r7) + (0u);
  r14 = (base + 0x83316u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x83316u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 205u;
  r3 = r3 << 2;
  r3 = r4 + r3;
  r1 = rc_rd16(r4 + 48u);
  r0 = (r3) + (0u);
  rc_wr32_a(r13 + 4u, r3);
  r14 = (base + 0x83326u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0836F8(ctx); if (!rc_finish_call(ctx, base + 0x83326u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r7 < r0) goto L_08335E;
  r7 = rc_rd32_a(base + 0x833A0u);
  r3 = rc_rd8(r7 + 0u);
  if (r3 != 0u) goto L_08335E;
  r1 = rc_rd32_a(base + 0x833A4u);
  r0 = rc_rd32_a(base + 0x833A8u);
  r2 = rc_rd32_a(base + 0x833ACu);
  r14 = (base + 0x8333Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002734(ctx); if (!rc_finish_call(ctx, base + 0x8333Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x833B0u);
  r14 = (base + 0x83342u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0026F0(ctx); if (!rc_finish_call(ctx, base + 0x83342u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r0) + (0u);
  r0 = 2u;
  r14 = (base + 0x8334Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 93u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 1u) goto L_083354;
  (void)rc_sub_f(&cpsr, r0, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_08335E;
  goto L_08335A;
L_083354:
  r0 = 1u;
  r14 = (base + 0x8335Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_09E990(ctx); if (!rc_finish_call(ctx, base + 0x8335Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08335A:
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r7 + 0u, (uint8_t)r3);
L_08335E:
  r14 = (base + 0x83362u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9178(ctx); if (!rc_finish_call(ctx, base + 0x83362u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 != 0u) goto L_08338E;
  r0 = (r6) + (0u);
  r14 = (base + 0x8336Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0832B0(ctx); if (!rc_finish_call(ctx, base + 0x8336Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd16(r4 + 48u);
  r2 = 0u;
  r1 = (r0) + (0u);
  r0 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x83378u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083A6C(ctx); if (!rc_finish_call(ctx, base + 0x83378u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_08338E;
  r0 = rc_rd32_a(base + 0x833B4u);
  r14 = (base + 0x83382u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x83382u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x833B8u);
  r2 = 1u;
  r1 = (r0) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x8338Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08A44C(ctx); if (!rc_finish_call(ctx, base + 0x8338Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08338E:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x833BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0833BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (8u);
  r14 = (base + 0x833C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x833C6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr8(r0 + 0u, (uint8_t)r3);
  r0 = (r4) + (0u);
  r14 = (base + 0x833D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x833D0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x833D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0833D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r6 = r0;
  r6 = r6 + 24u;
  r4 = r0;
  r0 = r6;
  r5 = (r1) + (0u);
  r14 = (base + 0x833E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x833E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr8(r0 + 0u, (uint8_t)r3);
  r7 = rc_rd32(r4 + 72u);
  if (r7 != r5) goto L_08340E;
L_0833EE:
  r5 = rc_rd32(r4 + 72u);
  if (r5 != 0u) goto L_0833F6;
  r5 = rc_rd32(r4 + 28u);
L_0833F6:
  r5 = r5 - 1u;
  rc_wr32(r4 + 72u, r5);
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x83402u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x83402u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r0 + 0u);
  if (r3 != 0u) goto L_08340E;
  (void)rc_sub_f(&cpsr, r5, r7, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0833EE;
  goto L_083416;
L_08340E:
  r0 = (r4) + (0u);
  r14 = (base + 0x83414u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x83414u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_083416:
  rc_wr32(r4 + 72u, r3);
  goto L_08340E;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8341Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08341C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = 186u;
  r3 = r3 << 1;
  r2 = 0u;
  rc_wr8((r0 + r3), (uint8_t)r2);
  r14 = (base + 0x8342Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x8342Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8342Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08342C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r5 = r0;
  r4 = rc_rd32(r0 + 24u);
  r6 = rc_add_f(&cpsr, r6, 24u, 0u);
  goto L_08343E;
L_083438:
  r3 = 0u;
  rc_wr8(r4 + 0u, (uint8_t)r3);
  r4 = rc_add_f(&cpsr, r4, 148u, 0u);
L_08343E:
  r0 = (r6) + (0u);
  r14 = (base + 0x83444u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082D80(ctx); if (!rc_finish_call(ctx, base + 0x83444u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r4 != r0) goto L_083438;
  r0 = (r5) + (0u);
  r14 = (base + 0x8344Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x8344Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83450u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083450(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r5 = r0;
  r4 = rc_rd32(r0 + 8u);
  r6 = rc_add_f(&cpsr, r6, 8u, 0u);
  goto L_083462;
L_08345C:
  r3 = 0u;
  rc_wr8(r4 + 0u, (uint8_t)r3);
  r4 = rc_add_f(&cpsr, r4, 148u, 0u);
L_083462:
  r0 = (r6) + (0u);
  r14 = (base + 0x83468u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082D80(ctx); if (!rc_finish_call(ctx, base + 0x83468u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r4 != r0) goto L_08345C;
  r0 = (r5) + (0u);
  r14 = (base + 0x83472u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x83472u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83474u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083474(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r3 = 186u;
  r3 = r3 << 1;
  r1 = r4;
  r5 = 186u;
  r5 = r5 << 1;
  r1 = r1 + 76u;
  r0 = (r0) + (r3);
  r14 = (base + 0x8348Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D78(ctx); if (!rc_finish_call(ctx, base + 0x8348Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  rc_wr8((r4 + r5), (uint8_t)r3);
  r0 = (r4) + (0u);
  r14 = (base + 0x83494u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x83494u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83498u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083498(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x834D4u);
  r4 = r0;
  r3 = rc_rd8((r0 + r3));
  if (r3 == 0u) goto L_0834D2;
  r3 = rc_rd32(r0 + 12u);
  r5 = r1 - 1u;
  if (r5 >= r3) goto L_0834D2;
  r6 = r0;
  r6 = r6 + 8u;
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x834B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x834B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r1 = (r1) + (76u);
  r14 = (base + 0x834C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D78(ctx); if (!rc_finish_call(ctx, base + 0x834C0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x834C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x834C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  rc_wr8(r0 + 0u, (uint8_t)r3);
  r0 = (r4) + (0u);
  r14 = (base + 0x834D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x834D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0834D2:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x834D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0834D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x83528u);
  r4 = r0;
  r3 = rc_rd8((r0 + r3));
  if (r3 == 0u) goto L_083524;
  r3 = rc_rd32(r0 + 72u);
  r2 = rc_rd32(r0 + 28u);
  r3 = r3 + 1u;
  rc_wr32(r0 + 72u, r3);
  if (r3 < r2) goto L_0834F4;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 72u, r3);
L_0834F4:
  r5 = r4;
  r5 = r5 + 24u;
  r1 = rc_rd32(r4 + 72u);
  r0 = (r5) + (0u);
  r14 = (base + 0x83500u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x83500u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r1 = (r1) + (76u);
  r14 = (base + 0x83508u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_070D78(ctx); if (!rc_finish_call(ctx, base + 0x83508u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 72u);
  r0 = (r5) + (0u);
  r14 = (base + 0x83510u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0481D4(ctx); if (!rc_finish_call(ctx, base + 0x83510u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 1u;
  rc_wr8(r0 + 0u, (uint8_t)r5);
  r0 = (r4) + (0u);
  r14 = (base + 0x8351Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x8351Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x83520u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0831D8(ctx); if (!rc_finish_call(ctx, base + 0x83520u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x8352Cu);
  rc_wr8((r4 + r3), (uint8_t)r5);
L_083524:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83530u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083530(ArmCtx *ctx) {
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
  r14 = (base + 0x8354Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083164(ctx); if (!rc_finish_call(ctx, base + 0x8354Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x83554u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082D90(ctx); if (!rc_finish_call(ctx, base + 0x83554u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83558u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083558(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd8(r0 + 12u);
  r3 = 2u;
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 12u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83564u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083564(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = (r0) + (0u);
  r14 = (base + 0x8356Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082CFC(ctx); if (!rc_finish_call(ctx, base + 0x8356Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x83574u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003324(ctx); if (!rc_finish_call(ctx, base + 0x83574u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x83644u);
  r6 = r4;
  r2 = r3;
  r3 = r3 + 28u;
  rc_wr32(r4 + 4u, r3);
  r3 = r4;
  r2 = r2 + 8u;
  r3 = r3 + 8u;
  rc_wr32(r4 + 0u, r2);
  r0 = r3;
  r6 = r6 + 24u;
  r5 = r4;
  rc_wr32_a(r13 + 4u, r3);
  r5 = (r5) + (40u);
  r14 = (base + 0x83594u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08327C(ctx); if (!rc_finish_call(ctx, base + 0x83594u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x8359Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08327C(ctx); if (!rc_finish_call(ctx, base + 0x8359Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x835A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083530(ctx); if (!rc_finish_call(ctx, base + 0x835A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (56u);
  r14 = (base + 0x835A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083530(ctx); if (!rc_finish_call(ctx, base + 0x835A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (76u);
  r14 = (base + 0x835B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082C40(ctx); if (!rc_finish_call(ctx, base + 0x835B0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (224u);
  r14 = (base + 0x835B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082C40(ctx); if (!rc_finish_call(ctx, base + 0x835B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 186u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x835C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082C40(ctx); if (!rc_finish_call(ctx, base + 0x835C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 130u;
  r3 = r3 << 2;
  r0 = (r4) + (r3);
  r14 = (base + 0x835CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082984(ctx); if (!rc_finish_call(ctx, base + 0x835CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 192u;
  r3 = r3 << 2;
  r0 = (r4) + (r3);
  r14 = (base + 0x835D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_082928(ctx); if (!rc_finish_call(ctx, base + 0x835D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 201u;
  r3 = r3 << 2;
  r0 = (r4) + (r3);
  r14 = (base + 0x835E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08263C(ctx); if (!rc_finish_call(ctx, base + 0x835E0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x83648u);
  r14 = (base + 0x835E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FD88(ctx); if (!rc_finish_call(ctx, base + 0x835E6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x835EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083094(ctx); if (!rc_finish_call(ctx, base + 0x835EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x835F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083558(ctx); if (!rc_finish_call(ctx, base + 0x835F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x8364Cu);
  r14 = (base + 0x835FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FD88(ctx); if (!rc_finish_call(ctx, base + 0x835FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = r0;
  r1 = r7;
  r0 = (r5) + (0u);
  r14 = (base + 0x83604u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083120(ctx); if (!rc_finish_call(ctx, base + 0x83604u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x8360Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0832A4(ctx); if (!rc_finish_call(ctx, base + 0x8360Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r7;
  r0 = (r5) + (0u);
  r14 = (base + 0x83612u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083164(ctx); if (!rc_finish_call(ctx, base + 0x83612u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x83648u);
  r14 = (base + 0x83618u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FD88(ctx); if (!rc_finish_call(ctx, base + 0x83618u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x83620u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08317C(ctx); if (!rc_finish_call(ctx, base + 0x83620u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x83650u);
  r14 = (base + 0x83626u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FD88(ctx); if (!rc_finish_call(ctx, base + 0x83626u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r0) + (0u);
  r0 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x8362Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08317C(ctx); if (!rc_finish_call(ctx, base + 0x8362Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(base + 0x83654u);
  r3 = 0u;
  rc_wr32(r4 + 72u, r3);
  r3 = 1u;
  rc_wr8((r4 + r2), (uint8_t)r3);
  r2 = r2 - 1u;
  r13 += 12u;
  r0 = (r4) + (0u);
  rc_wr8((r4 + r2), (uint8_t)r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83658u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083658(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_sub_f(&cpsr, r1, 5u, 0u);
  r0 = r0 & 0xFFFFu;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83660u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083660(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r4 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x8366Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083658(ctx); if (!rc_finish_call(ctx, base + 0x8366Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  goto L_0836B4;
L_083670:
  r5 = rc_rd32_a(base + 0x836DCu);
  r1 = r0;
  if (r0 <= r5) goto L_08367A;
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
L_08367A:
  r1 = r1 & 0xFFFFu;
  r6 = r1;
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
L_083680:
  r7 = rc_rd8(r5 + 0u);
  r6 = r6 - 1u;
  r5 = r5 + 1u;
  r3 = r3 + r7;
  r6 = r6 & 0xFFFFu;
  r2 = r2 + r3;
  if (r6 != 0u) goto L_083680;
  r5 = r1 - 1u;
  r0 = r0 - r1;
  r5 = r5 & 0xFFFFu;
  r5 = r5 + 1u;
  r1 = rc_rd32_a(base + 0x836E0u);
  r4 = r4 + r5;
  r5 = r3;
  r3 = r3 >> 16;
  r6 = r3 << 4;
  r5 &= r1;
  r3 = r6 - r3;
  r1 &= r2;
  r2 = r2 >> 16;
  r3 = r3 + r5;
  r5 = r2 << 4;
  r2 = r5 - r2;
  r0 = r0 & 0xFFFFu;
  r2 = rc_add_f(&cpsr, r2, r1, 0u);
L_0836B4:
  if (r0 != 0u) goto L_083670;
  r1 = rc_rd32_a(base + 0x836E4u);
  if (r3 <= r1) goto L_0836C2;
  r1 = rc_rd32_a(base + 0x836E8u);
  r3 = rc_add_f(&cpsr, r3, r1, 0u);
L_0836C2:
  r1 = r2 & 0xFFFFu;
  r2 = r2 >> 16;
  r0 = r2 << 4;
  r2 = r0 - r2;
  r0 = r2 + r1;
  r2 = rc_rd32_a(base + 0x836E4u);
  if (r0 <= r2) goto L_0836D6;
  r2 = rc_rd32_a(base + 0x836E8u);
  r0 = rc_add_f(&cpsr, r0, r2, 0u);
L_0836D6:
  r0 = r0 << 16;
  r0 |= r3;
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x836ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0836EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x836F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083658(ctx); if (!rc_finish_call(ctx, base + 0x836F2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r0) - (4u);
  r0 = r0 & 0xFFFFu;
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x836F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0836F8(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x836FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0836EC(ctx); if (!rc_finish_call(ctx, base + 0x836FEu, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83700u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083700(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x83706u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B90E0(ctx); if (!rc_finish_call(ctx, base + 0x83706u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83708u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083708(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r6 = r13;
  r6 = r6 + 6u;
  r3 = 0u;
  r0 = r1;
  rc_wr16(r6 + 0u, (uint16_t)r3);
  r4 = r1;
  r5 = (r2) + (0u);
  r1 = 2u;
  r2 = 1u;
  r14 = (base + 0x83722u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083700(ctx); if (!rc_finish_call(ctx, base + 0x83722u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 16u;
  r3 = 2u;
  r0 = (r6) + (0u);
  r1 = 1u;
  r14 = (base + 0x8372Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x8372Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x83732u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9178(ctx); if (!rc_finish_call(ctx, base + 0x83732u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 0u;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_08377C;
L_083738:
  r6 = rc_rd8((r4 + r3));
  r3 = r3 + 1u;
  rc_wr8((r5 + r2), (uint8_t)r6);
  r2 = r2 + 1u;
  r3 = r3 & 0xFFFFu;
  r2 = r2 & 0xFFFFu;
  if (r1 <= r3) goto L_08377C;
  r1 = r3 + r4;
  r1 = r1 - 1u;
  r0 = rc_rd8((r4 + r3));
  r1 = rc_rd8(r1 + 0u);
  if (r1 != r0) goto L_08377C;
  r3 = r3 + 1u;
  rc_wr8((r5 + r2), (uint8_t)r1);
  r3 = r3 & 0xFFFFu;
  r2 = r2 + 1u;
  r7 = rc_rd8((r4 + r3));
  r2 = r2 & 0xFFFFu;
  r1 = r2;
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  goto L_083770;
L_083766:
  rc_wr8((r5 + r1), (uint8_t)r6);
  r0 = r0 - 1u;
  r1 = rc_add_f(&cpsr, r1, 1u, 0u);
  r0 = r0 & 0xFFu;
  r1 = r1 & 0xFFFFu;
L_083770:
  if (r0 != 0u) goto L_083766;
  r2 = r7 + r2;
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  r2 = r2 & 0xFFFFu;
  r3 = r3 & 0xFFFFu;
L_08377C:
  r1 = r13;
  r1 = r1 + 6u;
  r1 = rc_rd16(r1 + 0u);
  if (r1 > r3) goto L_083738;
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8378Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08378C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r0 = r13;
  r0 = rc_add_f(&cpsr, r0, 6u, 0u);
  r4 = 2u;
  rc_wr16(r0 + 0u, (uint16_t)r4);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_0837F6;
L_08379C:
  r4 = r13;
  r4 = r4 + 6u;
  r6 = rc_rd8((r1 + r0));
  r5 = rc_rd16(r4 + 0u);
  r0 = r0 + 1u;
  r0 = r0 & 0xFFFFu;
  rc_wr8((r2 + r5), (uint8_t)r6);
  r5 = r5 + 1u;
  r5 = r5 & 0xFFFFu;
  rc_wr16(r4 + 0u, (uint16_t)r5);
  if (r0 >= r3) goto L_0837FA;
  r6 = r0 + r1;
  r6 = r6 - 1u;
  r7 = rc_rd8((r1 + r0));
  r6 = rc_rd8(r6 + 0u);
  if (r6 != r7) goto L_0837F6;
  rc_wr8((r2 + r5), (uint8_t)r6);
  r5 = r5 + 1u;
  r0 = rc_add_f(&cpsr, r0, 1u, 0u);
  r5 = r5 & 0xFFFFu;
  rc_wr16(r4 + 0u, (uint16_t)r5);
  r0 = r0 & 0xFFFFu;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_0837CE:
  if (r0 >= r3) goto L_0837EC;
  r6 = r0 + r1;
  r6 = r6 - 1u;
  r7 = rc_rd8((r1 + r0));
  r6 = rc_rd8(r6 + 0u);
  if (r7 != r6) goto L_0837EC;
  if (r4 == 255u) goto L_0837EC;
  r4 = r4 + 1u;
  r0 = rc_add_f(&cpsr, r0, 1u, 0u);
  r4 = r4 & 0xFFu;
  r0 = r0 & 0xFFFFu;
  goto L_0837CE;
L_0837EC:
  rc_wr8((r2 + r5), (uint8_t)r4);
  r4 = r13;
  r4 = r4 + 6u;
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
  rc_wr16(r4 + 0u, (uint16_t)r5);
L_0837F6:
  if (r0 < r3) goto L_08379C;
L_0837FA:
  r4 = r13;
  r0 = r2;
  r4 = (r4) + (6u);
  r1 = 2u;
  r2 = 0u;
  r14 = (base + 0x83808u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083700(ctx); if (!rc_finish_call(ctx, base + 0x83808u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x83814u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x83814u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x83818u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9178(ctx); if (!rc_finish_call(ctx, base + 0x83818u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 12u;
  r0 = rc_rd16(r4 + 0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83820u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083820(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 8u;
  r4 = r1;
  r1 = (r2) + (0u);
  rc_wr32_a(r13 + 4u, r3);
  r14 = (base + 0x8382Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083658(ctx); if (!rc_finish_call(ctx, base + 0x8382Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 4u;
  r2 = 0u;
  r0 = (r4) + (r0);
  r14 = (base + 0x83838u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083700(ctx); if (!rc_finish_call(ctx, base + 0x83838u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 4u;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x83844u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x83844u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x83848u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9178(ctx); if (!rc_finish_call(ctx, base + 0x83848u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8384Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08384C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 8u;
  r3 = 0u;
  r4 = r1;
  r1 = (r2) + (0u);
  rc_wr32_a(r13 + 4u, r3);
  r14 = (base + 0x8385Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083658(ctx); if (!rc_finish_call(ctx, base + 0x8385Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 4u;
  r2 = 1u;
  r0 = (r4) + (r0);
  r14 = (base + 0x83866u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083700(ctx); if (!rc_finish_call(ctx, base + 0x83866u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 4u;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x83872u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x83872u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x83876u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9178(ctx); if (!rc_finish_call(ctx, base + 0x83876u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 4u);
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8387Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08387C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 8u;
  r4 = r1;
  r1 = (r2) + (0u);
  rc_wr32_a(r13 + 4u, r3);
  r14 = (base + 0x8388Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0836EC(ctx); if (!rc_finish_call(ctx, base + 0x8388Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 4u;
  r2 = 0u;
  r0 = (r4) + (r0);
  r14 = (base + 0x83894u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083700(ctx); if (!rc_finish_call(ctx, base + 0x83894u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 4u;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x838A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x838A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x838A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9178(ctx); if (!rc_finish_call(ctx, base + 0x838A4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x838A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0838A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 8u;
  r3 = 0u;
  r4 = r1;
  r1 = (r2) + (0u);
  rc_wr32_a(r13 + 4u, r3);
  r14 = (base + 0x838B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0836EC(ctx); if (!rc_finish_call(ctx, base + 0x838B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 4u;
  r2 = 1u;
  r0 = (r4) + (r0);
  r14 = (base + 0x838C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083700(ctx); if (!rc_finish_call(ctx, base + 0x838C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 4u;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x838CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x838CEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x838D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9178(ctx); if (!rc_finish_call(ctx, base + 0x838D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 4u);
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x838D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0838D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 32u;
  r1 = rc_rd32_a(base + 0x838F0u);
  r0 = r13;
  r14 = (base + 0x838E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x838E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13;
  r14 = (base + 0x838EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x838EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 32u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x838F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0838F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x838FEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 24u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83904u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083904(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x8390Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 152u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_083924;
  r14 = (base + 0x83916u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 60u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 6u) goto L_083922;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_083922;
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  goto L_083924;
L_083922:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_083924:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83928u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083928(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r7 = r1;
  rc_wr32_a(r13 + 4u, r2);
  r4 = r3;
  if (r3 != 0u) goto L_083956;
  r6 = rc_rd32_a(base + 0x839B0u);
  r0 = (r6) + (0u);
  r14 = (base + 0x8393Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 95u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r5 = rc_add_f(&cpsr, r5, r0, (cpsr & CPSR_C) ? 1u : 0u);
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_08394A;
  r0 = rc_rd32_a(base + 0x839B4u);
  goto L_08394C;
L_08394A:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
L_08394C:
  r1 = rc_rd32_a(base + 0x839B8u);
  r14 = (base + 0x83952u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 204u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_083962;
L_083956:
  r0 = (r3) + (0u);
  r1 = rc_rd32_a(base + 0x839B8u);
  r14 = (base + 0x8395Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 204u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 0u;
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
L_083962:
  (void)rc_sub_f(&cpsr, r6, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_08396A;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_0839AA;
L_08396A:
  r0 = r7;
  r1 = rc_rd32_a(r13 + 4u);
  r2 = 1u;
  r3 = (r6) + (0u);
  r14 = (base + 0x83976u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 71u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 1u) goto L_083990;
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_08398C;
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_083986;
  r0 = rc_rd32_a(base + 0x839B0u);
  goto L_083988;
L_083986:
  r0 = rc_rd32_a(base + 0x839B4u);
L_083988:
  r14 = (base + 0x8398Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 168u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08398C:
  r4 = 1u; cpsr = rc_set_nz(cpsr, r4);
  goto L_0839A4;
L_083990:
  if (r4 != 0u) goto L_0839A2;
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_08399C;
  r0 = rc_rd32_a(base + 0x839B4u);
  goto L_08399E;
L_08399C:
  r0 = rc_rd32_a(base + 0x839B0u);
L_08399E:
  r14 = (base + 0x839A2u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 168u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0839A2:
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_0839A4:
  r0 = (r6) + (0u);
  r14 = (base + 0x839AAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 10u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0839AA:
  r13 += 12u;
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x839BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0839BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_rd32_a(base + 0x83A30u);
  r6 = r1;
  r0 = r4;
  r5 = (r2) + (0u);
  r14 = (base + 0x839CAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 95u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_0839DA;
  r4 = rc_rd32_a(base + 0x83A34u);
  r0 = (r4) + (0u);
  r14 = (base + 0x839D6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 95u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_083A1C;
L_0839DA:
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(base + 0x83A38u);
  r14 = (base + 0x839E2u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 204u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_083A1C;
  r0 = rc_rd32_a(base + 0x83A3Cu);
  r14 = (base + 0x839EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x839EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x83A40u);
  r14 = (base + 0x839F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x839F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x839FAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 162u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  if (r0 > r5) goto L_083A12;
  r0 = r6;
  r2 = 1u;
  r3 = (r4) + (0u);
  r14 = (base + 0x83A0Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 57u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_083A12;
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_083A14;
L_083A12:
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
L_083A14:
  r0 = (r4) + (0u);
  r14 = (base + 0x83A1Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 10u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_083A2A;
L_083A1C:
  r0 = rc_rd32_a(base + 0x83A3Cu);
  r14 = (base + 0x83A22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x83A22u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x83A44u);
  r14 = (base + 0x83A28u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x83A28u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
L_083A2A:
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83A48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083A48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r1 = 0u;
  r14 = (base + 0x83A52u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x83A52u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83A54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083A54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = 1u;
  r1 = rc_rd32_a(base + 0x83A68u);
  r2 = 1u;
  r14 = (base + 0x83A60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08E1D8(ctx); if (!rc_finish_call(ctx, base + 0x83A60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83A6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083A6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 20u;
  r5 = r3;
  r4 = r0;
  r6 = r1;
  r7 = (r2) + (0u);
  r14 = (base + 0x83A7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0838D8(ctx); if (!rc_finish_call(ctx, base + 0x83A7Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r2 = r5;
  r3 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x83A88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08387C(ctx); if (!rc_finish_call(ctx, base + 0x83A88u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r2 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x83A92u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083660(ctx); if (!rc_finish_call(ctx, base + 0x83A92u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r2 = r5;
  r3 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x83A9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083820(ctx); if (!rc_finish_call(ctx, base + 0x83A9Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_083AA8;
  rc_wr32_a(r13 + 4u, r6);
  rc_wr32_a(r13 + 8u, r5);
  goto L_083AC2;
L_083AA8:
  r1 = 0u;
  r2 = r5;
  r0 = (r7) + (0u);
  r14 = (base + 0x83AB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x83AB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r6;
  r2 = r7;
  r3 = (r5) + (0u);
  r14 = (base + 0x83ABEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08378C(ctx); if (!rc_finish_call(ctx, base + 0x83ABEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 4u, r7);
  rc_wr32_a(r13 + 8u, r0);
L_083AC2:
  r0 = (r4) + (0u);
  r14 = (base + 0x83AC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083A54(ctx); if (!rc_finish_call(ctx, base + 0x83AC8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_083AE6;
  r1 = rc_rd32_a(r13 + 4u);
  r2 = rc_rd32_a(r13 + 8u);
  r0 = (r4) + (0u);
  r14 = (base + 0x83AD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0838F4(ctx); if (!rc_finish_call(ctx, base + 0x83AD6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 4u);
  r2 = rc_rd32_a(r13 + 8u);
  r3 = 0u;
  rc_wr32_a(r13 + 12u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x83AE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083928(ctx); if (!rc_finish_call(ctx, base + 0x83AE4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_083AF4;
L_083AE6:
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r2 = rc_rd32_a(r13 + 8u);
  r3 = 0u;
  r14 = (base + 0x83AF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083928(ctx); if (!rc_finish_call(ctx, base + 0x83AF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 12u, r0);
L_083AF4:
  if (r7 == 0u) goto L_083B04;
  r0 = r4;
  r1 = r6;
  r2 = (r5) + (0u);
  r3 = rc_rd32_a(base + 0x83B0Cu);
  r14 = (base + 0x83B04u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083928(ctx); if (!rc_finish_call(ctx, base + 0x83B04u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_083B04:
  r0 = rc_rd32_a(r13 + 12u);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83B10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083B10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = r0;
  rc_wr32_a(r13 + 0u, r2);
  r6 = r1;
  r0 = 1u;
  r1 = rc_rd32_a(base + 0x83C08u);
  r2 = 0u;
  r5 = (r3) + (0u);
  r14 = (base + 0x83B26u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08E1D8(ctx); if (!rc_finish_call(ctx, base + 0x83B26u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u);
  rc_wr32_a(r13 + 4u, r0);
  if (r3 != 0u) goto L_083B32;
  r7 = rc_add_f(&cpsr, r6, 0u, 0u);
  goto L_083B34;
L_083B32:
  r7 = rc_rd32_a(r13 + 0u);
L_083B34:
  r0 = r7;
  r1 = 0u;
  r2 = (r5) + (0u);
  r14 = (base + 0x83B3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x83B3Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 4u);
  if (r3 == 1u) goto L_083BFC;
  r0 = (r4) + (0u);
  r14 = (base + 0x83B4Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083A54(ctx); if (!rc_finish_call(ctx, base + 0x83B4Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_083BFC;
  r0 = r4;
  r1 = r7;
  r2 = (r5) + (0u);
  r14 = (base + 0x83B58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083904(ctx); if (!rc_finish_call(ctx, base + 0x83B58u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_083B58:
  if (r0 != 0u) goto L_083BE4;
  r3 = rc_rd32_a(r13 + 0u);
  if (r3 == 0u) goto L_083B78;
  r1 = 0u;
  r2 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x83B6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x83B6Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r7;
  r2 = r6;
  r3 = (r5) + (0u);
  r14 = (base + 0x83B78u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083708(ctx); if (!rc_finish_call(ctx, base + 0x83B78u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_083B78:
  r1 = r6;
  r2 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x83B82u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083660(ctx); if (!rc_finish_call(ctx, base + 0x83B82u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r2 = r5;
  r7 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x83B8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08384C(ctx); if (!rc_finish_call(ctx, base + 0x83B8Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r7 != r0) goto L_083BE8;
  r0 = (r4) + (0u);
  r14 = (base + 0x83B98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0838D8(ctx); if (!rc_finish_call(ctx, base + 0x83B98u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r2 = r5;
  r7 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x83BA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0838A8(ctx); if (!rc_finish_call(ctx, base + 0x83BA4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r7 == r0) goto L_083BF6;
  r0 = 1u;
  r1 = rc_rd32_a(base + 0x83C0Cu);
  r2 = 0u;
  r14 = (base + 0x83BB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08E1D8(ctx); if (!rc_finish_call(ctx, base + 0x83BB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 1u) goto L_083BC0;
  r0 = r4;
  r1 = r6;
  r2 = (r5) + (0u);
  r14 = (base + 0x83BC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083A48(ctx); if (!rc_finish_call(ctx, base + 0x83BC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_083BC0:
  r0 = rc_rd32_a(base + 0x83C10u);
  r14 = (base + 0x83BC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x83BC6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x83BCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0838D8(ctx); if (!rc_finish_call(ctx, base + 0x83BCCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r2 = r5;
  r7 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x83BD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0838A8(ctx); if (!rc_finish_call(ctx, base + 0x83BD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r7;
  r2 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x83C14u);
  r14 = (base + 0x83BE2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x83BE2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_083BF6;
L_083BE4:
  if (r0 != 2u) goto L_083BF6;
L_083BE8:
  r0 = r4;
  r1 = r6;
  r2 = (r5) + (0u);
  r14 = (base + 0x83BF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083A48(ctx); if (!rc_finish_call(ctx, base + 0x83BF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_083BF8;
L_083BF6:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_083BF8:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_083BFC:
  r0 = r4;
  r1 = r7;
  r2 = (r5) + (0u);
  r14 = (base + 0x83C06u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0839BC(ctx); if (!rc_finish_call(ctx, base + 0x83C06u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_083B58;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83C18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083C18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 8u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83C1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083C1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r0 = r0 - 1u;
  (void)rc_sub_f(&cpsr, r0, 2u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_083C28;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_083C2E;
L_083C28:
  r3 = rc_rd32_a(base + 0x83C30u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_rd32((r0 + r3));
L_083C2E:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83C34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083C34(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83C38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083C38(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83C5Cu);
  r2 = 131u;
  r2 = r2 << 2;
  r1 = rc_rd32(r3 + 0u);
  r3 = 132u;
  r3 = r3 << 2;
  r2 = rc_rd32((r1 + r2));
  r3 = rc_rd32((r1 + r3));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 2u)) goto L_083C52;
  r1 = 10u; cpsr = rc_set_nz(cpsr, r1);
  goto L_083C54;
L_083C52:
  r1 = 5u; cpsr = rc_set_nz(cpsr, r1);
L_083C54:
  r14 = (base + 0x83C58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083C18(ctx); if (!rc_finish_call(ctx, base + 0x83C58u, r13)) return; do { r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83C60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083C60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r1) + (0u);
  r14 = (base + 0x83C6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083C1C(ctx); if (!rc_finish_call(ctx, base + 0x83C6Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 8u);
  r0 &= r3;
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83C74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083C74(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r7 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x83C80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083C60(ctx); if (!rc_finish_call(ctx, base + 0x83C80u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_083CAC;
  r4 = r5 + 1u;
  r3 = rc_add_f(&cpsr, r5, 4u, 0u);
  rc_wr32_a(r13 + 4u, r3);
L_083C8A:
  if (r4 > 3u) goto L_083C92;
  r6 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_083C94;
L_083C92:
  r6 = rc_sub_f(&cpsr, r4, 4u, 0u);
L_083C94:
  r0 = r7;
  r1 = (r6) + (0u);
  r14 = (base + 0x83C9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083C60(ctx); if (!rc_finish_call(ctx, base + 0x83C9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_083CA4;
  r5 = rc_add_f(&cpsr, r6, 0u, 0u);
  goto L_083CAC;
L_083CA4:
  r3 = rc_rd32_a(r13 + 4u);
  r4 = r4 + 1u;
  if (r4 != r3) goto L_083C8A;
L_083CAC:
  r13 += 12u;
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83CB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083CB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x83CC0u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x83CC4u);
  rc_wr32(r3 + 0u, r0);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83CC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083CC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x83CD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083CB4(ctx); if (!rc_finish_call(ctx, base + 0x83CD0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x83CE0u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 11u;
  rc_wr32(r4 + 8u, r3);
  r3 = 0u;
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83CE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083CE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x83CECu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0EA404(ctx); if (!rc_finish_call(ctx, base + 0x83CECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83CF0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083CF0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r7 = rc_rd32(r1 + 0u);
  r4 = r1;
  r1 = r7;
  r5 = (r0) + (0u);
  r14 = (base + 0x83CFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083C60(ctx); if (!rc_finish_call(ctx, base + 0x83CFEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_083D3C;
  r6 = rc_rd32(r5 + 4u);
  r0 = r5;
  r1 = (r6) + (0u);
  r14 = (base + 0x83D0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083C60(ctx); if (!rc_finish_call(ctx, base + 0x83D0Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_083D14;
  rc_wr32(r4 + 0u, r6);
  goto L_083D1E;
L_083D14:
  r0 = r5;
  r1 = (r7) + (0u);
  r14 = (base + 0x83D1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083C74(ctx); if (!rc_finish_call(ctx, base + 0x83D1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_083D1E:
  r3 = rc_rd32_a(base + 0x83D40u);
  r2 = 131u;
  r2 = r2 << 2;
  r1 = rc_rd32(r3 + 0u);
  r3 = 136u;
  r3 = r3 << 2;
  r2 = rc_rd32((r1 + r2));
  r3 = rc_rd32((r1 + r3));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 9u)) goto L_083D36;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_083D38;
L_083D36:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_083D38:
  r14 = (base + 0x83D3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0EA404(ctx); if (!rc_finish_call(ctx, base + 0x83D3Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_083D3C:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 8u;
  r3 = 0u;
  r1 = r13 + 4u;
  r4 = (r0) + (0u);
  rc_wr32_a(r13 + 4u, r3);
  r14 = (base + 0x83D54u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083CF0(ctx); if (!rc_finish_call(ctx, base + 0x83D54u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 4u);
  r13 += 8u;
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x83D64u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x83D70u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D74(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D78(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D7C(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D80(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D84u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D84(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 4u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 8u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D90(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D94(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83D98u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083D98(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x83DA4u);
  rc_wr32(r0 + 0u, r3);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  rc_wr32(r0 + 8u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83DA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083DA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r2) + (0u);
  r14 = (base + 0x83DB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D8C(ctx); if (!rc_finish_call(ctx, base + 0x83DB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 0u);
  r1 = r5;
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x83DBCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x83DC4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83DC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083DC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83DD8u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x83DD4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D5C(ctx); if (!rc_finish_call(ctx, base + 0x83DD4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83DDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083DDC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83DECu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x83DE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D5C(ctx); if (!rc_finish_call(ctx, base + 0x83DE8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83DF0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083DF0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83E00u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x83DFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D5C(ctx); if (!rc_finish_call(ctx, base + 0x83DFCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83E04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083E04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83E14u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x83E10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D5C(ctx); if (!rc_finish_call(ctx, base + 0x83E10u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83E18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083E18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 16u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83E1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083E1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x83E26u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D98(ctx); if (!rc_finish_call(ctx, base + 0x83E26u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x83E40u);
  rc_wr32(r4 + 24u, r5);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr32(r4 + 12u, r3);
  r3 = 128u;
  r3 = r3 << 5;
  rc_wr32(r4 + 16u, r3);
  r3 = 100u;
  r0 = (r4) + (0u);
  rc_wr32(r4 + 20u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83E44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083E44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x83E4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E1C(ctx); if (!rc_finish_call(ctx, base + 0x83E4Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x83E58u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr32(r4 + 28u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83E5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083E5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x83E66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D98(ctx); if (!rc_finish_call(ctx, base + 0x83E66u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x83E78u);
  rc_wr32(r4 + 16u, r5);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 12u, (uint8_t)r3);
  r3 = 1u;
  r0 = (r4) + (0u);
  rc_wr8(r4 + 13u, (uint8_t)r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83E7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083E7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83E8Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x83E88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DF0(ctx); if (!rc_finish_call(ctx, base + 0x83E88u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83E90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083E90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83EA0u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x83E9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DC8(ctx); if (!rc_finish_call(ctx, base + 0x83E9Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83EA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083EA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = rc_rd32(r0 + 12u);
  r3 = r0;
  r0 = rc_rd32(r0 + 16u);
  r0 = r0 - r2;
  r0 *= r1;
  r0 = (uint32_t)((int32_t)r0 >> 12);
  r0 = r0 + r2;
  r2 = rc_rd32(r3 + 24u);
  if (r2 == 0u) goto L_083EBE;
  r14 = (base + 0x83EBCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r2); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_083EC2;
L_083EBE:
  r3 = rc_rd32(r3 + 8u);
  rc_wr32(r3 + 0u, r0);
L_083EC2:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83EC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083EC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83EC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083EC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 8u);
  r2 = rc_rd8(r3 + 0u);
  r3 = rc_rd8(r0 + 13u);
  r0 = r2 - r3;
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83ED8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083ED8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x83EE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083EC8(ctx); if (!rc_finish_call(ctx, base + 0x83EE0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_083EE8;
  r0 = rc_rd8(r4 + 12u);
  goto L_083EEA;
L_083EE8:
  r0 = rc_rd8(r4 + 13u);
L_083EEA:
  r3 = rc_rd32(r4 + 16u);
  if (r3 == 0u) goto L_083EF4;
  r14 = (base + 0x83EF2u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_083EF8;
L_083EF4:
  r3 = rc_rd32(r4 + 8u);
  rc_wr8(r3 + 0u, (uint8_t)r0);
L_083EF8:
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x83F00u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83F04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083F04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x83F0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083EC8(ctx); if (!rc_finish_call(ctx, base + 0x83F0Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_083F14;
  r0 = rc_rd32_a(base + 0x83F2Cu);
  goto L_083F16;
L_083F14:
  r0 = rc_rd32_a(base + 0x83F30u);
L_083F16:
  r14 = (base + 0x83F1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x83F1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 0u;
  r1 = r0;
  r0 = rc_rd32(r4 + 20u);
  r3 = rc_rd32(r0 + 0u);
  r3 = (r3) + (152u);
  r3 = rc_rd32(r3 + 0u);
  r14 = (base + 0x83F28u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83F34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083F34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r13 -= 12u;
  r0 = (r1) + (0u);
  r1 = r13 + 4u;
  r14 = (base + 0x83F40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04A384(ctx); if (!rc_finish_call(ctx, base + 0x83F40u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 4u);
  r13 += 12u;
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83FACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083FAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83FC4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x83FB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DC8(ctx); if (!rc_finish_call(ctx, base + 0x83FB8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x83FBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x83FBEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83FC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083FC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83FE0u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x83FD4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D5C(ctx); if (!rc_finish_call(ctx, base + 0x83FD4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x83FDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x83FDAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83FE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083FE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x83FF4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x83FF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x83FF0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x83FF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_083FF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x84010u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x84004u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DF0(ctx); if (!rc_finish_call(ctx, base + 0x84004u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8400Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8400Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84014u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084014(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x8402Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x84020u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D5C(ctx); if (!rc_finish_call(ctx, base + 0x84020u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x84026u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x84026u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84030u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084030(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x84068u);
  r4 = r0;
  r5 = 0u;
  r3 = rc_add_f(&cpsr, r3, 8u, 0u);
  rc_wr32(r0 + 0u, r3);
L_08403C:
  r3 = r4 + r5;
  r0 = rc_rd32(r3 + 52u);
  if (r0 == 0u) goto L_08404A;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x8404Au) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08404A:
  r5 = r5 + 4u;
  if (r5 != 36u) goto L_08403C;
  r0 = (r4) + (4u);
  r14 = (base + 0x84056u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04774C(ctx); if (!rc_finish_call(ctx, base + 0x84056u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8405Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_047680(ctx); if (!rc_finish_call(ctx, base + 0x8405Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x84062u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x84062u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8406Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08406C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x8409Cu);
  r4 = r0;
  r5 = 0u;
  r3 = rc_add_f(&cpsr, r3, 8u, 0u);
  rc_wr32(r0 + 0u, r3);
L_084078:
  r3 = r4 + r5;
  r0 = rc_rd32(r3 + 52u);
  if (r0 == 0u) goto L_084086;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x84086u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084086:
  r5 = r5 + 4u;
  if (r5 != 36u) goto L_084078;
  r0 = (r4) + (4u);
  r14 = (base + 0x84092u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04774C(ctx); if (!rc_finish_call(ctx, base + 0x84092u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x84098u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_047680(ctx); if (!rc_finish_call(ctx, base + 0x84098u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x840A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0840A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x840D0u);
  r4 = r0;
  r5 = 0u;
  r3 = rc_add_f(&cpsr, r3, 8u, 0u);
  rc_wr32(r0 + 0u, r3);
L_0840AC:
  r3 = r4 + r5;
  r0 = rc_rd32(r3 + 52u);
  if (r0 == 0u) goto L_0840BA;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x840BAu) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0840BA:
  r5 = r5 + 4u;
  if (r5 != 36u) goto L_0840AC;
  r0 = (r4) + (4u);
  r14 = (base + 0x840C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04774C(ctx); if (!rc_finish_call(ctx, base + 0x840C6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x840CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_047680(ctx); if (!rc_finish_call(ctx, base + 0x840CCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x840D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0840D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32(r0 + 8u);
  r3 = r0;
  r2 = rc_rd32(r0 + 12u);
  r4 = rc_rd32(r0 + 28u);
  r0 = rc_rd32(r1 + 0u);
  r1 = rc_rd32(r3 + 16u);
  r0 = r0 - r2;
  r1 = rc_sub_f(&cpsr, r1, r2, 0u);
  { uint32_t _c = (r1 >> 12) & 1u; r3 = r1 << 20; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 1u)) goto L_0840EE;
  { uint32_t _c = (r1 >> 11) & 1u; r1 = (uint32_t)((int32_t)r1 >> 12); cpsr = rc_set_nzc(cpsr, r1, _c); }
  goto L_0840F0;
L_0840EE:
  { uint32_t _c = (r0 >> 20) & 1u; r0 = r0 << 12; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_0840F0:
  r14 = (base + 0x840F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0AA7D0(ctx); if (!rc_finish_call(ctx, base + 0x840F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 1u;
  r1 = (uint32_t)(int32_t)(int16_t)r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x840FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05B99C(ctx); if (!rc_finish_call(ctx, base + 0x840FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84100u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084100(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  r4 = r0;
  r2 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 20u);
  r1 = rc_rd32(r4 + 16u);
  r2 = (r2) + (r3);
  r0 = rc_rd32(r0 + 12u);
  r14 = (base + 0x84114u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006C48(ctx); if (!rc_finish_call(ctx, base + 0x84114u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 24u);
  if (r3 == 0u) goto L_08411E;
  r14 = (base + 0x8411Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_084122;
L_08411E:
  r3 = rc_rd32(r4 + 8u);
  rc_wr32(r3 + 0u, r0);
L_084122:
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x8412Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8412Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08412C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  r4 = r0;
  r2 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 20u);
  r1 = rc_rd32(r4 + 16u);
  r2 = (r2) - (r3);
  r0 = rc_rd32(r0 + 12u);
  r14 = (base + 0x84140u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006C48(ctx); if (!rc_finish_call(ctx, base + 0x84140u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 24u);
  if (r3 == 0u) goto L_08414A;
  r14 = (base + 0x84148u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_08414E;
L_08414A:
  r3 = rc_rd32(r4 + 8u);
  rc_wr32(r3 + 0u, r0);
L_08414E:
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x84156u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84158u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084158(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = (r0) + (0u);
  r14 = (base + 0x84162u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D88(ctx); if (!rc_finish_call(ctx, base + 0x84162u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x8417Cu);
  r14 = (base + 0x84168u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84168u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x84170u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x84170u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  rc_wr32(r4 + 28u, r0);
  r14 = (base + 0x84178u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05B980(ctx); if (!rc_finish_call(ctx, base + 0x84178u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84180u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084180(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = 0u;
  r4 = (r0) + (0u);
  r14 = (base + 0x8418Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E5C(ctx); if (!rc_finish_call(ctx, base + 0x8418Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x84198u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr32(r4 + 20u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8419Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08419C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x841A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0485BC(ctx); if (!rc_finish_call(ctx, base + 0x841A4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x84228u);
  r0 = r4;
  r3 = (r3) + (8u);
  { uint32_t _a = r0; rc_wr32(_a + 0u, r3); r0 = _a + 4u; }
  r6 = 0u;
  r1 = 9u;
  r14 = (base + 0x841B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07B9BC(ctx); if (!rc_finish_call(ctx, base + 0x841B4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 48u, r6);
  r0 = 32u;
  r14 = (base + 0x841BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x841BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x8422Cu);
  r5 = (r0) + (0u);
  r14 = (base + 0x841C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E44(ctx); if (!rc_finish_call(ctx, base + 0x841C4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 52u, r5);
  r0 = 32u;
  r14 = (base + 0x841CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x841CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x84230u);
  r5 = (r0) + (0u);
  r14 = (base + 0x841D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E44(ctx); if (!rc_finish_call(ctx, base + 0x841D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 56u, r5);
  r0 = 32u;
  r14 = (base + 0x841DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x841DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x84234u);
  r5 = (r0) + (0u);
  r14 = (base + 0x841E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E44(ctx); if (!rc_finish_call(ctx, base + 0x841E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 68u, r5);
  r0 = 32u;
  r14 = (base + 0x841ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x841ECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x84238u);
  r5 = (r0) + (0u);
  r14 = (base + 0x841F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E44(ctx); if (!rc_finish_call(ctx, base + 0x841F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 72u, r5);
  r0 = 24u;
  r14 = (base + 0x841FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x841FCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r0) + (0u);
  r14 = (base + 0x84202u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084180(ctx); if (!rc_finish_call(ctx, base + 0x84202u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 76u, r5);
  r0 = 24u;
  r14 = (base + 0x8420Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x8420Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r0) + (0u);
  r14 = (base + 0x84210u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084180(ctx); if (!rc_finish_call(ctx, base + 0x84210u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 80u, r5);
  r0 = 24u;
  r14 = (base + 0x84218u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x84218u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r0) + (0u);
  r14 = (base + 0x8421Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084180(ctx); if (!rc_finish_call(ctx, base + 0x8421Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 64u, r5);
  rc_wr32(r4 + 60u, r6);
  rc_wr32(r4 + 84u, r6);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8423Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08423C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 12u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84244u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084244(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = (r0) + (0u);
  r14 = (base + 0x8424Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083D88(ctx); if (!rc_finish_call(ctx, base + 0x8424Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x84268u);
  r14 = (base + 0x84254u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84254u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x8425Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x8425Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  rc_wr32(r4 + 20u, r0);
  r14 = (base + 0x84264u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05BD70(ctx); if (!rc_finish_call(ctx, base + 0x84264u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8426Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08426C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 20u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84274u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084274(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32(r1 + 0u);
  r4 = r0;
  r13 -= 28u;
  r3 = rc_rd32(r3 + 24u);
  r0 = r1;
  r5 = (r1) + (0u);
  r14 = (base + 0x84284u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_08428A;
  goto L_084598;
L_08428A:
  r5 = rc_rd32_a(base + 0x84560u);
  r3 = 135u;
  r3 = r3 << 2;
  r2 = rc_rd32(r5 + 0u);
  r1 = r4;
  r1 = (r1) + (88u);
  rc_wr32_a(r13 + 8u, r1);
  r3 = rc_rd8((r2 + r3));
  r0 = rc_rd32(r4 + 48u);
  rc_wr8(r1 + 0u, (uint8_t)r3);
  r14 = (base + 0x842A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04E960(ctx); if (!rc_finish_call(ctx, base + 0x842A2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 48u);
  r14 = (base + 0x842A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04E940(ctx); if (!rc_finish_call(ctx, base + 0x842A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 48u);
  r1 = rc_rd32_a(base + 0x84564u);
  r14 = (base + 0x842B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04E980(ctx); if (!rc_finish_call(ctx, base + 0x842B0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x84568u);
  r0 = rc_rd32(r4 + 48u);
  r14 = (base + 0x842B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04E970(ctx); if (!rc_finish_call(ctx, base + 0x842B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 48u);
  r14 = (base + 0x842BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04E5F0(ctx); if (!rc_finish_call(ctx, base + 0x842BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(base + 0x8456Cu);
  r1 = r13 + 20u;
  r14 = (base + 0x842C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04A384(ctx); if (!rc_finish_call(ctx, base + 0x842C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x842CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08485C(ctx); if (!rc_finish_call(ctx, base + 0x842CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32(r4 + 68u);
  r7 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x842D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08423C(ctx); if (!rc_finish_call(ctx, base + 0x842D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r7;
  r0 = (r6) + (0u);
  r14 = (base + 0x842DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E18(ctx); if (!rc_finish_call(ctx, base + 0x842DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x842E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08426C(ctx); if (!rc_finish_call(ctx, base + 0x842E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_rd32(r5 + 0u);
  r2 = 132u;
  r2 = r2 << 2;
  r7 = r7 + r2;
  r1 = rc_rd32_a(r13 + 20u);
  r2 = rc_rd32_a(base + 0x84570u);
  r0 = (r4) + (0u);
  r6 = rc_rd32(r4 + 68u);
  r14 = (base + 0x842F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083F34(ctx); if (!rc_finish_call(ctx, base + 0x842F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r7;
  r2 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x84300u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DA8(ctx); if (!rc_finish_call(ctx, base + 0x84300u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32(r4 + 72u);
  r0 = (r6) + (0u);
  r14 = (base + 0x84308u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08423C(ctx); if (!rc_finish_call(ctx, base + 0x84308u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r1 = 20u;
  r14 = (base + 0x84310u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E18(ctx); if (!rc_finish_call(ctx, base + 0x84310u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x84316u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08426C(ctx); if (!rc_finish_call(ctx, base + 0x84316u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r1 = 134u;
  r6 = rc_rd32_a(base + 0x84574u);
  r1 = r1 << 2;
  r1 = r3 + r1;
  r7 = rc_rd32(r4 + 72u);
  r2 = r6;
  rc_wr32_a(r13 + 4u, r1);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x8432Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083F34(ctx); if (!rc_finish_call(ctx, base + 0x8432Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 4u);
  r2 = r0;
  r0 = (r7) + (0u);
  r14 = (base + 0x84338u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DA8(ctx); if (!rc_finish_call(ctx, base + 0x84338u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x8433Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084818(ctx); if (!rc_finish_call(ctx, base + 0x8433Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 4u, r0);
  r7 = rc_rd32(r4 + 52u);
  r0 = (r7) + (0u);
  r14 = (base + 0x84346u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08423C(ctx); if (!rc_finish_call(ctx, base + 0x84346u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r7) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x8434Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E18(ctx); if (!rc_finish_call(ctx, base + 0x8434Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r7) + (0u);
  r14 = (base + 0x84354u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08426C(ctx); if (!rc_finish_call(ctx, base + 0x84354u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r2 = 131u;
  r2 = r2 << 2;
  r2 = r3 + r2;
  r7 = rc_rd32(r4 + 52u);
  r1 = rc_rd32_a(r13 + 20u);
  rc_wr32_a(r13 + 12u, r2);
  r0 = (r4) + (0u);
  r2 = rc_rd32_a(base + 0x84578u);
  r14 = (base + 0x8436Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083F34(ctx); if (!rc_finish_call(ctx, base + 0x8436Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 12u);
  r2 = r0;
  r0 = (r7) + (0u);
  r14 = (base + 0x84374u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DA8(ctx); if (!rc_finish_call(ctx, base + 0x84374u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_rd32(r4 + 56u);
  r0 = (r7) + (0u);
  r14 = (base + 0x8437Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08423C(ctx); if (!rc_finish_call(ctx, base + 0x8437Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r7) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x84384u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083E18(ctx); if (!rc_finish_call(ctx, base + 0x84384u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r7) + (0u);
  r14 = (base + 0x8438Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08426C(ctx); if (!rc_finish_call(ctx, base + 0x8438Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r1 = 130u;
  r1 = r1 << 2;
  r1 = r3 + r1;
  r7 = rc_rd32(r4 + 56u);
  r2 = rc_rd32_a(base + 0x8457Cu);
  rc_wr32_a(r13 + 4u, r1);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x843A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083F34(ctx); if (!rc_finish_call(ctx, base + 0x843A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 4u);
  r2 = r0;
  r0 = (r7) + (0u);
  r14 = (base + 0x843AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DA8(ctx); if (!rc_finish_call(ctx, base + 0x843AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 89u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_0844B2;
  r3 = rc_rd32(r5 + 0u);
  r2 = 135u;
  r2 = r2 << 2;
  r2 = r3 + r2;
  r7 = rc_rd32(r4 + 76u);
  r0 = (r4) + (0u);
  rc_wr32_a(r13 + 4u, r2);
  r1 = rc_rd32_a(r13 + 20u);
  r2 = rc_rd32_a(base + 0x84580u);
  r14 = (base + 0x843CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083F34(ctx); if (!rc_finish_call(ctx, base + 0x843CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 4u);
  r2 = r0;
  r0 = (r7) + (0u);
  r14 = (base + 0x843D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DA8(ctx); if (!rc_finish_call(ctx, base + 0x843D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r1 = 133u;
  r1 = r1 << 2;
  r1 = r3 + r1;
  r7 = rc_rd32(r4 + 80u);
  r0 = (r4) + (0u);
  rc_wr32_a(r13 + 4u, r1);
  r2 = rc_rd32_a(base + 0x84584u);
  r1 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x843EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083F34(ctx); if (!rc_finish_call(ctx, base + 0x843EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 4u);
  r2 = r0;
  r0 = (r7) + (0u);
  r14 = (base + 0x843F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DA8(ctx); if (!rc_finish_call(ctx, base + 0x843F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32(r5 + 0u);
  r2 = rc_rd32_a(base + 0x84588u);
  r0 = r4;
  r5 = (r5) + (r2);
  r1 = rc_rd32_a(r13 + 20u);
  r2 = rc_rd32_a(base + 0x8458Cu);
  r7 = rc_rd32(r4 + 64u);
  r14 = (base + 0x84406u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083F34(ctx); if (!rc_finish_call(ctx, base + 0x84406u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r2 = r0;
  r0 = (r7) + (0u);
  r14 = (base + 0x84410u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_083DA8(ctx); if (!rc_finish_call(ctx, base + 0x84410u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 8u);
  r4 = rc_rd32_a(r13 + 20u);
  r3 = rc_rd8(r1 + 0u);
  if (r3 == 0u) goto L_084432;
  r0 = (r6) + (0u);
  r14 = (base + 0x84420u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84420u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x84428u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x84428u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_08444A;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 72u);
  goto L_084448;
L_084432:
  r0 = (r6) + (0u);
  r14 = (base + 0x84438u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84438u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x84440u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x84440u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_08444A;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
L_084448:
  r14 = (base + 0x8444Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08444A:
  r0 = rc_rd32_a(base + 0x84580u);
  r4 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x84452u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84452u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x8445Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x8445Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_084464;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 72u);
  r14 = (base + 0x84464u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084464:
  r0 = rc_rd32_a(base + 0x84584u);
  r4 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x8446Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x8446Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x84474u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x84474u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_08447E;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 72u);
  r14 = (base + 0x8447Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08447E:
  r0 = rc_rd32_a(base + 0x84590u);
  r4 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x84486u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84486u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x8448Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x8448Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_084498;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 72u);
  r14 = (base + 0x84498u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084498:
  r0 = rc_rd32_a(base + 0x8458Cu);
  r4 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x844A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x844A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x844A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x844A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_084556;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 72u);
  goto L_084554;
L_0844B2:
  r3 = rc_rd32_a(base + 0x84594u);
  r4 = rc_rd32_a(r13 + 20u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd8(r3 + 20u);
  if (r3 == 0u) goto L_0844D6;
  r0 = (r6) + (0u);
  r14 = (base + 0x844C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x844C4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x844CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x844CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0844EE;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 72u);
  goto L_0844EC;
L_0844D6:
  r0 = (r6) + (0u);
  r14 = (base + 0x844DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x844DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x844E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x844E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0844EE;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
L_0844EC:
  r14 = (base + 0x844EEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0844EE:
  r0 = rc_rd32_a(base + 0x84580u);
  r4 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x844F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x844F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x844FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x844FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_084508;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x84508u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084508:
  r0 = rc_rd32_a(base + 0x84584u);
  r4 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x84510u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84510u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x84518u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x84518u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_084522;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x84522u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084522:
  r0 = rc_rd32_a(base + 0x84590u);
  r4 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x8452Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x8452Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x84532u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x84532u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_08453C;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x8453Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08453C:
  r0 = rc_rd32_a(base + 0x8458Cu);
  r4 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x84544u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84544u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x8454Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x8454Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_084556;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
L_084554:
  r14 = (base + 0x84556u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084556:
  r0 = rc_rd32_a(r13 + 20u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 124u);
  goto L_084788;
L_084598:
  r3 = rc_rd32(r5 + 0u);
  r0 = (r5) + (0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x845A0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 3u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0845A6;
  goto L_0846FA;
L_0845A6:
  r0 = rc_rd32(r4 + 52u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x845AEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 56u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x845B6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 68u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x845BEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 89u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_0845DA;
  r3 = r4;
  r3 = r3 + 88u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_0845DA;
  r0 = rc_rd32(r4 + 72u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x845DAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0845DA:
  r3 = r4;
  r3 = r3 + 89u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_0845EC;
  r0 = rc_rd32(r4 + 76u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x845ECu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0845EC:
  r3 = r4;
  r3 = r3 + 89u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_0845FE;
  r0 = rc_rd32(r4 + 80u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x845FEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0845FE:
  r3 = r4;
  r3 = r3 + 89u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_084610;
  r0 = rc_rd32(r4 + 64u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x84610u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084610:
  r0 = rc_rd32(r4 + 84u);
  if (r0 == 0u) goto L_08461C;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x8461Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08461C:
  r5 = rc_rd32_a(base + 0x847E4u);
  r6 = 135u;
  r6 = r6 << 2;
  r3 = rc_rd32(r5 + 0u);
  r3 = rc_rd8((r3 + r6));
  rc_wr32_a(r13 + 4u, r3);
  r3 = r4;
  r3 = r3 + 88u;
  r2 = rc_rd32_a(r13 + 4u);
  r3 = rc_rd8(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, r2, 0u);
  if (rc_cond(cpsr, 1u)) goto L_084636;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847E0u; ctx->cpsr = cpsr | CPSR_T; return;
L_084636:
  r3 = rc_rd32_a(base + 0x847E8u);
  r7 = rc_rd32_a(base + 0x847ECu);
  if (r2 == 0u) goto L_084688;
  r0 = rc_rd32(r3 + 0u);
  r1 = 1u;
  r14 = (base + 0x84646u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04DEFC(ctx); if (!rc_finish_call(ctx, base + 0x84646u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 1u;
  r0 = rc_rd32(r7 + 0u);
  r14 = (base + 0x8464Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04DEF0(ctx); if (!rc_finish_call(ctx, base + 0x8464Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 23u;
  r14 = (base + 0x84654u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 58u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r2 = 1u;
  rc_wr8((r3 + r6), (uint8_t)r2);
  r0 = rc_rd32(r5 + 0u);
  r14 = (base + 0x84660u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x84660u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 48u);
  r14 = (base + 0x84666u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04E5F0(ctx); if (!rc_finish_call(ctx, base + 0x84666u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r13 + 20u;
  r2 = rc_rd32_a(base + 0x847F0u);
  r14 = (base + 0x8466Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04A384(ctx); if (!rc_finish_call(ctx, base + 0x8466Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x847F4u);
  r5 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x84676u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84676u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x8467Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x8467Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0846D6;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 72u);
  goto L_0846D4;
L_084688:
  r0 = rc_rd32(r3 + 0u);
  r1 = 0u;
  r14 = (base + 0x84690u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04DEFC(ctx); if (!rc_finish_call(ctx, base + 0x84690u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 0u;
  r0 = rc_rd32(r7 + 0u);
  r14 = (base + 0x84698u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04DEF0(ctx); if (!rc_finish_call(ctx, base + 0x84698u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 24u;
  r14 = (base + 0x8469Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 58u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r13;
  r2 = (r1) + (4u);
  r3 = rc_rd32(r5 + 0u);
  r1 = rc_rd8(r2 + 0u);
  rc_wr8((r3 + r6), (uint8_t)r1);
  r0 = rc_rd32(r5 + 0u);
  r14 = (base + 0x846AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x846AEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 48u);
  r14 = (base + 0x846B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04E5F0(ctx); if (!rc_finish_call(ctx, base + 0x846B4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r13 + 20u;
  r2 = rc_rd32_a(base + 0x847F0u);
  r14 = (base + 0x846BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04A384(ctx); if (!rc_finish_call(ctx, base + 0x846BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x847F4u);
  r5 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x846C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x846C4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x846CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0128C8(ctx); if (!rc_finish_call(ctx, base + 0x846CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0846D6;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
L_0846D4:
  r14 = (base + 0x846D6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0846D6:
  r3 = r4;
  r3 = r3 + 88u;
  r2 = 1u;
  r1 = rc_rd8(r3 + 0u);
  r4 = (r4) + (88u);
  r2 ^= r1;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r0 = rc_rd32_a(r13 + 20u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 124u);
  r14 = (base + 0x846ECu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x847E4u);
  r2 = rc_rd32(r3 + 0u);
  r3 = 135u;
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd8((r2 + r3));
  rc_wr8(r4 + 0u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847E0u; ctx->cpsr = cpsr | CPSR_T; return;
L_0846FA:
  r3 = rc_rd32(r5 + 0u);
  r0 = (r5) + (0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x84702u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 2u) goto L_084716;
  r3 = rc_rd32_a(base + 0x847E4u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x8470Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_048C74(ctx); if (!rc_finish_call(ctx, base + 0x8470Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x84714u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07B0CC(ctx); if (!rc_finish_call(ctx, base + 0x84714u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847E0u; ctx->cpsr = cpsr | CPSR_T; return;
L_084716:
  r3 = rc_rd32(r5 + 0u);
  r0 = (r5) + (0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x8471Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 1u)) { do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847D4u; ctx->cpsr = cpsr | CPSR_T; return; }
  r3 = rc_rd32(r5 + 0u);
  r0 = (r5) + (0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x8472Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x847F8u);
  r2 = rc_rd32(r0 + 4u);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) { do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847D4u; ctx->cpsr = cpsr | CPSR_T; return; }
  r3 = rc_rd32(r5 + 0u);
  r0 = (r5) + (0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x8473Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 89u;
  r3 = rc_rd8(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) { do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847E0u; ctx->cpsr = cpsr | CPSR_T; return; }
  r3 = rc_rd32(r0 + 16u);
  (void)rc_sub_f(&cpsr, r3, 6u, 0u);
  if (rc_cond(cpsr, 1u)) { do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847E0u; ctx->cpsr = cpsr | CPSR_T; return; }
  r3 = rc_rd32(r4 + 0u);
  r3 = rc_rd32(r3 + 12u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847B6u; ctx->cpsr = cpsr | CPSR_T; return;
L_084788:
  r14 = (base + 0x8478Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847E0u; ctx->cpsr = cpsr | CPSR_T; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8478Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08478C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r8=ctx->r[8]; uint32_t r9=ctx->r[9]; uint32_t r10=ctx->r[10]; uint32_t r11=ctx->r[11]; uint32_t r12=ctx->r[12]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8478Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = (r12 - 20u); uint32_t _wb = (r12 - 20u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r3 = rc_rd32(_a + 8u); r4 = rc_rd32(_a + 12u); r7 = rc_rd32(_a + 16u); }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _a = (r0 - 16u); uint32_t _wb = (r0 - 20u); rc_wr32(_a + 0u, r5); rc_wr32(_a + 4u, r6); rc_wr32(_a + 8u, r11); rc_wr32(_a + 12u, r13); rc_wr32(_a + 16u, r14); }
  }
  if (rc_cond(cpsr, 6u)) {
    { uint32_t _a = (r3 - 16u); uint32_t _wb = (r3 - 20u); rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r12); rc_wr32(_a + 12u, r14); rc_wr32(_a + 16u, (base + 0x847A4u)); }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8479Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847A0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  r14 = (base + 0x847A8u) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, (base + 0xFF4C27AAu) | 1u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (rc_cond(cpsr, 6u)) {
    r14 = (base + 0x847ACu) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, (base + 0x8BC818u) | 0u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847ACu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 6u)) {
    { uint32_t _a = (r3 - 48u); uint32_t _wb = (r3 - 52u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r4); rc_wr32(_a + 12u, r5); rc_wr32(_a + 16u, r7); rc_wr32(_a + 20u, r8); rc_wr32(_a + 24u, r9); rc_wr32(_a + 28u, r10); rc_wr32(_a + 32u, r11); rc_wr32(_a + 36u, r12); rc_wr32(_a + 40u, r13); rc_wr32(_a + 44u, r14); rc_wr32(_a + 48u, (base + 0x847BCu)); r3 = _wb; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847B4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r8 + rc_arm_shift(cpsr, r9, 1u, 24u, 0, &_sc)); uint32_t _a = (r8 + rc_arm_shift(cpsr, r9, 1u, 24u, 0, &_sc)); r1 = rc_rd32(_a); }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847BCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847C0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847C4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847C8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847CCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x847D0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84804u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_084804(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  { uint32_t _c = (r1 >> 12) & 1u; r3 = r1 << 20; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 1u)) goto L_08480E;
  { uint32_t _c = (r1 >> 11) & 1u; r1 = (uint32_t)((int32_t)r1 >> 12); cpsr = rc_set_nzc(cpsr, r1, _c); }
  goto L_084810;
L_08480E:
  { uint32_t _c = (r0 >> 20) & 1u; r0 = r0 << 12; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_084810:
  r14 = (base + 0x84814u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0AA7D0(ctx); if (!rc_finish_call(ctx, base + 0x84814u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84818u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084818(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32_a(base + 0x84824u);
  r1 = 9u;
  r14 = (base + 0x84822u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0476A4(ctx); if (!rc_finish_call(ctx, base + 0x84822u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84828u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084828(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32_a(base + 0x84834u);
  r1 = 5u;
  r14 = (base + 0x84832u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0476A4(ctx); if (!rc_finish_call(ctx, base + 0x84832u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84838u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084838(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32_a(base + 0x84844u);
  r1 = 5u;
  r14 = (base + 0x84842u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0476A4(ctx); if (!rc_finish_call(ctx, base + 0x84842u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84848u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084848(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x84850u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084818(ctx); if (!rc_finish_call(ctx, base + 0x84850u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x84858u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084804(ctx); if (!rc_finish_call(ctx, base + 0x84858u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (uint32_t)(int32_t)(int16_t)r0;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8485Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08485C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32_a(base + 0x84868u);
  r1 = 15u;
  r14 = (base + 0x84866u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0476A4(ctx); if (!rc_finish_call(ctx, base + 0x84866u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8488Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08488C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = 1u;
  r1 = rc_rd32_a(base + 0x848A4u);
  r2 = 0u;
  r14 = (base + 0x84898u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08E1D8(ctx); if (!rc_finish_call(ctx, base + 0x84898u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0848A2;
  r3 = rc_rd32_a(base + 0x848A8u);
  r3 = rc_rd32(r3 + 0u);
  r0 = rc_rd32(r3 + 4u);
L_0848A2:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x848ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0848AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x848B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08488C(ctx); if (!rc_finish_call(ctx, base + 0x848B4u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 136u;
  r2 = r2 << 2;
  r3 = r0 << 3;
  r3 = r3 - r0;
  r3 = r3 << 3;
  r3 = r3 + r2;
  r2 = rc_rd32_a(base + 0x848DCu);
  r0 = 0u;
  r2 = rc_rd32(r2 + 0u);
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
L_0848C8:
  r2 = rc_rd32(r3 + 0u);
  if (r2 == r4) goto L_0848D8;
  r0 = r0 + 1u;
  r3 = r3 + 4u;
  if (r0 != 14u) goto L_0848C8;
  r0 = 15u; cpsr = rc_set_nz(cpsr, r0);
L_0848D8:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x848E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0848E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x848E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08488C(ctx); if (!rc_finish_call(ctx, base + 0x848E8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r0 << 3;
  r0 = r3 - r0;
  r3 = rc_rd32_a(base + 0x848FCu);
  r0 = r0 << 1;
  r0 = r4 + r0;
  r3 = rc_rd32(r3 + 0u);
  r0 = r0 + 136u;
  r0 = r0 << 2;
  r0 = (r0) + (r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84900u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084900(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 != 0u) goto L_08490E;
  r1 = rc_rd32_a(base + 0x84918u);
  r14 = (base + 0x8490Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x8490Cu, r13)) return; do { r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_084914;
L_08490E:
  r2 = 1u;
  r14 = (base + 0x84914u) | 1u; do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 46u); if (ctx->halted) return; do { r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084914:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8491Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08491C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x84922u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 74u); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_084936;
  r3 = r0;
  r3 = r3 - 76u;
  if (r3 <= 1u) goto L_084936;
  r3 = r3 + 63u;
  if (r3 <= 35u) goto L_084936;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_084936:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84938u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084938(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r14 = (base + 0x8493Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08488C(ctx); if (!rc_finish_call(ctx, base + 0x8493Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 136u;
  r3 = r3 << 2;
  r5 = 0u;
  r4 = r0 << 3;
  r4 = r4 - r0;
  r4 = r4 << 3;
  r4 = r4 + r3;
  r3 = rc_rd32_a(base + 0x84964u);
  r3 = rc_rd32(r3 + 0u);
  r4 = rc_add_f(&cpsr, r4, r3, 0u);
L_084952:
  r0 = r5;
  { uint32_t _a = r4; r1 = rc_rd32(_a + 0u); r4 = _a + 4u; }
  r5 = (r5) + (1u);
  r14 = (base + 0x8495Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD630(ctx); if (!rc_finish_call(ctx, base + 0x8495Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 != 14u) goto L_084952;
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84968u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084968(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x84A80u);
  r13 -= 12u;
  r6 = r0 << 3;
  r7 = rc_rd32(r3 + 0u);
  r6 = r6 - r0;
  r3 = 136u;
  rc_wr32_a(r13 + 4u, r1);
  r6 = r6 << 3;
  r3 = r3 << 2;
  r5 = r0;
  r1 = rc_rd32_a(base + 0x84A84u);
  r0 = 1u;
  r2 = 0u;
  r4 = (r6) + (r3);
  r14 = (base + 0x8498Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08E1D8(ctx); if (!rc_finish_call(ctx, base + 0x8498Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r7 + r4;
  r6 = r6 + r7;
  if (r0 != 1u) goto L_0849C8;
  r3 = 136u;
  r3 = r3 << 2;
  r6 = rc_add_f(&cpsr, r6, r3, 0u);
  r3 = 45u;
  rc_wr32(r6 + 0u, r3);
  r3 = 40u;
  rc_wr32(r4 + 4u, r3);
  r3 = 33u;
  rc_wr32(r4 + 8u, r3);
  r3 = 32u;
  rc_wr32(r4 + 12u, r3);
  r3 = 15u;
  rc_wr32(r4 + 16u, r3);
  r3 = 41u;
  rc_wr32(r4 + 20u, r3);
  r3 = 39u;
  rc_wr32(r4 + 24u, r3);
  r3 = 27u;
  rc_wr32(r4 + 28u, r3);
  r3 = 14u;
  rc_wr32(r4 + 32u, r3);
  r3 = 16u;
  rc_wr32(r4 + 36u, r3);
  r3 = 23u;
  rc_wr32(r4 + 40u, r3);
  r3 = 26u; cpsr = rc_set_nz(cpsr, r3);
  goto L_084A68;
L_0849C8:
  r3 = 136u;
  r3 = r3 << 2;
  r6 = r6 + r3;
  r3 = 18u;
  rc_wr32(r6 + 0u, r3);
  r3 = 13u;
  rc_wr32(r4 + 4u, r3);
  r3 = 77u;
  rc_wr32(r4 + 8u, r3);
  r3 = 76u;
  rc_wr32(r4 + 12u, r3);
  (void)rc_sub_f(&cpsr, r5, 2u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_084A2A;
  if (r5 == 3u) goto L_084A4A;
  (void)rc_sub_f(&cpsr, r5, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_084A0A;
  r3 = 15u;
  rc_wr32(r4 + 16u, r3);
  r3 = 21u;
  rc_wr32(r4 + 20u, r3);
  r3 = 17u;
  rc_wr32(r4 + 24u, r3);
  r3 = 19u;
  rc_wr32(r4 + 28u, r3);
  r3 = 14u;
  rc_wr32(r4 + 32u, r3);
  r3 = 16u;
  rc_wr32(r4 + 36u, r3);
  r3 = 20u;
  rc_wr32(r4 + 40u, r3);
  r3 = 22u; cpsr = rc_set_nz(cpsr, r3);
  goto L_084A68;
L_084A0A:
  r3 = 19u;
  rc_wr32(r4 + 16u, r3);
  r3 = 17u;
  rc_wr32(r4 + 20u, r3);
  r3 = 15u;
  rc_wr32(r4 + 24u, r3);
  r3 = 21u;
  rc_wr32(r4 + 28u, r3);
  r3 = 16u;
  rc_wr32(r4 + 32u, r3);
  r3 = 22u;
  rc_wr32(r4 + 36u, r3);
  r3 = 14u;
  rc_wr32(r4 + 40u, r3);
  r3 = 20u; cpsr = rc_set_nz(cpsr, r3);
  goto L_084A68;
L_084A2A:
  r3 = 21u;
  rc_wr32(r4 + 16u, r3);
  r3 = 15u;
  rc_wr32(r4 + 20u, r3);
  r3 = 19u;
  rc_wr32(r4 + 24u, r3);
  r3 = 17u;
  rc_wr32(r4 + 28u, r3);
  r3 = 22u;
  rc_wr32(r4 + 32u, r3);
  r3 = 20u;
  rc_wr32(r4 + 36u, r3);
  r3 = 16u;
  rc_wr32(r4 + 40u, r3);
  r3 = 14u; cpsr = rc_set_nz(cpsr, r3);
  goto L_084A68;
L_084A4A:
  r3 = 17u;
  rc_wr32(r4 + 16u, r3);
  r3 = 19u;
  rc_wr32(r4 + 20u, r3);
  r3 = 21u;
  rc_wr32(r4 + 24u, r3);
  r3 = 15u;
  rc_wr32(r4 + 28u, r3);
  r3 = 20u;
  rc_wr32(r4 + 32u, r3);
  r3 = 14u;
  rc_wr32(r4 + 36u, r3);
  r3 = 22u;
  rc_wr32(r4 + 40u, r3);
  r3 = 16u; cpsr = rc_set_nz(cpsr, r3);
L_084A68:
  rc_wr32(r4 + 44u, r3);
  r3 = 0u;
  rc_wr32(r4 + 48u, r3);
  rc_wr32(r4 + 52u, r3);
  r3 = rc_rd32_a(r13 + 4u);
  if (r3 == 0u) goto L_084A7A;
  r14 = (base + 0x84A7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084938(ctx); if (!rc_finish_call(ctx, base + 0x84A7Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084A7A:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84A88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084A88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r3 = rc_rd32_a(base + 0x84AD8u);
  r5 = (r0) + (0u);
  r7 = rc_rd32(r3 + 0u);
  r14 = (base + 0x84A94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084818(ctx); if (!rc_finish_call(ctx, base + 0x84A94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r5, r0, 0u);
  if (rc_cond(cpsr, 10u)) goto L_084A9C;
  { uint32_t _c = (r5 >> 30) & 1u; r3 = r5 >> 31; cpsr = rc_set_nzc(cpsr, r3, _c); }
  goto L_084A9E;
L_084A9C:
  { uint32_t _c = (r0 >> 30) & 1u; r3 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_084A9E:
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_084AA6;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_084AAE;
L_084AA6:
  r4 = r0;
  if ((int32_t)r0 <= (int32_t)r5) goto L_084AAE;
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
L_084AAE:
  r0 = (r4) + (0u);
  r14 = (base + 0x84AB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084848(ctx); if (!rc_finish_call(ctx, base + 0x84AB4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x84ADCu);
  r5 = rc_rd32(r3 + 0u);
  r6 = r0 & 0xFFFFu;
  r0 = rc_rd32_a(base + 0x84AE0u);
  r14 = (base + 0x84AC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84AC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x84AC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0233C0(ctx); if (!rc_finish_call(ctx, base + 0x84AC8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (uint32_t)(int32_t)(int16_t)r6;
  r14 = (base + 0x84ACEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0230C4(ctx); if (!rc_finish_call(ctx, base + 0x84ACEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 131u;
  r3 = r3 << 2;
  rc_wr32((r7 + r3), r4);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84AE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084AE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r3 = rc_rd32_a(base + 0x84B50u);
  r5 = (r0) + (0u);
  r6 = rc_rd32(r3 + 0u);
  r14 = (base + 0x84AF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084818(ctx); if (!rc_finish_call(ctx, base + 0x84AF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r5, r0, 0u);
  if (rc_cond(cpsr, 10u)) goto L_084AF8;
  { uint32_t _c = (r5 >> 30) & 1u; r3 = r5 >> 31; cpsr = rc_set_nzc(cpsr, r3, _c); }
  goto L_084AFA;
L_084AF8:
  { uint32_t _c = (r0 >> 30) & 1u; r3 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_084AFA:
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_084B02;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_084B0A;
L_084B02:
  r4 = r0;
  if ((int32_t)r0 <= (int32_t)r5) goto L_084B0A;
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
L_084B0A:
  r0 = (r4) + (0u);
  r14 = (base + 0x84B10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084848(ctx); if (!rc_finish_call(ctx, base + 0x84B10u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x84B54u);
  r5 = rc_rd32(r3 + 0u);
  r7 = r0 & 0xFFFFu;
  r0 = rc_rd32_a(base + 0x84B58u);
  r14 = (base + 0x84B1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84B1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x84B24u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0233C0(ctx); if (!rc_finish_call(ctx, base + 0x84B24u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (uint32_t)(int32_t)(int16_t)r7;
  r14 = (base + 0x84B2Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0230C4(ctx); if (!rc_finish_call(ctx, base + 0x84B2Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_084B32;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  goto L_084B3C;
L_084B32:
  r3 = 130u;
  r3 = r3 << 2;
  r2 = rc_rd32((r6 + r3));
  r3 = rc_sub_f(&cpsr, 0u, r2, 0u);
  r2 = rc_add_f(&cpsr, r2, r3, (cpsr & CPSR_C) ? 1u : 0u);
L_084B3C:
  r3 = 130u;
  r3 = r3 << 2;
  rc_wr32((r6 + r3), r4);
  if (r2 == 0u) goto L_084B4E;
  r3 = rc_rd32_a(base + 0x84B5Cu);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x84B4Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07D670(ctx); if (!rc_finish_call(ctx, base + 0x84B4Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084B4E:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84B60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084B60(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x84B70u);
  r2 = rc_rd32_a(base + 0x84B74u);
  rc_wr32(r3 + 0u, r2);
  r3 = rc_rd32_a(base + 0x84B78u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84B7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084B7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x84BA8u);
  r13 -= 20u;
  r5 = r0;
  r4 = rc_rd32(r3 + 0u);
  r6 = (r1) + (0u);
  r3 = rc_rd32(r4 + 0u);
  r7 = rc_rd32(r3 + 92u);
  r3 = rc_rd32_a(base + 0x84BACu);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x84B94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84B94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  r1 = r5;
  r2 = r6;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x84BA4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r7); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84BB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084BB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x84C40u);
  r13 -= 12u;
  r6 = (r0) + (0u);
  r7 = rc_rd32(r3 + 0u);
  r14 = (base + 0x84BBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08485C(ctx); if (!rc_finish_call(ctx, base + 0x84BBEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  (void)rc_sub_f(&cpsr, r6, r4, 0u);
  if (rc_cond(cpsr, 10u)) goto L_084BC8;
  { uint32_t _c = (r6 >> 30) & 1u; r3 = r6 >> 31; cpsr = rc_set_nzc(cpsr, r3, _c); }
  goto L_084BCA;
L_084BC8:
  { uint32_t _c = (r0 >> 30) & 1u; r3 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_084BCA:
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_084BD2;
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_084BDA;
L_084BD2:
  r5 = r4;
  (void)rc_sub_f(&cpsr, r4, r6, 0u);
  if (rc_cond(cpsr, 13u)) goto L_084BDA;
  r5 = rc_add_f(&cpsr, r6, 0u, 0u);
L_084BDA:
  r3 = 132u;
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r7 + r3), r5);
  r3 = rc_rd32_a(base + 0x84C44u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r3 >> 11) & 1u; r0 = r3 << 21; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 4u)) goto L_084BF2;
  r0 = (r4) - (r5);
  r14 = (base + 0x84BF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0D4AF0(ctx); if (!rc_finish_call(ctx, base + 0x84BF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_084C3A;
L_084BF2:
  r1 = rc_rd32_a(base + 0x84C48u);
  r0 = rc_rd32_a(base + 0x84C4Cu);
  r14 = (base + 0x84BFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084B7C(ctx); if (!rc_finish_call(ctx, base + 0x84BFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x84C50u);
  r6 = rc_rd32(r0 + 16u);
  r0 = rc_rd32_a(base + 0x84C54u);
  r14 = (base + 0x84C04u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084B7C(ctx); if (!rc_finish_call(ctx, base + 0x84C04u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x84C58u);
  r0 = rc_rd32(r0 + 16u);
  rc_wr32_a(r13 + 4u, r0);
  r0 = rc_rd32_a(base + 0x84C5Cu);
  r14 = (base + 0x84C10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084B7C(ctx); if (!rc_finish_call(ctx, base + 0x84C10u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r7 = rc_rd32(r0 + 16u);
  r0 = (r5) - (r6);
  r14 = (base + 0x84C1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084804(ctx); if (!rc_finish_call(ctx, base + 0x84C1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x84C60u);
  r3 = rc_rd32(r3 + 0u);
  if (r3 == 0u) goto L_084C3A;
  r1 = r7;
  r2 = 128u;
  r1 *= r0;
  r0 = r13;
  r0 = r0 + 4u;
  r2 = r2 << 4;
  r1 = (uint32_t)((int32_t)r1 >> 12);
  r1 = r1 + r2;
  r2 = rc_rd8(r0 + 0u);
  r0 = (r3) + (0u);
  r14 = (base + 0x84C3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0154A0(ctx); if (!rc_finish_call(ctx, base + 0x84C3Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084C3A:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84C64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084C64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x84C8Cu);
  r4 = rc_rd32(r3 + 0u);
  r3 = 131u;
  r3 = r3 << 2;
  r0 = rc_rd32((r4 + r3));
  r14 = (base + 0x84C74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084A88(ctx); if (!rc_finish_call(ctx, base + 0x84C74u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 130u;
  r3 = r3 << 2;
  r0 = rc_rd32((r4 + r3));
  r14 = (base + 0x84C7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084AE4(ctx); if (!rc_finish_call(ctx, base + 0x84C7Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 132u;
  r3 = r3 << 2;
  r0 = rc_rd32((r4 + r3));
  r14 = (base + 0x84C88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084BB0(ctx); if (!rc_finish_call(ctx, base + 0x84C88u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84C90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084C90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x84D00u);
  r2 = rc_rd32_a(base + 0x84D04u);
  r1 = 0u;
  r4 = rc_rd32(r3 + 0u);
  r3 = 1u;
  r5 = 5u;
  rc_wr8((r4 + r2), (uint8_t)r3);
  r2 = 133u;
  r2 = r2 << 2;
  r6 = r0;
  rc_wr8((r4 + r2), (uint8_t)r1);
  r2 = rc_rd32_a(base + 0x84D08u);
  r0 = 23u;
  rc_wr8((r4 + r2), (uint8_t)r1);
  r2 = (r2) + (1u);
  r1 = 4u;
  rc_wr8((r4 + r2), (uint8_t)r5);
  r2 = 134u;
  r2 = r2 << 2;
  rc_wr32((r4 + r2), r1);
  r2 = 135u;
  r2 = r2 << 2;
  rc_wr8((r4 + r2), (uint8_t)r3);
  r2 = rc_rd32_a(base + 0x84D0Cu);
  r2 = rc_rd32(r2 + 0u);
  rc_wr8(r2 + 20u, (uint8_t)r3);
  r2 = rc_rd32_a(base + 0x84D10u);
  r1 = rc_rd32(r2 + 0u);
  r2 = rc_rd32_a(base + 0x84D14u);
  rc_wr8((r1 + r2), (uint8_t)r3);
  r14 = (base + 0x84CD2u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 58u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r6 == 0u) goto L_084CEA;
  r0 = 5u;
  r14 = (base + 0x84CDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084A88(ctx); if (!rc_finish_call(ctx, base + 0x84CDCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 5u;
  r14 = (base + 0x84CE2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084AE4(ctx); if (!rc_finish_call(ctx, base + 0x84CE2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 8u;
  r14 = (base + 0x84CE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084BB0(ctx); if (!rc_finish_call(ctx, base + 0x84CE8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_084CFE;
L_084CEA:
  r3 = 132u;
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = 8u;
  rc_wr32((r4 + r3), r2);
  r3 = 130u;
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 131u;
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
L_084CFE:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84D18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084D18(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x84D28u);
  r2 = rc_rd32_a(base + 0x84D2Cu);
  rc_wr32(r3 + 0u, r2);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 8u, r2);
  rc_wr8(r3 + 4u, (uint8_t)r2);
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84D30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084D30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = (r0) + (0u);
  r0 = rc_rd32(r0 + 12u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x84D3Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84D40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084D40(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84D98u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084D98(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x84E00u);
  r4 = rc_rd32_a(base + 0x84E04u);
  r3 = rc_rd8(r3 + 0u);
  if (r3 != 0u) goto L_084DC6;
  r14 = (base + 0x84DA8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 218u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 12u);
  (void)rc_sub_f(&cpsr, r3, r1, 0u);
  if (rc_cond(cpsr, 3u)) goto L_084DB8;
  if (r3 != r1) goto L_084DFC;
  r3 = rc_rd32(r4 + 8u);
  (void)rc_sub_f(&cpsr, r3, r0, 0u);
  if (rc_cond(cpsr, 2u)) goto L_084DFC;
L_084DB8:
  r3 = rc_rd32_a(base + 0x84E00u);
  r2 = 1u;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r3 = rc_rd32_a(base + 0x84E04u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 0u, r2);
  goto L_084DFC;
L_084DC6:
  r2 = rc_rd32(r4 + 0u);
  if (r2 == 0u) goto L_084DFC;
  r3 = rc_rd32_a(base + 0x84E08u);
  r5 = rc_rd32(r3 + 0u);
  r3 = 131u;
  r3 = r3 << 2;
  r0 = rc_rd32((r5 + r3));
  r2 = (r2) + (r0);
  r0 = (uint32_t)(int32_t)(int16_t)r2;
  r14 = (base + 0x84DDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084A88(ctx); if (!rc_finish_call(ctx, base + 0x84DDEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 130u;
  r3 = r3 << 2;
  r2 = rc_rd32(r4 + 0u);
  r3 = rc_rd32((r5 + r3));
  r1 = 128u;
  r2 = (r2) + (r3);
  r1 = r1 << 5;
  r0 = 0u;
  r14 = (base + 0x84DF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006C48(ctx); if (!rc_finish_call(ctx, base + 0x84DF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (uint32_t)(int32_t)(int16_t)r0;
  r14 = (base + 0x84DF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084AE4(ctx); if (!rc_finish_call(ctx, base + 0x84DF8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 0u, r3);
L_084DFC:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84E0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084E0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd32_a(base + 0x84E30u);
  r3 = rc_rd8(r5 + 16u);
  if (r3 == 0u) goto L_084E2C;
  r4 = rc_rd32_a(base + 0x84E34u);
  r0 = 17u;
  r1 = (r4) + (0u);
  r14 = (base + 0x84E20u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 34u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 18u;
  r1 = (r4) + (0u);
  r14 = (base + 0x84E28u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 34u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r5 + 16u, (uint8_t)r3);
L_084E2C:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84E38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084E38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd32_a(base + 0x84E60u);
  r3 = rc_rd8(r5 + 16u);
  if (r3 != 0u) goto L_084E5C;
  r4 = rc_rd32_a(base + 0x84E64u);
  r2 = 0u;
  r1 = (r4) + (0u);
  r0 = 17u;
  r14 = (base + 0x84E4Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 208u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 18u;
  r1 = (r4) + (0u);
  r2 = 0u;
  r14 = (base + 0x84E58u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 208u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r5 + 16u, (uint8_t)r3);
L_084E5C:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84E68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084E68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r4 = rc_rd32_a(base + 0x84F00u);
  r13 -= 28u;
  r3 = 1u;
  r6 = rc_rd32(r4 + 20u);
  rc_wr32_a(r13 + 20u, r0);
  r6 &= r3; cpsr = rc_set_nz(cpsr, r6);
  if (rc_cond(cpsr, 1u)) goto L_084EB2;
  r7 = r4;
  r7 = r7 + 20u;
  r0 = (r7) + (0u);
  r14 = (base + 0x84E82u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_094868(ctx); if (!rc_finish_call(ctx, base + 0x84E82u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_084EB2;
  r3 = rc_rd32_a(base + 0x84F04u);
  r5 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r5 + 0u);
  r3 = rc_rd32(r3 + 92u);
  rc_wr32_a(r13 + 16u, r3);
  r3 = rc_rd32_a(base + 0x84F08u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x84E98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x84E98u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 4u, r6);
  rc_wr32_a(r13 + 8u, r6);
  r1 = rc_rd32_a(base + 0x84F0Cu);
  r2 = rc_rd32_a(base + 0x84F10u);
  r3 = 0u;
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r5) + (0u);
  r5 = rc_rd32_a(r13 + 16u);
  r14 = (base + 0x84EAAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r5); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 24u, r0);
  r0 = (r7) + (0u);
  r14 = (base + 0x84EB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_09485C(ctx); if (!rc_finish_call(ctx, base + 0x84EB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084EB2:
  r3 = rc_rd32_a(base + 0x84F14u);
  r1 = rc_rd32_a(r13 + 20u);
  r2 = 0u;
  r0 = rc_rd32(r3 + 0u);
  r3 = 0u;
  r14 = (base + 0x84EC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02331C(ctx); if (!rc_finish_call(ctx, base + 0x84EC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_084EFC;
  r14 = (base + 0x84ECAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 218u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0;
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
L_084ECE:
  r0 = (r4) + (0u);
  r14 = (base + 0x84ED4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084D30(ctx); if (!rc_finish_call(ctx, base + 0x84ED4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_084EFC;
  r14 = (base + 0x84EDCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 218u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x84F00u);
  r3 = rc_rd32(r3 + 24u);
  r3 = rc_rd32(r3 + 16u);
  r2 = (uint32_t)((int32_t)r3 >> 31);
  r0 = rc_sub_f(&cpsr, r0, r5, 0u);
  r1 = rc_sub_f(&cpsr, r1, r6, (cpsr & CPSR_C) ? 0u : 1u);
  if (r2 > r1) goto L_084EF4;
  if (r2 != r1) goto L_084EFC;
  if (r3 <= r0) goto L_084EFC;
L_084EF4:
  r0 = 0u;
  r14 = (base + 0x84EFAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 19u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_084ECE;
L_084EFC:
  r13 += 28u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84F34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084F34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr8(r0 + 20u, (uint8_t)r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84F38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084F38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x84F40u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84F48u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_084F48(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84F4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084F4C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x84F5Cu);
  r2 = r0;
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x84F60u);
  r2 = rc_sub_f(&cpsr, r2, 16u, 0u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84F64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084F64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x84F70u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x84F74u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84F78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084F78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x84F84u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x84F88u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84F8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084F8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r1;
  if (r1 == 0u) goto L_084FD8;
  if (r2 == 0u) goto L_084FA2;
  r3 = rc_rd32(r1 + 0u);
  r0 = r1;
  r1 = (r2) + (0u);
  r3 = rc_rd32(r3 + 36u);
  r14 = (base + 0x84FA2u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084FA2:
  r5 = rc_rd32(r4 + 28u);
  if (r5 == 0u) goto L_084FB8;
  r3 = rc_rd32(r5 + 0u);
  r0 = (r5) + (0u);
  r3 = rc_rd32(r3 + 116u);
  r14 = (base + 0x84FB0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r0 = (r5) + (0u);
  r3 = rc_rd32(r3 + 80u);
  r14 = (base + 0x84FB8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084FB8:
  r3 = rc_rd32_a(base + 0x84FDCu);
  r1 = (r4) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x84FC4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 76u);
  r14 = (base + 0x84FCCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 44u);
  if (r0 == 0u) goto L_084FD8;
  r1 = 0u;
  r14 = (base + 0x84FD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03417C(ctx); if (!rc_finish_call(ctx, base + 0x84FD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_084FD8:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x84FE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_084FE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 8u;
  r4 = r1;
  if (r1 == 0u) goto L_08502C;
  r3 = rc_rd32_a(base + 0x85034u);
  r2 = 1u;
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x84FF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_090494(ctx); if (!rc_finish_call(ctx, base + 0x84FF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_084FFC;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_08502E;
L_084FFC:
  rc_wr32_a(r13 + 4u, r0);
  r14 = (base + 0x85002u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071C6C(ctx); if (!rc_finish_call(ctx, base + 0x85002u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_08502C;
  r3 = rc_rd32_a(base + 0x85038u);
  r1 = (r4) + (0u);
  r2 = r13 + 4u;
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 116u);
  r14 = (base + 0x85014u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_08502C;
  r3 = rc_rd32_a(base + 0x8503Cu);
  r1 = rc_rd32_a(r13 + 4u);
  r0 = rc_rd32(r3 + 0u);
  r0 = (r0) + (144u);
  r14 = (base + 0x85024u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08C3FC(ctx); if (!rc_finish_call(ctx, base + 0x85024u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  r0 ^= r3; cpsr = rc_set_nz(cpsr, r0);
  r0 = r0 & 0xFFu;
  goto L_08502E;
L_08502C:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_08502E:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85040u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085040(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd8(r0 + 20u);
  r6 = r0;
  r4 = r1;
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_085050;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_08508A;
L_085050:
  r3 = rc_rd32(r1 + 44u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_08505A;
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_08505C;
L_08505A:
  r5 = rc_rd32(r3 + 28u);
L_08505C:
  r3 = rc_rd32(r2 + 0u);
  r0 = r2;
  r1 = (r4) + (0u);
  r3 = rc_rd32(r3 + 64u);
  r2 = 1u;
  r14 = (base + 0x85068u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 44u);
  if (r0 == 0u) goto L_08507E;
  r3 = rc_rd32(r0 + 28u);
  if (r3 <= r5) goto L_08507E;
  r1 = (r5) + (0u);
  r14 = (base + 0x8507Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0341C0(ctx); if (!rc_finish_call(ctx, base + 0x8507Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_085080;
L_08507E:
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_085080:
  r0 = r6;
  r1 = (r4) + (0u);
  r2 = 0u;
  r14 = (base + 0x8508Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084F8C(ctx); if (!rc_finish_call(ctx, base + 0x8508Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08508A:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85090u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085090(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x85098u) + 4u);
  { uint32_t _o2 = 0x10u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x850A0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0850A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x850A8u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x850B0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0850B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x850ECu);
  r4 = r0;
  r2 = r3;
  r3 = r3 + 100u;
  rc_wr32(r0 + 16u, r3);
  r3 = rc_rd32_a(base + 0x850F0u);
  r2 = r2 + 8u;
  rc_wr32(r0 + 0u, r2);
  r2 = r2 + 68u;
  rc_wr32(r0 + 12u, r2);
  r0 = rc_rd32(r3 + 0u);
  r5 = r4;
  r5 = r5 + 12u;
  r3 = rc_rd32(r0 + 0u);
  r1 = (r5) + (0u);
  r3 = rc_rd32(r3 + 104u);
  r14 = (base + 0x850D4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r14 = (base + 0x850DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084F64(ctx); if (!rc_finish_call(ctx, base + 0x850DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x850E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x850E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x850E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x850E8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x850F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0850F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x850FCu) + 4u);
  { uint32_t _o2 = 0x10u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85104u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_085104(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x8510Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85114u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_085114(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x85158u);
  r4 = r0;
  r2 = r3;
  r3 = r3 + 100u;
  rc_wr32(r0 + 16u, r3);
  r3 = rc_rd32_a(base + 0x8515Cu);
  r2 = r2 + 8u;
  rc_wr32(r0 + 0u, r2);
  r2 = r2 + 68u;
  rc_wr32(r0 + 12u, r2);
  r0 = rc_rd32(r3 + 0u);
  r5 = r4;
  r5 = r5 + 12u;
  r3 = rc_rd32(r0 + 0u);
  r1 = (r5) + (0u);
  r3 = rc_rd32(r3 + 104u);
  r14 = (base + 0x85138u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r14 = (base + 0x85140u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084F64(ctx); if (!rc_finish_call(ctx, base + 0x85140u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x85146u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x85146u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8514Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x8514Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x85152u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x85152u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85160u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085160(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85178u);
  r2 = 0u;
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x8517Cu);
  r4 = (r0) + (0u);
  rc_wr32(r3 + 0u, r2);
  r14 = (base + 0x85172u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x85172u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85180u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085180(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x85188u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9FFC(ctx); if (!rc_finish_call(ctx, base + 0x85188u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (12u);
  r14 = (base + 0x85190u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003324(ctx); if (!rc_finish_call(ctx, base + 0x85190u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r14 = (base + 0x85198u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084F4C(ctx); if (!rc_finish_call(ctx, base + 0x85198u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x851B0u);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = r3 + 100u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 16u, r3);
  r2 = (r2) + (68u);
  r3 = 1u;
  rc_wr32(r4 + 12u, r2);
  rc_wr8(r4 + 20u, (uint8_t)r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x851B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0851B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x851BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0851BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32_a(base + 0x851F4u);
  r13 -= 12u;
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r4 = rc_rd32(r3 + 16u);
  goto L_0851E0;
L_0851CA:
  r0 = rc_rd32(r4 + 0u);
  rc_wr32_a(r13 + 4u, r0);
  r14 = (base + 0x851D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FA20(ctx); if (!rc_finish_call(ctx, base + 0x851D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0851DE;
  r0 = (r5) + (0u);
  r1 = r13 + 4u;
  r14 = (base + 0x851DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_032BA8(ctx); if (!rc_finish_call(ctx, base + 0x851DEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0851DE:
  r4 = rc_add_f(&cpsr, r4, 4u, 0u);
L_0851E0:
  r3 = rc_rd32_a(base + 0x851F4u);
  r0 = rc_rd32(r3 + 0u);
  r0 = r0 + 16u;
  { r0 = rc_rd32(r0) + (rc_rd32(r0 + 4u) << 2); }
  if (r4 < r0) goto L_0851CA;
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x851F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0851F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r6 = r0;
  rc_wr32_a(r13 + 4u, r1);
  r5 = r2;
  r7 = r3;
  if (r2 == 0u) goto L_08524C;
  r3 = rc_rd8(r0 + 20u);
  if (r3 == 0u) goto L_08524C;
  if (r7 == 0u) goto L_08521C;
  r0 = (r7) + (0u);
  r14 = (base + 0x85218u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x85218u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_08521E;
L_08521C:
  r1 = rc_rd32(r2 + 4u);
L_08521E:
  r0 = (r6) + (0u);
  r14 = (base + 0x85224u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084FE0(ctx); if (!rc_finish_call(ctx, base + 0x85224u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_08524C;
  r3 = rc_rd32(r5 + 0u);
  r2 = rc_rd32_a(r13 + 4u);
  r0 = (r5) + (0u);
  r4 = rc_rd32(r3 + 72u);
  r1 = 1u;
  r3 = 1u;
  r14 = (base + 0x85236u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  r2 = rc_rd32(r0 + 16u);
  r4 = r0;
  r3 |= r2;
  rc_wr32(r0 + 16u, r3);
  r1 = r4;
  r0 = r6;
  r2 = (r7) + (0u);
  r14 = (base + 0x8524Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084F8C(ctx); if (!rc_finish_call(ctx, base + 0x8524Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_08524E;
L_08524C:
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_08524E:
  r13 += 12u;
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85254u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085254(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x85270u);
  r5 = (r0) + (0u);
  r4 = rc_rd32(r3 + 0u);
  r14 = (base + 0x85260u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031F74(ctx); if (!rc_finish_call(ctx, base + 0x85260u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r3 = 2u;
  r2 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x8526Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C1054(ctx); if (!rc_finish_call(ctx, base + 0x8526Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85274u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085274(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = r2;
  r5 = r1;
  r6 = (r3) + (0u);
  r14 = (base + 0x85282u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085254(ctx); if (!rc_finish_call(ctx, base + 0x85282u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r0;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_08528C;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_085296;
L_08528C:
  r0 = r4;
  r1 = r5;
  r3 = (r6) + (0u);
  r14 = (base + 0x85296u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0851F8(ctx); if (!rc_finish_call(ctx, base + 0x85296u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_085296:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85298u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085298(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r3;
  r3 = rc_rd32_a(base + 0x852C0u);
  r4 = r0;
  r5 = (r2) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r2 = 0u;
  r14 = (base + 0x852AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_090494(ctx); if (!rc_finish_call(ctx, base + 0x852AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0852BE;
  r14 = (base + 0x852B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D2E4(ctx); if (!rc_finish_call(ctx, base + 0x852B2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r5;
  r3 = r6;
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x852BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085274(ctx); if (!rc_finish_call(ctx, base + 0x852BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0852BE:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x852C4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0852C4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = r2;
  r5 = (r1) + (0u);
  r14 = (base + 0x852D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085254(ctx); if (!rc_finish_call(ctx, base + 0x852D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r0;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0852DA;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_0852E2;
L_0852DA:
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x852E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085040(ctx); if (!rc_finish_call(ctx, base + 0x852E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0852E2:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x852E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0852E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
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
  r14 = (base + 0x85300u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0851B4(ctx); if (!rc_finish_call(ctx, base + 0x85300u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x85306u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03240C(ctx); if (!rc_finish_call(ctx, base + 0x85306u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8530Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08530C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x85360u);
  r13 -= 16u;
  r6 = (r0) + (0u);
  r1 = 0u;
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x8531Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_07FB14(ctx); if (!rc_finish_call(ctx, base + 0x8531Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13;
  r14 = (base + 0x85322u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0852E4(ctx); if (!rc_finish_call(ctx, base + 0x85322u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r1 = r13;
  r14 = (base + 0x8532Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0851BC(ctx); if (!rc_finish_call(ctx, base + 0x8532Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r1 = 0u;
  r14 = (base + 0x85332u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084F34(ctx); if (!rc_finish_call(ctx, base + 0x85332u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_085348;
L_085336:
  r1 = (r5) + (0u);
  r0 = r13;
  r14 = (base + 0x8533Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0317CC(ctx); if (!rc_finish_call(ctx, base + 0x8533Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r5) + (1u);
  r0 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 112u);
  r14 = (base + 0x85348u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_085348:
  r3 = rc_rd32_a(r13 + 4u);
  if (r5 < r3) goto L_085336;
  r0 = (r6) + (0u);
  r1 = 1u;
  r14 = (base + 0x85356u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_084F34(ctx); if (!rc_finish_call(ctx, base + 0x85356u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13;
  r14 = (base + 0x8535Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_032B04(ctx); if (!rc_finish_call(ctx, base + 0x8535Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 16u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85364u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085364(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x8536Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85374u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_085374(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85378u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8537Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08537C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 20u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85380u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085380(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85384u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85388u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085388(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8538Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08538C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85390u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85394u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085394(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 28u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85398u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085398(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x853A0u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x853A8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0853A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = 0u;
  rc_wr32(r0 + 20u, r3);
  rc_wr8(r0 + 24u, (uint8_t)r3);
  r14 = (base + 0x853B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EA4(ctx); if (!rc_finish_call(ctx, base + 0x853B4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x853B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0853B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 24u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x853C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0853C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x853C4u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x853C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0853C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 40u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x853CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0853CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x853D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0853D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r2 = rc_rd32(r0 + 4u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  goto L_0853EA;
L_0853D8:
  r4 = rc_rd32(r0 + 0u);
  r5 = r3 << 2;
  r5 = rc_rd32((r5 + r4));
  r4 = rc_rd32(r1 + 0u);
  if (r5 != r4) goto L_0853E8;
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  goto L_0853F2;
L_0853E8:
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
L_0853EA:
  if (r3 < r2) goto L_0853D8;
  r0 = 1u;
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
L_0853F2:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x853F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0853F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_085408;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_085408;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x85408u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_085408:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8540Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08540C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85410u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085410(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x85418u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85420u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_085420(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85440u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (92u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x85434u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x85434u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8543Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8543Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85444u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085444(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x8544Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85454u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_085454(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x8546Cu);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 8u;
  r3 = (r3) + (92u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 12u, r3);
  r14 = (base + 0x85468u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x85468u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85470u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085470(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85488u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x8547Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x8547Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x85484u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x85484u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8548Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08548C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x854A0u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x8549Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x8549Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x854A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0854A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x854AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x854AAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0854B2;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_0854C2;
L_0854B2:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_0854C2;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x854C2u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0854C2:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x854E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0854E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x854EEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x854F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x854F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x854F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0854F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85510u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85504u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x85504u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8550Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8550Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85514u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085514(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85524u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85520u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x85520u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85528u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085528(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r1 = 1u;
  r0 = (r0) + (20u);
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x85538u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x85538u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (24u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x85546u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x85546u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (28u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x85554u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x85554u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x85562u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x85562u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (36u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x85570u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x85570u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x855ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0855AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x855B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D57C(ctx); if (!rc_finish_call(ctx, base + 0x855B4u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x855CCu);
  r0 = r4;
  r2 = r3;
  r3 = r3 + 92u;
  r2 = (r2) + (8u);
  rc_wr32(r4 + 12u, r3);
  r3 = 0u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 20u, r3);
  rc_wr8(r4 + 24u, (uint8_t)r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x855D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0855D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 28u;
  r14 = (base + 0x855D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x855D8u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x855DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0855AC(ctx); if (!rc_finish_call(ctx, base + 0x855DEu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0855E6;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_0855EA;
L_0855E6:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_0855EA:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x855ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0855EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r6 = r1;
  if (r2 == 0u) goto L_085602;
  r0 = rc_rd32_a(base + 0x85620u);
  r1 = 1u;
  r14 = (base + 0x855FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0854A4(ctx); if (!rc_finish_call(ctx, base + 0x855FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_08560E;
L_085602:
  r0 = 28u;
  r14 = (base + 0x85608u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x85608u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x8560Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0855AC(ctx); if (!rc_finish_call(ctx, base + 0x8560Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08560E:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x85616u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08537C(ctx); if (!rc_finish_call(ctx, base + 0x85616u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x8561Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06ED00(ctx); if (!rc_finish_call(ctx, base + 0x8561Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85638u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085638(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85640u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085640(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85648u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085648(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x85668u);
  r0 = (r4) + (0u);
  r14 = (base + 0x85652u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x85652u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x8566Cu);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x85670u);
  r2 = rc_rd32_a(base + 0x85674u);
  r14 = (base + 0x85664u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x85664u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85678u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085678(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 464u;
  r4 = r13 + 20u;
  rc_wr32_a(r13 + 20u, r0);
  rc_wr32(r4 + 4u, r1);
  rc_wr32(r4 + 8u, r2);
  r1 = r3;
  rc_wr32_a(r13 + 484u, r3);
  r3 = rc_rd32_a(base + 0x8577Cu);
  r2 = r13 + 484u;
  r6 = rc_rd32_a(r13 + 496u);
  r0 = rc_rd32(r3 + 0u);
  if (r0 != r1) goto L_0856AA;
  r0 = rc_rd32(r3 + 4u);
  r1 = rc_rd32(r2 + 4u);
  if (r0 != r1) goto L_0856AA;
  r1 = rc_rd32(r3 + 8u);
  r3 = rc_rd32(r2 + 8u);
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0856AA;
  r4 = 1u; cpsr = rc_set_nz(cpsr, r4);
  goto L_085770;
L_0856AA:
  r5 = r13 + 420u;
  r1 = r13 + 20u;
  r0 = r5;
  r4 = r13 + 448u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r1 = r13 + 484u;
  r0 = r13 + 432u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r3 = 0u;
  rc_wr32_a(r13 + 448u, r3);
  r2 = rc_rd8(r4 + 12u);
  r1 = 1u;
  rc_wr32(r4 + 4u, r3);
  r2 &= ~r1;
  r1 = 2u;
  r2 &= ~r1;
  rc_wr8(r4 + 12u, (uint8_t)r2);
  rc_wr32(r4 + 8u, r3);
  r0 = (r4) + (0u);
  rc_wr32(r5 + 24u, r3);
  r14 = (base + 0x856DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085638(ctx); if (!rc_finish_call(ctx, base + 0x856DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x856E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05E57C(ctx); if (!rc_finish_call(ctx, base + 0x856E0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 36u;
L_0856E2:
  r0 = r4;
  r4 = (r4) + (24u);
  r14 = (base + 0x856EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCE8(ctx); if (!rc_finish_call(ctx, base + 0x856EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, r5, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0856E2;
  r0 = r13 + 448u;
  r3 = rc_rd8(r0 + 12u);
  { uint32_t _c = (r3 >> 1) & 1u; r2 = r3 << 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_0856FA;
  r14 = (base + 0x856FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05E568(ctx); if (!rc_finish_call(ctx, base + 0x856FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0856FA:
  r2 = r13 + 448u;
  r3 = r13 + 36u;
  rc_wr32_a(r13 + 448u, r3);
  r0 = rc_rd8(r2 + 12u);
  r5 = rc_rd32_a(base + 0x85780u);
  r1 = 16u;
  rc_wr32(r2 + 8u, r1);
  r1 = 1u;
  r1 |= r0;
  rc_wr8(r2 + 12u, (uint8_t)r1);
  r1 = rc_rd32(r5 + 0u);
  r3 = 0u;
  rc_wr32(r2 + 4u, r3);
  r0 = rc_rd32(r1 + 36u);
  r4 = 15u;
  r1 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r4);
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 12u, r3);
  r4 = 1u;
  r3 = 1u;
  rc_wr32_a(r13 + 8u, r4);
  r3 = (0u) - (r3);
  r4 = rc_rd32(r1 + 12u);
  r1 = r13 + 420u;
  r14 = (base + 0x8572Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  r3 = rc_rd32(r3 + 36u);
  r5 = rc_rd32(r3 + 64u);
  goto L_085760;
L_085738:
  r1 = (r4) + (0u);
  r14 = (base + 0x8573Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FEE8(ctx); if (!rc_finish_call(ctx, base + 0x8573Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  { uint32_t _c = (r3 >> 2) & 1u; r2 = r3 << 30; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_085768;
  { uint32_t _c = (r3 >> 3) & 1u; r2 = r3 << 29; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_08575E;
  r3 = rc_rd32(r0 + 20u);
  (void)rc_sub_f(&cpsr, r3, r6, 0u);
  if (rc_cond(cpsr, 1u)) goto L_085752;
  r4 = 1u; cpsr = rc_set_nz(cpsr, r4);
  goto L_08576A;
L_085752:
  r3 = rc_rd32(r3 + 48u);
  if (r3 == 0u) goto L_08575E;
  r3 = rc_rd32(r3 + 28u);
  if (r3 == r5) goto L_085768;
L_08575E:
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
L_085760:
  r0 = r13 + 448u;
  r3 = rc_rd32(r0 + 4u);
  if (r4 < r3) goto L_085738;
L_085768:
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_08576A:
  r0 = r13 + 448u;
  r14 = (base + 0x85770u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_05E490(ctx); if (!rc_finish_call(ctx, base + 0x85770u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_085770:
  r13 += 464u;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r13 += 12u;
  r3 = rc_rd32_a(r13 + 0u); r13 += 4u;
  r13 += 8u;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r3); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85784u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085784(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 284u;
  r4 = r13 + 176u;
  rc_wr32_a(r13 + 24u, r0);
  rc_wr32_a(r13 + 20u, r2);
  rc_wr32_a(r13 + 28u, r3);
  r3 = rc_rd32(r1 + 0u);
  r0 = r13 + 264u;
  r3 = r3 + 144u;
  r5 = (r1) + (0u);
  r3 = rc_rd32(r3 + 0u);
  r14 = (base + 0x8579Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 176u, r3);
  rc_wr32(r4 + 4u, r3);
  rc_wr32(r4 + 8u, r3);
  r3 = rc_rd8(r4 + 12u);
  r2 = 1u;
  r0 = (r4) + (0u);
  r3 &= ~r2;
  r2 = 2u;
  r3 &= ~r2;
  rc_wr8(r4 + 12u, (uint8_t)r3);
  r14 = (base + 0x857B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085640(ctx); if (!rc_finish_call(ctx, base + 0x857B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x857BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03240C(ctx); if (!rc_finish_call(ctx, base + 0x857BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r4 + 12u);
  { uint32_t _c = (r3 >> 1) & 1u; r0 = r3 << 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 4u)) goto L_0857C8;
  r0 = (r4) + (0u);
  r14 = (base + 0x857C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06E120(ctx); if (!rc_finish_call(ctx, base + 0x857C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0857C8:
  r4 = r13 + 176u;
  r3 = r13 + 32u;
  rc_wr32_a(r13 + 176u, r3);
  r2 = rc_rd8(r4 + 12u);
  r3 = 0u;
  rc_wr32(r4 + 4u, r3);
  r3 = 1u;
  r3 |= r2;
  r6 = 32u;
  r7 = r13 + 160u;
  rc_wr8(r4 + 12u, (uint8_t)r3);
  rc_wr32(r4 + 8u, r6);
  r0 = (r7) + (0u);
  r14 = (base + 0x857E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08CD20(ctx); if (!rc_finish_call(ctx, base + 0x857E6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85964u);
  r2 = rc_rd32_a(r13 + 20u);
  r0 = r7;
  r3 = rc_rd32(r3 + 0u);
  r1 = rc_rd32(r3 + 48u);
  rc_wr32_a(r13 + 0u, r2);
  r3 = r4;
  r2 = (r5) + (0u);
  rc_wr32_a(r13 + 4u, r6);
  r14 = (base + 0x857FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08CD4C(ctx); if (!rc_finish_call(ctx, base + 0x857FCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85968u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 28u);
  rc_wr32_a(r13 + 276u, r3);
  r3 = rc_rd32(r4 + 4u);
  (void)rc_sub_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_08583C;
  r1 = r13 + 276u;
  r0 = (r4) + (0u);
  r14 = (base + 0x85812u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0853D0(ctx); if (!rc_finish_call(ctx, base + 0x85812u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r3 = rc_add_f(&cpsr, r0, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_08583C;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_08583C;
  r0 = (r4) + (0u);
  r14 = (base + 0x85822u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0317CC(ctx); if (!rc_finish_call(ctx, base + 0x85822u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 0u;
  r5 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x8582Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0317CC(ctx); if (!rc_finish_call(ctx, base + 0x8582Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 0u;
  r3 = rc_rd32(r0 + 0u);
  r0 = (r4) + (0u);
  rc_wr32(r5 + 0u, r3);
  r14 = (base + 0x85838u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0317CC(ctx); if (!rc_finish_call(ctx, base + 0x85838u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 276u);
  rc_wr32(r0 + 0u, r3);
L_08583C:
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
  goto L_085950;
L_085840:
  r1 = (r7) + (0u);
  r14 = (base + 0x85846u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0317CC(ctx); if (!rc_finish_call(ctx, base + 0x85846u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r1 = r1 << 10;
  r5 = rc_rd32(r0 + 0u);
  r0 = (r5) + (0u);
  r14 = (base + 0x85852u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x85852u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_085870;
  r1 = 128u;
  r0 = (r5) + (0u);
  r1 = r1 << 14;
  r14 = (base + 0x85860u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FE2C(ctx); if (!rc_finish_call(ctx, base + 0x85860u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_08594E;
  r3 = rc_rd32(r5 + 44u);
  if (r3 == 0u) goto L_08594E;
  r5 = rc_rd32(r3 + 20u);
  if (r5 == 0u) goto L_08594E;
L_085870:
  if (r5 == 0u) goto L_08594E;
  r3 = rc_rd32(r5 + 88u);
  if (r3 == 0u) goto L_08594E;
  r3 = 128u;
  r4 = rc_rd32_a(r13 + 304u);
  r3 = r3 << 5;
  if (r4 == r3) goto L_0858C2;
  r0 = (r5) + (0u);
  r14 = (base + 0x8588Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x8588Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r13 + 252u;
  r4 = (r0) + (0u);
  r0 = rc_rd32_a(r13 + 276u);
  r14 = (base + 0x85894u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x85894u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r4 = r13 + 240u;
  r2 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x858A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x858A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 276u);
  r14 = (base + 0x858A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D2E4(ctx); if (!rc_finish_call(ctx, base + 0x858A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x858AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0048FC(ctx); if (!rc_finish_call(ctx, base + 0x858AEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x858B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0A7C(ctx); if (!rc_finish_call(ctx, base + 0x858B4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x858BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_037470(ctx); if (!rc_finish_call(ctx, base + 0x858BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 304u);
  if ((int32_t)r0 < (int32_t)r1) goto L_08594E;
L_0858C2:
  r0 = (r5) + (0u);
  r14 = (base + 0x858C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x858C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r13 + 228u;
  r3 = r6;
  { uint32_t _a = r0; r1 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r4 = rc_rd32(_a + 8u); r0 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r2); rc_wr32(_a + 8u, r4); r3 = _a + 12u; }
  r3 = rc_rd32(r5 + 48u);
  if (r3 == 0u) goto L_085904;
  r0 = rc_rd32(r3 + 20u);
  r4 = rc_rd32(r0 + 8u);
  r3 = rc_rd32(r4 + 0u);
  r3 = rc_rd32(r3 + 100u);
  rc_wr32_a(r13 + 20u, r3);
  r14 = (base + 0x858E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_039D0C(ctx); if (!rc_finish_call(ctx, base + 0x858E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 1u;
  r3 = rc_rd32_a(r13 + 20u);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x858EEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 216u;
  r3 = rc_rd32(r0 + 0u);
  r1 = r0;
  r3 = r3 + 144u;
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 0u);
  r14 = (base + 0x858FCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
L_085904:
  r4 = r13 + 264u;
  r6 = r13 + 192u;
  r2 = r4;
  r0 = (r6) + (0u);
  r1 = r13 + 228u;
  r14 = (base + 0x85912u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x85912u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 204u;
  r1 = (r6) + (0u);
  r14 = (base + 0x8591Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0B90(ctx); if (!rc_finish_call(ctx, base + 0x8591Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r13 + 208u;
  r2 = r13;
  rc_wr32_a(r13 + 8u, r5);
  { uint32_t _a = r3; r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r3 = _a + 8u; }
  { uint32_t _a = r2; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); r2 = _a + 8u; }
  r3 = rc_rd32_a(r13 + 204u);
  r0 = rc_rd32_a(r13 + 264u);
  r1 = rc_rd32(r4 + 4u);
  r2 = rc_rd32(r4 + 8u);
  r14 = (base + 0x85930u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085678(ctx); if (!rc_finish_call(ctx, base + 0x85930u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_08594E;
  r0 = rc_rd32(r5 + 88u);
  r1 = rc_rd32_a(r13 + 24u);
  r2 = rc_rd32_a(r13 + 28u);
  r14 = (base + 0x8593Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_071F70(ctx); if (!rc_finish_call(ctx, base + 0x8593Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 276u);
  if (r5 != r3) goto L_08594E;
  r0 = rc_rd32(r5 + 88u);
  r14 = (base + 0x8594Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04C798(ctx); if (!rc_finish_call(ctx, base + 0x8594Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_08595A;
L_08594E:
  r7 = rc_add_f(&cpsr, r7, 1u, 0u);
L_085950:
  r0 = r13 + 176u;
  r3 = rc_rd32(r0 + 4u);
  (void)rc_sub_f(&cpsr, r7, r3, 0u);
  if (rc_cond(cpsr, 2u)) goto L_08595A;
  goto L_085840;
L_08595A:
  r0 = r13 + 176u;
  r14 = (base + 0x85960u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_032B04(ctx); if (!rc_finish_call(ctx, base + 0x85960u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 284u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8596Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08596C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd8(r0 + 24u);
  r13 -= 44u;
  r4 = r0;
  r6 = r1;
  if (r3 != 0u) goto L_085A04;
  r2 = rc_rd32(r0 + 20u);
  r7 = rc_rd32(r2 + 24u);
  r2 = rc_rd32(r2 + 20u);
  if (r2 == 0u) goto L_0859BE;
  if (r7 == 0u) goto L_0859BE;
  r5 = r13 + 12u;
  r1 = 2u;
  rc_wr32(r5 + 8u, r2);
  r2 = 1u;
  rc_wr32(r5 + 16u, r3);
  rc_wr32(r5 + 20u, r3);
  rc_wr32_a(r13 + 12u, r1);
  r2 = (0u) - (r2);
  r1 = 3u;
  r3 = 1u;
  rc_wr32(r5 + 4u, r1);
  rc_wr32(r5 + 12u, r2);
  rc_wr8(r5 + 24u, (uint8_t)r3);
  r3 = rc_rd32(r6 + 48u);
  r0 = rc_rd32(r3 + 20u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x859ACu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 128u;
  r3 = r3 << 5;
  rc_wr32_a(r13 + 0u, r3);
  r2 = r7;
  r3 = r5;
  r1 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0x859BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085784(ctx); if (!rc_finish_call(ctx, base + 0x859BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0859BE:
  r3 = rc_rd32(r4 + 20u);
  r7 = rc_rd32(r3 + 28u);
  r3 = rc_rd32_a(base + 0x85A08u);
  r5 = rc_rd32(r3 + 0u);
  if (r5 == 0u) goto L_0859E0;
  if (r7 == 0u) goto L_0859E0;
  r0 = (r6) + (0u);
  r14 = (base + 0x859D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x859D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r7;
  r3 = 0u;
  r2 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x859E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0233F0(ctx); if (!rc_finish_call(ctx, base + 0x859E0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0859E0:
  r3 = rc_rd32(r4 + 20u);
  r1 = rc_rd32(r3 + 32u);
  r3 = rc_rd32_a(base + 0x85A0Cu);
  r0 = rc_rd32(r3 + 0u);
  if (r0 == 0u) goto L_0859F4;
  if (r1 == 0u) goto L_0859F4;
  r14 = (base + 0x859F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0671EC(ctx); if (!rc_finish_call(ctx, base + 0x859F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0859F4:
  r3 = rc_rd32(r4 + 20u);
  r0 = rc_rd32(r3 + 36u);
  if (r0 == 0u) goto L_085A00;
  r14 = (base + 0x85A00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08E334(ctx); if (!rc_finish_call(ctx, base + 0x85A00u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_085A00:
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r4 + 24u, (uint8_t)r3);
L_085A04:
  r13 += 44u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 *= r1;
  { uint32_t _c = (r0 >> 11) & 1u; r0 = (uint32_t)((int32_t)r0 >> 12); cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0;
  r3 = (uint32_t)((int32_t)r2 >> 31);
  r0 = (r1) + (0u);
  r1 = (uint32_t)((int32_t)r1 >> 31);
  r14 = (base + 0x85A26u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABC6C(ctx); if (!rc_finish_call(ctx, base + 0x85A26u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r1 << 20;
  r0 = r0 >> 12;
  r0 |= r1;
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x85A38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00B6AC(ctx); if (!rc_finish_call(ctx, base + 0x85A38u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85A44u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 8u, (uint8_t)r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A50(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A54(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A58u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A58(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A5C(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A60(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85A70u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A74(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85A7Cu);
  r0 = rc_add_f(&cpsr, r0, 32u, 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85A88u);
  r0 = rc_add_f(&cpsr, r0, 64u, 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85A94u);
  r0 = rc_add_f(&cpsr, r0, 96u, 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85A98u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085A98(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85A9Cu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85AA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085AA0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85AA8u);
  r0 = rc_add_f(&cpsr, r0, 32u, 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85AACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085AAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85AB4u);
  r0 = rc_add_f(&cpsr, r0, 64u, 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85AB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085AB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85AC0u);
  r0 = rc_add_f(&cpsr, r0, 96u, 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85AC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085AC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85AC8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85ACCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085ACC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85AD4u);
  r0 = rc_add_f(&cpsr, r0, 32u, 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85AD8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085AD8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85AE0u);
  r0 = rc_add_f(&cpsr, r0, 64u, 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85AE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085AE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85AF4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85AF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E4C(ctx); if (!rc_finish_call(ctx, base + 0x85AF0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85AF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085AF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x85B00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x85B00u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85B08u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85B0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085B0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85B1Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85B18u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85B18u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85B20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085B20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85B30u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85B2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85B2Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85B34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085B34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r5 = (r0) + (0u);
  r14 = (base + 0x85B3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AF8(ctx); if (!rc_finish_call(ctx, base + 0x85B3Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85B64u);
  r6 = r5;
  r6 = r6 + 16u;
  r3 = r3 + 8u;
  r4 = r5;
  rc_wr32(r5 + 0u, r3);
  r4 = r4 + 20u;
  r0 = (r6) + (0u);
  r14 = (base + 0x85B50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x85B50u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x85B56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x85B56u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r5 + 24u, r6);
  rc_wr32(r5 + 28u, r6);
  r0 = (r5) + (0u);
  rc_wr32(r5 + 32u, r4);
  rc_wr32(r5 + 36u, r4);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85B68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085B68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85B70u);
  r0 = rc_add_f(&cpsr, r0, 96u, 0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85B74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085B74(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x85B7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x85B7Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85B84u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85B88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085B88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85B98u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85B94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85B94u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85B9Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085B9C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85BACu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85BA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85BA8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85BB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085BB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x85BB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085B74(ctx); if (!rc_finish_call(ctx, base + 0x85BB8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85BCCu);
  r0 = r4;
  r3 = r3 + 80u;
  rc_wr32(r4 + 0u, r3);
  r0 = (r0) + (32u);
  r14 = (base + 0x85BC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x85BC6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85BD0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085BD0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x85BD4u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85BD8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085BD8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x85BE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x85BE0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85BE8u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85BECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085BEC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85BFCu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85BF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85BF8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85C10u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85C0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85C0Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x85C1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085BD8(ctx); if (!rc_finish_call(ctx, base + 0x85C1Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85C28u);
  r0 = r4;
  r3 = (r3) + (24u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C2C(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C30(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C34(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C38(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 252u;
  r3 = r3 << 1;
  r0 = rc_rd32((r0 + r3));
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x85C50u) + 4u);
  { uint32_t _o2 = 0x10u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C58u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_085C58(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 28u);
  r0 = rc_rd32(r3 + 64u);
  r14 = (base + 0x85C62u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_06B2B0(ctx); if (!rc_finish_call(ctx, base + 0x85C62u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  r0 ^= r3;
  r0 = r0 & 0xFFu;
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = r0;
  r0 = (r0) + (24u);
  r3 = rc_rd32(r3 + 12u);
  r1 = rc_rd32(r3 + 64u);
  r14 = (base + 0x85C7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x85C7Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x85C84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x85C84u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x85C8Cu);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85C90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085C90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85CA0u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85C9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85C9Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85CA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085CA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85CB4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85CB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85CB0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85CB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085CB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = (uint32_t)((int32_t)r1 >> 31);
  r1 = rc_sub_f(&cpsr, r3, r1, 0u);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 >> 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr8(r0 + 16u, (uint8_t)r1);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85CC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085CC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = rc_rd32(r0 + 28u);
  r3 = rc_rd32(r4 + 12u);
  r1 = rc_rd32(r3 + 40u);
  r14 = (base + 0x85CD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x85CD2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 12u);
  r0 = rc_rd32(r4 + 32u);
  r1 = rc_rd32(r3 + 44u);
  r14 = (base + 0x85CDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x85CDCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85CE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085CE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = rc_rd32(r0 + 36u);
  r3 = rc_rd32(r4 + 12u);
  r1 = rc_rd32(r3 + 48u);
  r14 = (base + 0x85CEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0x85CEEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 24u);
  r14 = (base + 0x85CF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04248C(ctx); if (!rc_finish_call(ctx, base + 0x85CF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85CF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085CF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 16u;
  r6 = r0;
  r0 = r1;
  r4 = (r2) + (0u);
  r14 = (base + 0x85D06u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x85D06u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x85D0Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02FCCC(ctx); if (!rc_finish_call(ctx, base + 0x85D0Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 4u;
  r1 = r5;
  r2 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x85D1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D8C(ctx); if (!rc_finish_call(ctx, base + 0x85D1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x85D20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_03745C(ctx); if (!rc_finish_call(ctx, base + 0x85D20u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32(r6 + 12u);
  r1 = rc_rd32(r4 + 32u);
  r5 = r0;
  r0 = (r1) + (0u);
  r14 = (base + 0x85D2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A18(ctx); if (!rc_finish_call(ctx, base + 0x85D2Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r5, r0, 0u);
  if (rc_cond(cpsr, 13u)) goto L_085D34;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_085D46;
L_085D34:
  r1 = rc_rd32(r4 + 28u);
  r0 = (r1) + (0u);
  r14 = (base + 0x85D3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A18(ctx); if (!rc_finish_call(ctx, base + 0x85D3Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = (uint32_t)((int32_t)r5 >> 31);
  r3 = r0 >> 31;
  (void)rc_sub_f(&cpsr, r5, r0, 0u);
  r2 = rc_add_f(&cpsr, r2, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r0 = r2 & 0xFFu;
L_085D46:
  r13 += 16u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85D4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085D4C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r5 = r0;
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r7 = rc_rd32(r0 + 4u);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_085D6C;
L_085D58:
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x85D60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_034BF8(ctx); if (!rc_finish_call(ctx, base + 0x85D60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  (void)rc_sub_f(&cpsr, r3, r6, 0u);
  if (rc_cond(cpsr, 1u)) goto L_085D6A;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_085D72;
L_085D6A:
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
L_085D6C:
  if ((int32_t)r4 < (int32_t)r7) goto L_085D58;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_085D72:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85D74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085D74(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r4 = r0;
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r7 = rc_rd32(r0 + 4u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_085D90;
L_085D80:
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x85D88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_034BF8(ctx); if (!rc_finish_call(ctx, base + 0x85D88u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  if (r3 == r6) goto L_085D9C;
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_085D90:
  if ((int32_t)r5 < (int32_t)r7) goto L_085D80;
  r0 = (r4) + (0u);
  r1 = 0u;
  r14 = (base + 0x85D9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_034BF8(ctx); if (!rc_finish_call(ctx, base + 0x85D9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_085D9C:
  r0 = (r0) + (4u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85DA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085DA0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85DB4u);
  r4 = r0;
  r3 = (r3) + (24u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85DAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085BEC(ctx); if (!rc_finish_call(ctx, base + 0x85DAEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85DB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085DB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85DCCu);
  r4 = r0;
  r3 = (r3) + (80u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85DC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085B88(ctx); if (!rc_finish_call(ctx, base + 0x85DC6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85DD0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085DD0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85DE4u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85DDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085B0C(ctx); if (!rc_finish_call(ctx, base + 0x85DDEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85DE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085DE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85DF8u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85DF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85DF4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85DFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085DFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85E0Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85E08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85E08u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85E10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085E10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85E24u);
  r4 = r0;
  r3 = (r3) + (96u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85E1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085DE8(ctx); if (!rc_finish_call(ctx, base + 0x85E1Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85E28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085E28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85E38u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85E34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85E34u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85E3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085E3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85E4Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85E48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85E48u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85E50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085E50(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85E64u);
  r4 = r0;
  r3 = (r3) + (40u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85E5Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085E28(ctx); if (!rc_finish_call(ctx, base + 0x85E5Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85E68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085E68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85E78u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85E74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85E74u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85E7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085E7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85E8Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85E88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85E88u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85E90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085E90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85EA4u);
  r4 = r0;
  r3 = (r3) + (112u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85E9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085E68(ctx); if (!rc_finish_call(ctx, base + 0x85E9Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85EA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085EA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85EB8u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85EB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85EB4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85EBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085EBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85ECCu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85EC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85EC8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85ED0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085ED0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85EE4u);
  r4 = r0;
  r3 = (r3) + (56u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85EDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085EA8(ctx); if (!rc_finish_call(ctx, base + 0x85EDEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85EE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085EE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85EF8u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85EF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85EF4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85EFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085EFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85F0Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85F08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85F08u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85F10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085F10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85F24u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85F1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085EE8(ctx); if (!rc_finish_call(ctx, base + 0x85F1Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85F28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085F28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85F3Cu);
  r4 = r0;
  r3 = (r3) + (72u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85F36u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085C90(ctx); if (!rc_finish_call(ctx, base + 0x85F36u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85F40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085F40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85F50u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85F4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85F4Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85F54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085F54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85F64u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85F60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85F60u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85F68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085F68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85F7Cu);
  r4 = r0;
  r3 = (r3) + (16u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85F76u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085F40(ctx); if (!rc_finish_call(ctx, base + 0x85F76u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85F80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085F80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85F90u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85F8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85F8Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85F94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085F94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85FA4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85FA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85FA0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85FA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085FA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85FBCu);
  r4 = r0;
  r3 = (r3) + (88u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85FB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085F80(ctx); if (!rc_finish_call(ctx, base + 0x85FB6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85FC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085FC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85FD0u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85FCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85FCCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85FD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085FD4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85FE4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85FE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x85FE0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x85FE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_085FE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x85FFCu);
  r4 = r0;
  r3 = (r3) + (32u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x85FF6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085FC0(ctx); if (!rc_finish_call(ctx, base + 0x85FF6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86000u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086000(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86010u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x8600Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x8600Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86014u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086014(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86024u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86020u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x86020u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86028u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086028(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86040u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 104u;
  r3 = (r3) + (200u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 16u, r3);
  r14 = (base + 0x8603Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_086000(ctx); if (!rc_finish_call(ctx, base + 0x8603Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86044u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086044(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_086052;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x86052u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_086052:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86054u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086054(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86058u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086058(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8605Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08605C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_08606A;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x8606Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08606A:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8606Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08606C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86070u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086070(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86074u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086074(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_086082;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x86082u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_086082:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86084u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086084(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86088u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086088(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8608Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08608C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x86094u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x86094u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x8609Cu);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x860A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0860A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x860A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08608C(ctx); if (!rc_finish_call(ctx, base + 0x860A8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x860B4u);
  r0 = r4;
  r3 = (r3) + (96u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x860B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0860B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_0860C6;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x860C6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0860C6:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x860C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0860C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x860CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0860CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x860D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0860D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x860D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x860D8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x860E0u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x860E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0860E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x860ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0860D0(ctx); if (!rc_finish_call(ctx, base + 0x860ECu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x86100u);
  r0 = r4;
  r3 = r3 + 40u;
  rc_wr32(r4 + 0u, r3);
  r0 = (r0) + (16u);
  r14 = (base + 0x860FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x860FAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86104u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086104(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_086112;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x86112u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_086112:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86114u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086114(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86118u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086118(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8611Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08611C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x86124u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x86124u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x8612Cu);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86130u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086130(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x86138u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_08611C(ctx); if (!rc_finish_call(ctx, base + 0x86138u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x86144u);
  r0 = r4;
  r3 = (r3) + (112u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86148u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086148(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_086156;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x86156u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_086156:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86158u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086158(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8615Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08615C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86160u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086160(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x86168u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x86168u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x86170u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86174u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086174(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x8617Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_086160(ctx); if (!rc_finish_call(ctx, base + 0x8617Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x86188u);
  r0 = r4;
  r3 = (r3) + (56u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8618Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08618C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_08619A;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x8619Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08619A:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8619Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08619C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x861A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0861A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x861A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0861A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x861ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x861ACu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x861B4u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x861B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0861B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x861C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0861A4(ctx); if (!rc_finish_call(ctx, base + 0x861C0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x861CCu);
  r0 = r4;
  r3 = (r3) + (128u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x861D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0861D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_0861DE;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x861DEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0861DE:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x861E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0861E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x861E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0861E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x861E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0861E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_0861F6;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x861F6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0861F6:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x861F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0861F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x861FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0861FC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86200u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086200(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x86208u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x86208u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x86210u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86214u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086214(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x8621Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_086200(ctx); if (!rc_finish_call(ctx, base + 0x8621Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x86228u);
  r0 = r4;
  r3 = (r3) + (16u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8622Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08622C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_08623A;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x8623Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08623A:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8623Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08623C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86240u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086240(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86244u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086244(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x8624Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x8624Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x86254u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86258u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086258(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x86260u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_086244(ctx); if (!rc_finish_call(ctx, base + 0x86260u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x86274u);
  r0 = r4;
  r3 = r3 + 88u;
  rc_wr32(r4 + 0u, r3);
  r0 = (r0) + (24u);
  r14 = (base + 0x8626Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x8626Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86278u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086278(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_086286;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x86286u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_086286:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86288u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086288(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8628Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08628C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86290u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086290(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x86298u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x86298u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x862A0u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x862A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0862A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x862ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_086290(ctx); if (!rc_finish_call(ctx, base + 0x862ACu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x862B8u);
  r0 = r4;
  r3 = (r3) + (32u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x862BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0862BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_0862CA;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x862CAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0862CA:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x862CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0862CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x862D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0862D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x862D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0862D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x862DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085A30(ctx); if (!rc_finish_call(ctx, base + 0x862DCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x862E4u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x862E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0862E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x862F0u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x862F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0862F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x862FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0862D4(ctx); if (!rc_finish_call(ctx, base + 0x862FCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r14 = (base + 0x86304u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0862E8(ctx); if (!rc_finish_call(ctx, base + 0x86304u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x8631Cu);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 104u;
  r3 = r3 + 200u;
  rc_wr32(r4 + 0u, r2);
  rc_wr32(r4 + 16u, r3);
  r0 = (r0) + (24u);
  r14 = (base + 0x86318u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x86318u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86320u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086320(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_08632E;
  r3 = rc_rd32(r1 + 0u);
  r0 = (r1) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x8632Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08632E:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86330u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086330(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86334u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086334(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 12u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86338u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086338(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86358u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 104u;
  r3 = (r3) + (200u);
  rc_wr32(r0 + 0u, r2);
  rc_wr32(r0 + 16u, r3);
  r14 = (base + 0x8634Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_086000(ctx); if (!rc_finish_call(ctx, base + 0x8634Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x86352u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x86352u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8635Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08635C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86374u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86368u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x86368u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8636Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8636Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86378u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086378(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86390u);
  r4 = r0;
  r3 = (r3) + (32u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86386u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085FC0(ctx); if (!rc_finish_call(ctx, base + 0x86386u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8638Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8638Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86394u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086394(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x863ACu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x863A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x863A0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x863A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x863A6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x863B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0863B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x863C8u);
  r4 = r0;
  r3 = (r3) + (88u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x863BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085F80(ctx); if (!rc_finish_call(ctx, base + 0x863BEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x863C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x863C4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x863CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0863CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x863E4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x863D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x863D8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x863DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x863DEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x863E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0863E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86400u);
  r4 = r0;
  r3 = (r3) + (16u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x863F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085F40(ctx); if (!rc_finish_call(ctx, base + 0x863F6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x863FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x863FCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86404u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086404(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x8641Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86410u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x86410u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x86416u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x86416u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86420u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086420(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86438u);
  r4 = r0;
  r3 = (r3) + (72u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x8642Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085C90(ctx); if (!rc_finish_call(ctx, base + 0x8642Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x86434u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x86434u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8643Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08643C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86454u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86448u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x86448u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8644Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8644Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86458u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086458(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86470u);
  r4 = r0;
  r3 = (r3) + (128u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86466u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085EE8(ctx); if (!rc_finish_call(ctx, base + 0x86466u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8646Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8646Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86474u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086474(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x8648Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86480u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x86480u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x86486u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x86486u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86490u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086490(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x864A8u);
  r4 = r0;
  r3 = (r3) + (56u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x8649Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085EA8(ctx); if (!rc_finish_call(ctx, base + 0x8649Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x864A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x864A4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x864ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0864AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x864C4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x864B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x864B8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x864BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x864BEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x864C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0864C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x864E0u);
  r4 = r0;
  r3 = (r3) + (112u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x864D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085E68(ctx); if (!rc_finish_call(ctx, base + 0x864D6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x864DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x864DCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x864E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0864E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x864FCu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x864F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x864F0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x864F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x864F6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86500u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086500(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86518u);
  r4 = r0;
  r3 = (r3) + (40u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x8650Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085E28(ctx); if (!rc_finish_call(ctx, base + 0x8650Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x86514u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x86514u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8651Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08651C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86534u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86528u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x86528u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8652Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8652Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86538u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086538(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86550u);
  r4 = r0;
  r3 = (r3) + (96u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86546u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085DE8(ctx); if (!rc_finish_call(ctx, base + 0x86546u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8654Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8654Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86554u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086554(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x8656Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86560u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x86560u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x86566u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x86566u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86570u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086570(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86588u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x8657Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085B0C(ctx); if (!rc_finish_call(ctx, base + 0x8657Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x86584u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x86584u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x8658Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_08658C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x865A4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86598u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x86598u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8659Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8659Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x865A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0865A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x865C0u);
  r4 = r0;
  r3 = (r3) + (80u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x865B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085B88(ctx); if (!rc_finish_call(ctx, base + 0x865B6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x865BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x865BCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x865C4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0865C4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x865DCu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x865D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x865D0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x865D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x865D6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x865E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0865E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x865F8u);
  r4 = r0;
  r3 = (r3) + (24u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x865EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085BEC(ctx); if (!rc_finish_call(ctx, base + 0x865EEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x865F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x865F4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x865FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0865FC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x86614u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x86608u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_085AE4(ctx); if (!rc_finish_call(ctx, base + 0x86608u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x8660Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x8660Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86618u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086618(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x86620u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_088838(ctx); if (!rc_finish_call(ctx, base + 0x86620u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  r0 = r4;
  rc_wr8(r4 + 16u, (uint8_t)r3);
  r0 = (r0) + (32u);
  r14 = (base + 0x8662Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04248C(ctx); if (!rc_finish_call(ctx, base + 0x8662Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86630u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086630(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x86638u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_088838(ctx); if (!rc_finish_call(ctx, base + 0x86638u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 24u);
  r14 = (base + 0x8663Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04248C(ctx); if (!rc_finish_call(ctx, base + 0x8663Eu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 36u);
  r14 = (base + 0x86644u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_04248C(ctx); if (!rc_finish_call(ctx, base + 0x86644u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86648u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086648(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x8664Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x8664Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_08665A;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x8665Au) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08665A:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86660u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086660(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x86666u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x86666u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_086672;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x86672u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_086672:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86678u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086678(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x8667Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x8667Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_08668A;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x8668Au) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08668A:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86690u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086690(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x86696u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x86696u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_0866A2;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x866A2u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0866A2:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x866A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0866A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x866AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x866AEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_0866BA;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x866BAu) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0866BA:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x866C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0866C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x866C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x866C6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_0866D2;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x866D2u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0866D2:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x866D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0866D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x866DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x866DEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_0866EA;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x866EAu) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0866EA:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x866F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0866F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x866F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x866F6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_086702;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x86702u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_086702:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86708u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086708(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x8670Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x8670Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_08671A;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x8671Au) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08671A:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86720u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086720(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x86726u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x86726u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_086732;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x86732u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_086732:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86738u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086738(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x8673Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x8673Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_08674A;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x8674Au) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_08674A:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86750u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_086750(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x86756u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x86756u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_086762;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x86762u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_086762:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x86768u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

