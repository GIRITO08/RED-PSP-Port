#include "recomp_helpers.h"
#include "recomp_decls.h"

void fn_000BB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32_a(_a + 0u, r3); rc_wr32_a(_a + 4u, r14); r13 = _wb; }
  r3 = rc_rd32_a((base + 0xBC0u) + 52u);
  { uint32_t _o2 = 0x0u; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    r0 = rc_rd32_a((base + 0xBC8u) + 48u);
  }
  if (rc_cond(cpsr, 1u)) {
    r1 = rc_rd32_a((base + 0xBCCu) + 48u);
  }
  if (rc_cond(cpsr, 1u)) {
    r14 = (base + 0xBCCu) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, (base + 0x324u) | 0u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  }
  r0 = rc_rd32_a((base + 0xBD4u) + 44u);
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 0u); uint32_t _a = (r0 + 0u); r3 = rc_rd32(_a); }
  if (r3 == 0x0u) goto L_000BEC;
  r3 = rc_rd32_a((base + 0xBE4u) + 32u);
  { uint32_t _o2 = 0x0u; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = (base + 0xBECu); uint32_t _res = _o2; r14 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r3); return;
  }
L_000BEC:
  { uint32_t _a = r13; uint32_t _wb = (r13 + 8u); r3 = rc_rd32_a(_a + 0u); r14 = rc_rd32_a(_a + 4u); r13 = _wb; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xC14u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_000C14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0xC1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B0B30(ctx); if (!rc_finish_call(ctx, base + 0xC1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0xC28u);
  r1 = rc_rd32_a(base + 0xC2Cu);
  r2 = rc_rd32_a(base + 0xC30u);
  r14 = (base + 0xC24u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0xC24u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xC34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000C34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_rd32_a(base + 0xCF4u);
  r0 = (r4) + (0u);
  r14 = (base + 0xC3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0xC3Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32_a(base + 0xCF8u);
  r0 = (r5) + (0u);
  r14 = (base + 0xC46u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0xC46u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32_a(base + 0xCFCu);
  r1 = r5;
  r2 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0xC52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0xC52u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0xC56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0013F0(ctx); if (!rc_finish_call(ctx, base + 0xC56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0xD00u);
  r2 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0xC60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA2A4(ctx); if (!rc_finish_call(ctx, base + 0xC60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0xC66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0xC66u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32_a(base + 0xD04u);
  r0 = (r5) + (0u);
  r14 = (base + 0xC6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0xC6Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r2 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0xC78u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0xC78u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0xC7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001974(ctx); if (!rc_finish_call(ctx, base + 0xC7Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0xD08u);
  r2 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0xC86u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA2A4(ctx); if (!rc_finish_call(ctx, base + 0xC86u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0xC8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0xC8Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32_a(base + 0xD0Cu);
  r0 = (r5) + (0u);
  r14 = (base + 0xC94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0xC94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r2 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0xC9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0xC9Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0xCA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F28(ctx); if (!rc_finish_call(ctx, base + 0xCA2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0xD10u);
  r2 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0xCACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA2A4(ctx); if (!rc_finish_call(ctx, base + 0xCACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0xCB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0xCB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32_a(base + 0xD14u);
  r0 = (r5) + (0u);
  r14 = (base + 0xCBAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0xCBAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r2 = r0;
  r0 = (r6) + (0u);
  r14 = (base + 0xCC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0xCC4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0xCC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F18(ctx); if (!rc_finish_call(ctx, base + 0xCC8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0xD18u);
  r2 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0xCD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA2A4(ctx); if (!rc_finish_call(ctx, base + 0xCD2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0xCD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0xCD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0xCDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0xCDEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r2 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0xD1Cu);
  r14 = (base + 0xCE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0xCE8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0xD20u);
  r1 = rc_rd32_a(base + 0xD24u);
  r2 = 0u;
  r14 = (base + 0xCF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA2A4(ctx); if (!rc_finish_call(ctx, base + 0xCF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xD28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000D28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = r0;
  r1 = r3;
  r0 = r2;
  if (r5 == 1u) goto L_000D44;
  if (r5 == 2u) goto L_000D4A;
  if (r5 != 0u) goto L_000D50;
  r14 = (base + 0xD42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001C64(ctx); if (!rc_finish_call(ctx, base + 0xD42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_000D4E;
L_000D44:
  r14 = (base + 0xD48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0019EC(ctx); if (!rc_finish_call(ctx, base + 0xD48u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_000D4E;
L_000D4A:
  r14 = (base + 0xD4Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0019C0(ctx); if (!rc_finish_call(ctx, base + 0xD4Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_000D4E:
  rc_wr16(r4 + 0u, (uint16_t)r0);
L_000D50:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xD54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000D54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xD5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000D5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r0 = rc_sub_f(&cpsr, r3, 1u, 0u);
  r3 |= r0;
  { uint32_t _c = (r3 >> 30) & 1u; r0 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xD68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000D68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 0u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xD6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000D6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32(r0 + 0u);
  r1 = r3 - r1;
  rc_wr32(r0 + 0u, r1);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_000D7C;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_000D82;
L_000D7C:
  r3 = 0u;
  rc_wr32(r0 + 0u, r3);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_000D82:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xD84u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000D84(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 0u, r1);
  rc_wr32(r0 + 4u, r2);
  rc_wr32(r0 + 8u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xD8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000D8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r3 = r1;
  r0 = r2;
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_rd32(r2 + 0u);
  r5 = rc_rd32(r3 + 4u);
  r1 = r1 - r2;
  r2 = rc_rd32(r0 + 4u);
  r2 = r5 - r2;
  r5 = rc_rd32(r3 + 8u);
  r3 = rc_rd32(r0 + 8u);
  r0 = r4;
  r3 = r5 - r3;
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xDB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000DB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 16u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xDB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000DB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = r0;
  r3 = r3 + 80u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 != 0u) goto L_000DC6;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_000DC6:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xDC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000DC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32(r0 + 16u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_000DD4;
  r0 = rc_rd32_a(base + 0xDD8u);
  goto L_000DD6;
L_000DD4:
  r0 = rc_rd16(r3 + 24u);
L_000DD6:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xDDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000DDC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd32(r0 + 16u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_000DE8;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_000DEE;
L_000DE8:
  r2 = rc_rd32(r3 + 20u);
  r3 = rc_rd32(r0 + 48u);
  r0 = rc_sub_f(&cpsr, r2, r3, 0u);
L_000DEE:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xDF0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000DF0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 16u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_000DFC;
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  goto L_000DFE;
L_000DFC:
  r1 = rc_rd32(r3 + 20u);
L_000DFE:
  r0 = r0 + 48u;
  if ((int32_t)r1 >= (int32_t)0u) goto L_000E06;
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
L_000E06:
  r14 = (base + 0xE0Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D68(ctx); if (!rc_finish_call(ctx, base + 0xE0Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xE0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000E0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd32(r0 + 4u);
  r3 = rc_rd32(r0 + 0u);
  r2 = r2 << 4;
  r0 = rc_add_f(&cpsr, r2, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xE18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000E18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r1 = r1 << 2;
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xE20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000E20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 4u);
  r2 = r3 << 1;
  r3 = r2 + r3;
  r2 = rc_rd32(r0 + 0u);
  r3 = r3 << 2;
  r0 = rc_add_f(&cpsr, r3, r2, 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xE30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000E30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd32(r0 + 4u);
  r3 = rc_rd32(r0 + 0u);
  r2 = r2 << 2;
  r0 = rc_add_f(&cpsr, r2, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xE3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000E3C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r4 = rc_rd32(r0 + 20u);
  r5 = rc_add_f(&cpsr, r5, 20u, 0u);
  goto L_000E4A;
L_000E46:
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _a = r4; rc_wr32(_a + 0u, r3); r4 = _a + 4u; }
L_000E4A:
  r0 = (r5) + (0u);
  r14 = (base + 0xE50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E30(ctx); if (!rc_finish_call(ctx, base + 0xE50u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r4 != r0) goto L_000E46;
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xE58u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000E58(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 20u;
  r5 = r0;
  rc_wr32_a(r13 + 12u, r2);
  r3 = rc_rd32(r0 + 36u);
  r7 = r1;
  if (r3 == 0u) goto L_000EAC;
  r0 = rc_rd32_a(base + 0xEB0u);
  r14 = (base + 0xE6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0xE6Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 8u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_000E78;
  r4 = rc_rd32_a(base + 0xEB4u);
  goto L_000E7A;
L_000E78:
  r4 = rc_rd32_a(base + 0xEB8u);
L_000E7A:
  r3 = rc_rd8(r5 + 12u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_000E84;
  r6 = rc_rd32_a(base + 0xEB8u);
  goto L_000E86;
L_000E84:
  r6 = rc_rd32_a(base + 0xEBCu);
L_000E86:
  r1 = (r7) + (0u);
  r0 = rc_rd32(r5 + 0u);
  r14 = (base + 0xE8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0019B8(ctx); if (!rc_finish_call(ctx, base + 0xE8Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(r13 + 12u);
  r1 = r4;
  rc_wr32_a(r13 + 0u, r2);
  r2 = r6;
  r3 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0xEC0u);
  r14 = (base + 0xE9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0xE9Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 36u);
  r1 = r7;
  r2 = rc_rd32_a(r13 + 12u);
  r3 = rc_rd32(r0 + 0u);
  r4 = rc_rd32(r3 + 4u);
  r3 = (r5) + (0u);
  r14 = (base + 0xEACu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_000EAC:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xEC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000EC4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 16u);
  r4 = r0;
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_000EF4;
  r5 = rc_rd32(r3 + 48u);
  r3 = rc_rd32_a(base + 0xF08u);
  r6 = rc_rd16(r3 + 0u);
  goto L_000EE8;
L_000ED6:
  r3 = rc_rd16(r5 + 8u);
  if (r3 != r6) goto L_000EE6;
  r1 = rc_rd16(r5 + 0u);
  r2 = rc_rd32(r5 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0xEE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E58(ctx); if (!rc_finish_call(ctx, base + 0xEE6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_000EE6:
  r5 = rc_add_f(&cpsr, r5, 12u, 0u);
L_000EE8:
  r0 = rc_rd32(r4 + 16u);
  r0 = (r0) + (48u);
  r14 = (base + 0xEF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E20(ctx); if (!rc_finish_call(ctx, base + 0xEF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 != r0) goto L_000ED6;
L_000EF4:
  r3 = 0u;
  rc_wr32(r4 + 0u, r3);
  rc_wr32(r4 + 4u, r3);
  rc_wr32(r4 + 8u, r3);
  rc_wr8(r4 + 12u, (uint8_t)r3);
  rc_wr32(r4 + 16u, r3);
  rc_wr32(r4 + 36u, r3);
  rc_wr32(r4 + 40u, r3);
  rc_wr32(r4 + 44u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xF0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000F0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (4u);
  r14 = (base + 0xF14u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_120224(ctx); if (!rc_finish_call(ctx, base + 0xF14u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xF18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000F18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r1 = (r1) + (4u);
  r14 = (base + 0xF22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_120324(ctx); if (!rc_finish_call(ctx, base + 0xF22u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xF28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000F28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 0u);
  r4 = r0;
  r5 = r1;
  r3 = rc_rd32(r3 + 36u);
  r6 = r2;
  if (r1 >= r3) goto L_000F52;
  r0 = (r0) + (20u);
  r14 = (base + 0xF3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E18(ctx); if (!rc_finish_call(ctx, base + 0xF3Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r0 + 0u, r6);
  r0 = rc_rd32(r4 + 16u);
  if (r0 == 0u) goto L_000F52;
  r1 = (r5) + (0u);
  r14 = (base + 0xF4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001434(ctx); if (!rc_finish_call(ctx, base + 0xF4Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  goto L_000F54;
L_000F52:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_000F54:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xF58u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000F58(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = rc_rd32(r0 + 0u);
  r5 = (r2) + (0u);
  r14 = (base + 0xF64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0019EC(ctx); if (!rc_finish_call(ctx, base + 0xF64u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r5;
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0xF6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000F28(ctx); if (!rc_finish_call(ctx, base + 0xF6Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xF70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000F70(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 4u;
  r14 = (base + 0xF78u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0xF78u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xF7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000F7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0xF84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000F70(ctx); if (!rc_finish_call(ctx, base + 0xF84u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xF88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000F88(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 4u;
  r14 = (base + 0xF90u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0xF90u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xF94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000F94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0xF9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000F88(ctx); if (!rc_finish_call(ctx, base + 0xF9Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xFA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000FA0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 2;
  r1 = (r3) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0xFACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000F94(ctx); if (!rc_finish_call(ctx, base + 0xFACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xFB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000FB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_000FE2;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_000FD4;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0xFD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000F7C(ctx); if (!rc_finish_call(ctx, base + 0xFD0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_000FE2;
L_000FD4:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0xFE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000FA0(ctx); if (!rc_finish_call(ctx, base + 0xFE0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_000FE2:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0xFE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_000FE8(ArmCtx *ctx) {
  uint32_t arr = ctx->r[0], req = ctx->r[1];
  uint32_t cap = rc_rd32_a(arr + 8u);
  if (__builtin_expect(req <= cap, 1)) {
    rc_set_pc_bx(ctx, ctx->r[14]);
    return;
  }
  uint32_t grow = (cap <= 15u) ? 2u : (cap >> 3);
  ctx->r[1] = req + grow;
  fn_000FB0(ctx);
}

void fn_001004(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r5) + (r1);
  r14 = (base + 0x1012u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000FE8(ctx); if (!rc_finish_call(ctx, base + 0x1012u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r5 = (r3) + (r5);
  rc_wr32(r4 + 4u, r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x101Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00101C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1024u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001024(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x102Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00101C(ctx); if (!rc_finish_call(ctx, base + 0x102Au, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x102Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00102C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 20u;
  r4 = (r0) + (0u);
  rc_wr32_a(r13 + 12u, r2);
  r0 = rc_rd32(r0 + 0u);
  r14 = (base + 0x103Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001994(ctx); if (!rc_finish_call(ctx, base + 0x103Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r0;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_001042;
  goto L_00115E;
L_001042:
  r3 = rc_rd32(r4 + 16u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_00104E;
  r1 = rc_rd32_a(base + 0x1164u);
  rc_wr32_a(r13 + 8u, r1);
  goto L_001078;
L_00104E:
  r2 = rc_rd16(r3 + 24u);
  rc_wr32_a(r13 + 8u, r2);
  r5 = rc_rd32(r3 + 48u);
  r3 = rc_rd32_a(base + 0x1168u);
  r7 = rc_rd16(r3 + 0u);
  goto L_00106C;
L_00105A:
  r3 = rc_rd16(r5 + 8u);
  if (r3 != r7) goto L_00106A;
  r1 = rc_rd16(r5 + 0u);
  r2 = rc_rd32(r5 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x106Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E58(ctx); if (!rc_finish_call(ctx, base + 0x106Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00106A:
  r5 = rc_add_f(&cpsr, r5, 12u, 0u);
L_00106C:
  r0 = rc_rd32(r4 + 16u);
  r0 = (r0) + (48u);
  r14 = (base + 0x1074u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E20(ctx); if (!rc_finish_call(ctx, base + 0x1074u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 != r0) goto L_00105A;
L_001078:
  r0 = rc_rd32(r4 + 36u);
  rc_wr32(r4 + 16u, r6);
  if (r0 == 0u) goto L_00108A;
  r3 = rc_rd32(r0 + 0u);
  r1 = r6;
  r2 = (r4) + (0u);
  r3 = rc_rd32(r3 + 0u);
  r14 = (base + 0x108Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00108A:
  r0 = rc_rd32_a(base + 0x116Cu);
  r14 = (base + 0x1090u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x1090u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 8u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_00109A;
  r1 = rc_rd32_a(base + 0x1170u);
  goto L_00109C;
L_00109A:
  r1 = rc_rd32_a(base + 0x1174u);
L_00109C:
  r3 = rc_rd8(r4 + 12u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0010A6;
  r2 = rc_rd32_a(base + 0x1174u);
  goto L_0010A8;
L_0010A6:
  r2 = rc_rd32_a(base + 0x1178u);
L_0010A8:
  r3 = rc_rd32(r4 + 16u);
  r0 = rc_rd32_a(base + 0x117Cu);
  r3 = rc_rd16(r3 + 24u);
  rc_wr32_a(r13 + 0u, r3);
  r3 = rc_rd32_a(base + 0x1174u);
  r14 = (base + 0x10B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x10B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32(r4 + 16u);
  r3 = 0u;
  rc_wr32(r4 + 40u, r3);
  r7 = rc_rd32(r5 + 12u);
  if (r7 != 0u) goto L_0010C8;
  r3 = rc_rd8(r4 + 12u);
  if (r3 == 0u) goto L_001116;
L_0010C8:
  r0 = (r5) + (0u);
  r6 = rc_rd32(r5 + 16u);
  r14 = (base + 0x10D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DB8(ctx); if (!rc_finish_call(ctx, base + 0x10D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0010DA;
  r3 = 128u;
  { uint32_t _c = (r3 >> 22) & 1u; r3 = r3 << 10; cpsr = rc_set_nzc(cpsr, r3, _c); }
  goto L_0010DC;
L_0010DA:
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
L_0010DC:
  r2 = 128u;
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 |= r2;
  r2 = rc_rd32(r5 + 28u);
  { uint32_t _c = (r2 >> 3) & 1u; r1 = r2 << 29; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_0010F4;
  r2 = r6 << 2;
  r6 = r2 + r6;
  r2 = r6 << 4;
  r6 = rc_sub_f(&cpsr, r2, r6, 0u);
  { uint32_t _c = (r6 >> 26) & 1u; r6 = r6 << 6; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r6 >> 11) & 1u; r6 = (uint32_t)((int32_t)r6 >> 12); cpsr = rc_set_nzc(cpsr, r6, _c); }
L_0010F4:
  r2 = rc_rd8(r4 + 12u);
  r0 = rc_rd32(r4 + 4u);
  if (r2 == 0u) goto L_00110A;
  r2 = rc_rd32_a(r13 + 12u);
  r1 = r7;
  rc_wr32_a(r13 + 0u, r2);
  r2 = (r6) + (0u);
  r14 = (base + 0x1108u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D1F0(ctx); if (!rc_finish_call(ctx, base + 0x1108u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_001116;
L_00110A:
  r1 = rc_rd32_a(r13 + 12u);
  r2 = r6;
  rc_wr32_a(r13 + 0u, r1);
  r1 = (r7) + (0u);
  r14 = (base + 0x1116u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D1C0(ctx); if (!rc_finish_call(ctx, base + 0x1116u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001116:
  r0 = (r4) + (0u);
  r1 = 0u;
  r2 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x1120u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E58(ctx); if (!rc_finish_call(ctx, base + 0x1120u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 16u);
  r5 = rc_rd32(r3 + 48u);
  r3 = rc_rd32_a(base + 0x1180u);
  r6 = rc_rd16(r3 + 0u);
  goto L_00113C;
L_00112A:
  r3 = rc_rd16(r5 + 8u);
  if (r3 != r6) goto L_00113A;
  r1 = rc_rd16(r5 + 0u);
  r2 = rc_rd32(r5 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x113Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E58(ctx); if (!rc_finish_call(ctx, base + 0x113Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00113A:
  r5 = rc_add_f(&cpsr, r5, 12u, 0u);
L_00113C:
  r0 = rc_rd32(r4 + 16u);
  r0 = (r0) + (48u);
  r14 = (base + 0x1144u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E20(ctx); if (!rc_finish_call(ctx, base + 0x1144u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 != r0) goto L_00112A;
  r0 = (r4) + (0u);
  r14 = (base + 0x114Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DF0(ctx); if (!rc_finish_call(ctx, base + 0x114Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 52u;
  r2 = 0u;
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r0 = (r4) + (0u);
  r14 = (base + 0x115Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DDC(ctx); if (!rc_finish_call(ctx, base + 0x115Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 44u, r0);
L_00115E:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1184u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001184(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 0u);
  r2 = r1;
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_001192;
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  goto L_001196;
L_001192:
  r3 = rc_add_f(&cpsr, r3, 2u, 0u);
  r1 = rc_rd16(r3 + 62u);
L_001196:
  r14 = (base + 0x119Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00102C(ctx); if (!rc_finish_call(ctx, base + 0x119Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x119Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00119C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32(r0 + 16u);
  r13 -= 12u;
  r4 = r0;
  if (r3 != 0u) goto L_0011B4;
  r3 = rc_rd32(r0 + 0u);
  r2 = 0u;
  r3 = (r3) + (2u);
  r1 = rc_rd16(r3 + 62u);
  r14 = (base + 0x11B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00102C(ctx); if (!rc_finish_call(ctx, base + 0x11B4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0011B4:
  r3 = rc_rd32_a(base + 0x1304u);
  r5 = r4;
  r5 = (r5) + (48u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x11C2u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x11CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D6C(ctx); if (!rc_finish_call(ctx, base + 0x11CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 16u);
  r14 = (base + 0x11D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DB8(ctx); if (!rc_finish_call(ctx, base + 0x11D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0011EC;
  r0 = (r5) + (0u);
  r14 = (base + 0x11DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D5C(ctx); if (!rc_finish_call(ctx, base + 0x11DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0011EC;
  r0 = (r4) + (0u);
  r14 = (base + 0x11E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DF0(ctx); if (!rc_finish_call(ctx, base + 0x11E4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = rc_add_f(&cpsr, r3, 52u, 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr8(r3 + 0u, (uint8_t)r2);
L_0011EC:
  r6 = rc_rd32(r4 + 16u);
  r2 = rc_rd32(r6 + 36u);
  rc_wr32_a(r13 + 0u, r2);
  if (r2 == 0u) goto L_00125A;
  r0 = (r4) + (0u);
  r14 = (base + 0x11FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DDC(ctx); if (!rc_finish_call(ctx, base + 0x11FCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_rd32(r4 + 40u);
  r5 = r7 << 1;
  r5 = r5 + r7;
  r5 = r5 << 2;
  rc_wr32_a(r13 + 4u, r0);
  r3 = rc_rd32(r6 + 32u);
  r5 = r5 + r3;
  r3 = rc_rd32(r4 + 44u);
  if ((int32_t)r3 > (int32_t)r0) goto L_001226;
  r3 = rc_rd32(r6 + 20u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_001226;
  goto L_001230;
L_001218:
  r1 = rc_rd16(r5 + 0u);
  r2 = rc_rd32(r5 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x1222u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E58(ctx); if (!rc_finish_call(ctx, base + 0x1222u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = r7 + 1u;
  r5 = rc_add_f(&cpsr, r5, 12u, 0u);
L_001226:
  r3 = rc_rd32_a(r13 + 0u);
  if (r7 < r3) goto L_001218;
  r5 = rc_rd32(r6 + 32u);
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
L_001230:
  r2 = rc_rd32_a(r13 + 0u);
  if (r7 >= r2) goto L_00124E;
  r3 = rc_rd16(r5 + 8u);
  r2 = rc_rd32_a(r13 + 4u);
  if ((int32_t)r2 < (int32_t)r3) goto L_00124E;
  r1 = rc_rd16(r5 + 0u);
  r2 = rc_rd32(r5 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x1248u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E58(ctx); if (!rc_finish_call(ctx, base + 0x1248u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = r7 + 1u;
  r5 = rc_add_f(&cpsr, r5, 12u, 0u);
  goto L_001230;
L_00124E:
  r3 = rc_rd32(r4 + 16u);
  if (r6 != r3) goto L_001256;
  rc_wr32(r4 + 40u, r7);
L_001256:
  r3 = rc_rd32_a(r13 + 4u);
  rc_wr32(r4 + 44u, r3);
L_00125A:
  r2 = r4;
  r2 = rc_add_f(&cpsr, r2, 20u, 0u);
  rc_wr32_a(r13 + 4u, r2);
L_001260:
  r0 = (r4) + (0u);
  r14 = (base + 0x1266u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DDC(ctx); if (!rc_finish_call(ctx, base + 0x1266u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32(r4 + 16u);
  r3 = rc_rd32(r6 + 20u);
  (void)rc_sub_f(&cpsr, r0, r3, 0u);
  if (rc_cond(cpsr, 11u)) goto L_001272;
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  goto L_001278;
L_001272:
  r3 = r4;
  r3 = rc_add_f(&cpsr, r3, 52u, 0u);
  r7 = rc_rd8(r3 + 0u);
L_001278:
  r0 = r6;
  r0 = (r0) + (64u);
  r14 = (base + 0x1280u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E0C(ctx); if (!rc_finish_call(ctx, base + 0x1280u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32(r6 + 64u);
  rc_wr32_a(r13 + 0u, r0);
  goto L_0012FA;
L_001286:
  r1 = rc_rd16(r5 + 4u);
  if (r1 == 0u) goto L_00129A;
  r0 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x1292u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E18(ctx); if (!rc_finish_call(ctx, base + 0x1292u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 8u);
  r2 = rc_rd32(r0 + 0u);
  if (r2 != r3) goto L_0012F8;
L_00129A:
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0012A4;
  r3 = rc_rd8(r5 + 12u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0012F8;
L_0012A4:
  r6 = rc_rd32(r6 + 48u);
  goto L_0012C2;
L_0012A8:
  r3 = rc_rd8(r6 + 10u);
  if (r3 == 0u) goto L_0012C0;
  r2 = rc_rd16(r6 + 8u);
  r3 = rc_rd16(r5 + 4u);
  if (r2 != r3) goto L_0012C0;
  r1 = rc_rd16(r6 + 0u);
  r2 = rc_rd32(r6 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x12C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E58(ctx); if (!rc_finish_call(ctx, base + 0x12C0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0012C0:
  r6 = rc_add_f(&cpsr, r6, 12u, 0u);
L_0012C2:
  r0 = rc_rd32(r4 + 16u);
  r0 = (r0) + (48u);
  r14 = (base + 0x12CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E20(ctx); if (!rc_finish_call(ctx, base + 0x12CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r6 != r0) goto L_0012A8;
  r3 = rc_rd8(r5 + 13u);
  if (r3 == 0u) goto L_0012E0;
  r3 = rc_rd16(r5 + 4u);
  if (r3 == 0u) goto L_0012E0;
  r0 = (r4) + (0u);
  r14 = (base + 0x12E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E3C(ctx); if (!rc_finish_call(ctx, base + 0x12E0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0012E0:
  r2 = rc_rd16(r5 + 2u);
  r1 = rc_rd16(r5 + 0u);
  r0 = (r4) + (0u);
  r14 = (base + 0x12EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00102C(ctx); if (!rc_finish_call(ctx, base + 0x12EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd8(r5 + 13u);
  r3 = 1u;
  r3 ^= r2;
  r3 = r3 & 0xFFu;
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_001260;
  goto L_001300;
L_0012F8:
  r5 = rc_add_f(&cpsr, r5, 16u, 0u);
L_0012FA:
  r3 = rc_rd32_a(r13 + 0u);
  if (r5 != r3) goto L_001286;
L_001300:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1308u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001308(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r3;
  r3 = rc_rd32_a(base + 0x1358u);
  r4 = r0;
  r5 = r1;
  if (r1 != r3) goto L_00131C;
  r14 = (base + 0x131Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DB0(ctx); if (!rc_finish_call(ctx, base + 0x131Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_001356;
L_00131C:
  r0 = rc_rd32(r0 + 16u);
  if (r0 == 0u) goto L_00134C;
  if (r2 == r3) goto L_001338;
  r1 = (r2) + (0u);
  r14 = (base + 0x132Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001434(ctx); if (!rc_finish_call(ctx, base + 0x132Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_001338;
  r1 = rc_rd16(r0 + 0u);
  r2 = rc_rd16(r0 + 2u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_001352;
L_001338:
  r0 = rc_rd32(r4 + 16u);
  r1 = (r5) + (0u);
  r14 = (base + 0x1340u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001410(ctx); if (!rc_finish_call(ctx, base + 0x1340u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_00134C;
  r2 = rc_rd16(r0 + 2u);
  r1 = r5;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_001352;
L_00134C:
  r0 = r4;
  r1 = r5;
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
L_001352:
  r14 = (base + 0x1356u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00102C(ctx); if (!rc_finish_call(ctx, base + 0x1356u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001356:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x135Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00135C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r4 = r0;
  r5 = r1;
  r6 = r2;
  r7 = (r3) + (0u);
  r14 = (base + 0x136Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000EC4(ctx); if (!rc_finish_call(ctx, base + 0x136Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  rc_wr32(r4 + 4u, r6);
  rc_wr8(r4 + 12u, (uint8_t)r7);
  r0 = (r4) + (0u);
  r14 = (base + 0x1376u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E3C(ctx); if (!rc_finish_call(ctx, base + 0x1376u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r2 = 8u;
  r3 = (r3) + (252u);
  r1 = rc_rd32(r3 + 72u);
  r2 |= r1;
  rc_wr32(r3 + 72u, r2);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1384u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001384(ArmCtx *ctx) {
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
  r14 = (base + 0x13A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00101C(ctx); if (!rc_finish_call(ctx, base + 0x13A0u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x13A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001024(ctx); if (!rc_finish_call(ctx, base + 0x13A6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x13ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0013AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r5 = r5 + 20u;
  r4 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x13BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001384(ctx); if (!rc_finish_call(ctx, base + 0x13BAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (48u);
  r14 = (base + 0x13C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000D54(ctx); if (!rc_finish_call(ctx, base + 0x13C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = 32u;
  r14 = (base + 0x13CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001004(ctx); if (!rc_finish_call(ctx, base + 0x13CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x13D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DB0(ctx); if (!rc_finish_call(ctx, base + 0x13D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x13D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000EC4(ctx); if (!rc_finish_call(ctx, base + 0x13D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x13DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0013DC(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x13E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0013E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x13E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0013E4(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x13E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0013E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x13ECu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x13F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0013F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 84u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x13F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0013F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x13F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0013F8(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x13FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0013FC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r1 = r1 << 4;
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1404u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001404(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (64u);
  r14 = (base + 0x140Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0013FC(ctx); if (!rc_finish_call(ctx, base + 0x140Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1410u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001410(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r5 = r0;
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r7 = rc_rd32(r0 + 68u);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_00142C;
L_00141C:
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x1424u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001404(ctx); if (!rc_finish_call(ctx, base + 0x1424u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd16(r0 + 0u);
  if (r3 == r6) goto L_001432;
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
L_00142C:
  if ((int32_t)r4 < (int32_t)r7) goto L_00141C;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_001432:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1434u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001434(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r5 = r0;
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r7 = rc_rd32(r0 + 68u);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_001450;
L_001440:
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x1448u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001404(ctx); if (!rc_finish_call(ctx, base + 0x1448u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd16(r0 + 4u);
  if (r3 == r6) goto L_001456;
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
L_001450:
  if ((int32_t)r4 < (int32_t)r7) goto L_001440;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_001456:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1458u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001458(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 4u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1468u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001468(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 4u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1478u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001478(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 16u;
  r14 = (base + 0x1480u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x1480u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1484u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001484(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x148Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001478(ctx); if (!rc_finish_call(ctx, base + 0x148Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1490u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001490(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_0014AC;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x14AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001484(ctx); if (!rc_finish_call(ctx, base + 0x14AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_0014AC:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x14B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0014B0(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 12u;
  r14 = (base + 0x14B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x14B8u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x14BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0014BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x14C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0014B0(ctx); if (!rc_finish_call(ctx, base + 0x14C4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x14C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0014C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_0014E4;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x14E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0014BC(ctx); if (!rc_finish_call(ctx, base + 0x14E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_0014E4:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x14E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0014E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x1518u);
  r4 = r0;
  r3 = r3 + 8u;
  rc_wr32(r0 + 0u, r3);
  r0 = (r0) + (64u);
  r14 = (base + 0x14F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001490(ctx); if (!rc_finish_call(ctx, base + 0x14F8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (48u);
  r14 = (base + 0x1500u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0014C8(ctx); if (!rc_finish_call(ctx, base + 0x1500u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x1508u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0014C8(ctx); if (!rc_finish_call(ctx, base + 0x1508u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x150Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x150Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x1514u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x1514u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x151Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00151C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x1548u);
  r4 = r0;
  r3 = r3 + 8u;
  rc_wr32(r0 + 0u, r3);
  r0 = (r0) + (64u);
  r14 = (base + 0x152Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001490(ctx); if (!rc_finish_call(ctx, base + 0x152Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (48u);
  r14 = (base + 0x1534u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0014C8(ctx); if (!rc_finish_call(ctx, base + 0x1534u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x153Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0014C8(ctx); if (!rc_finish_call(ctx, base + 0x153Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x1542u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x1542u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x154Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00154C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (12u);
  r1 = rc_rd32_a(base + 0x155Cu);
  r2 = 0u;
  r14 = (base + 0x1558u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C112C(ctx); if (!rc_finish_call(ctx, base + 0x1558u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1560u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001560(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 12u;
  r14 = (base + 0x1568u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x1568u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x156Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00156C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x1576u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001560(ctx); if (!rc_finish_call(ctx, base + 0x1576u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1578u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001578(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 1;
  r2 = r2 + r0;
  r2 = r2 << 2;
  r0 = rc_rd32_a(r13 + 8u);
  r1 = (r3) + (0u);
  r14 = (base + 0x1588u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00156C(ctx); if (!rc_finish_call(ctx, base + 0x1588u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x158Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00158C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_0015BE;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_0015B0;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x15ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0014BC(ctx); if (!rc_finish_call(ctx, base + 0x15ACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_0015BE;
L_0015B0:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x15BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001578(ctx); if (!rc_finish_call(ctx, base + 0x15BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_0015BE:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x15C4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0015C4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_0015DC;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_0015D4;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_0015D6;
L_0015D4:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_0015D6:
  r1 = (r3) + (r1);
  r14 = (base + 0x15DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00158C(ctx); if (!rc_finish_call(ctx, base + 0x15DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0015DC:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x15E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0015E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r5) + (r1);
  r14 = (base + 0x15EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0015C4(ctx); if (!rc_finish_call(ctx, base + 0x15EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r5 = (r3) + (r5);
  rc_wr32(r4 + 4u, r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x15F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0015F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  if (r1 > r3) goto L_001606;
  r14 = (base + 0x1604u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001458(ctx); if (!rc_finish_call(ctx, base + 0x1604u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_00160C;
L_001606:
  r1 = (r1) - (r3);
  r14 = (base + 0x160Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0015E0(ctx); if (!rc_finish_call(ctx, base + 0x160Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00160C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1610u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001610(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 4u);
  r4 = r0;
  r5 = r1;
  if (r1 <= r3) goto L_001620;
  r14 = (base + 0x1620u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00158C(ctx); if (!rc_finish_call(ctx, base + 0x1620u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001620:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x1628u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0015F8(ctx); if (!rc_finish_call(ctx, base + 0x1628u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x1630u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00158C(ctx); if (!rc_finish_call(ctx, base + 0x1630u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1634u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001634(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x166Cu);
  r13 -= 8u;
  r4 = r0;
  r3 = rc_rd8(r3 + 0u);
  r0 = r13 + 4u;
  if (r3 == 0u) goto L_001658;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x164Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x164Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x1656u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001610(ctx); if (!rc_finish_call(ctx, base + 0x1656u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_001666;
L_001658:
  r3 = rc_rd32(r4 + 4u);
  r1 = 1u;
  rc_wr32_a(r13 + 4u, r3);
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x1666u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x1666u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001666:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1670u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001670(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 16u;
  r14 = (base + 0x1678u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x1678u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x167Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00167C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x1686u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001670(ctx); if (!rc_finish_call(ctx, base + 0x1686u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1688u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001688(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 4;
  r1 = (r3) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x1694u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00167C(ctx); if (!rc_finish_call(ctx, base + 0x1694u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1698u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001698(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_0016CA;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_0016BC;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x16B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001484(ctx); if (!rc_finish_call(ctx, base + 0x16B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_0016CA;
L_0016BC:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x16C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001688(ctx); if (!rc_finish_call(ctx, base + 0x16C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_0016CA:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x16D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0016D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_0016E8;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_0016E0;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_0016E2;
L_0016E0:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_0016E2:
  r1 = (r3) + (r1);
  r14 = (base + 0x16E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001698(ctx); if (!rc_finish_call(ctx, base + 0x16E8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0016E8:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x16ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0016EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r5) + (r1);
  r14 = (base + 0x16FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0016D0(ctx); if (!rc_finish_call(ctx, base + 0x16FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r5 = (r3) + (r5);
  rc_wr32(r4 + 4u, r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1704u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001704(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  if (r1 > r3) goto L_001712;
  r14 = (base + 0x1710u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001468(ctx); if (!rc_finish_call(ctx, base + 0x1710u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_001718;
L_001712:
  r1 = (r1) - (r3);
  r14 = (base + 0x1718u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0016EC(ctx); if (!rc_finish_call(ctx, base + 0x1718u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001718:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x171Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00171C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 4u);
  r4 = r0;
  r5 = r1;
  if (r1 <= r3) goto L_00172C;
  r14 = (base + 0x172Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001698(ctx); if (!rc_finish_call(ctx, base + 0x172Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00172C:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x1734u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001704(ctx); if (!rc_finish_call(ctx, base + 0x1734u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x173Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001698(ctx); if (!rc_finish_call(ctx, base + 0x173Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1740u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001740(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x1778u);
  r13 -= 8u;
  r4 = r0;
  r3 = rc_rd8(r3 + 0u);
  r0 = r13 + 4u;
  if (r3 == 0u) goto L_001764;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x175Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x175Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x1762u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00171C(ctx); if (!rc_finish_call(ctx, base + 0x1762u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_001772;
L_001764:
  r3 = rc_rd32(r4 + 4u);
  r1 = 1u;
  rc_wr32_a(r13 + 4u, r3);
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x1772u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x1772u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001772:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x177Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00177C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x1784u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA050(ctx); if (!rc_finish_call(ctx, base + 0x1784u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (12u);
  r14 = (base + 0x178Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9CC4(ctx); if (!rc_finish_call(ctx, base + 0x178Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x179Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x179Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x17A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x17A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (24u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x17B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x17B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (28u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x17C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x17C4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (80u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x17D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x17D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x17DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001634(ctx); if (!rc_finish_call(ctx, base + 0x17DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32(r4 + 36u);
  r5 = rc_rd32(r4 + 32u);
  goto L_00180A;
L_0017E0:
  r0 = (r5) + (0u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x17ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x17ECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (4u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x17F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x17F8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = (r0) + (8u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x1806u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x1806u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r5 + 12u;
  r6 = rc_sub_f(&cpsr, r6, 1u, 0u);
L_00180A:
  if (r6 != 0u) goto L_0017E0;
  r0 = r4;
  r0 = (r0) + (48u);
  r14 = (base + 0x1816u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001634(ctx); if (!rc_finish_call(ctx, base + 0x1816u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32(r4 + 52u);
  r5 = rc_rd32(r4 + 48u);
  goto L_001854;
L_00181C:
  r0 = (r5) + (0u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x1828u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x1828u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (4u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x1834u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x1834u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = (r0) + (8u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x1842u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x1842u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = (r0) + (10u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x1850u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x1850u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r5 + 12u;
  r6 = rc_sub_f(&cpsr, r6, 1u, 0u);
L_001854:
  if (r6 != 0u) goto L_00181C;
  r5 = r4;
  r5 = r5 + 64u;
  r0 = (r5) + (0u);
  r14 = (base + 0x1862u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001740(ctx); if (!rc_finish_call(ctx, base + 0x1862u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x1868u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E0C(ctx); if (!rc_finish_call(ctx, base + 0x1868u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32(r4 + 64u);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_0018BE;
L_00186E:
  r0 = (r4) + (0u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x187Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x187Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (2u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x1886u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x1886u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x1892u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x1892u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (8u);
  r1 = 1u;
  r2 = 31u;
  r3 = 4u;
  r14 = (base + 0x18A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B94EC(ctx); if (!rc_finish_call(ctx, base + 0x18A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (12u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x18AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x18AEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (13u);
  r1 = 1u;
  r2 = 1u;
  r3 = 1u;
  r14 = (base + 0x18BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9440(ctx); if (!rc_finish_call(ctx, base + 0x18BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r4, 16u, 0u);
L_0018BE:
  if (r4 != r5) goto L_00186E;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1968u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001968(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x196Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00196C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x1970u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1974u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001974(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 68u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1978u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001978(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x197Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00197C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1980u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001980(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1984u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001984(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r1 = r1 << 2;
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x198Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00198C(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x1992u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001984(ctx); if (!rc_finish_call(ctx, base + 0x1992u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1994u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001994(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 20u);
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 3u)) goto L_0019A0;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_0019A8;
L_0019A0:
  r0 = (r0) + (16u);
  r14 = (base + 0x19A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00198C(ctx); if (!rc_finish_call(ctx, base + 0x19A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r0 + 0u);
L_0019A8:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x19ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0019AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = r1 << 1;
  r1 = r3 + r1;
  r3 = rc_rd32(r0 + 0u);
  r1 = r1 << 2;
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x19B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0019B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x19BCu);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x19C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0019C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r5 = r1;
  r4 = rc_rd32(r0 + 52u);
  r6 = rc_add_f(&cpsr, r6, 48u, 0u);
  goto L_0019E0;
L_0019CC:
  r4 = r4 - 1u;
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x19D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0019AC(ctx); if (!rc_finish_call(ctx, base + 0x19D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 4u);
  (void)rc_sub_f(&cpsr, r3, r5, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0019E0;
  r0 = r4 & 0xFFFFu;
  goto L_0019E6;
L_0019E0:
  if (r4 != 0u) goto L_0019CC;
  r0 = rc_rd32_a(base + 0x19E8u);
L_0019E6:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x19ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0019EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r5 = r1;
  r4 = rc_rd32(r0 + 36u);
  r6 = rc_add_f(&cpsr, r6, 32u, 0u);
  goto L_001A0C;
L_0019F8:
  r4 = r4 - 1u;
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x1A02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0019AC(ctx); if (!rc_finish_call(ctx, base + 0x1A02u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 4u);
  (void)rc_sub_f(&cpsr, r3, r5, 0u);
  if (rc_cond(cpsr, 1u)) goto L_001A0C;
  r0 = r4 & 0xFFFFu;
  goto L_001A12;
L_001A0C:
  if (r4 != 0u) goto L_0019F8;
  r0 = rc_rd32_a(base + 0x1A14u);
L_001A12:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1A18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001A18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r6 = r1 << 1;
  r6 = r6 + r1;
  r4 = r0;
  r5 = r1;
  r6 = r6 << 2;
  r7 = rc_add_f(&cpsr, r1, 0u, 0u);
  goto L_001A36;
L_001A28:
  r0 = rc_rd32(r4 + 0u);
  r7 = r7 + 1u;
  r0 = r6 + r0;
  r6 = (r6) + (12u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 0u);
  r14 = (base + 0x1A36u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001A36:
  r3 = rc_rd32(r4 + 4u);
  if (r7 < r3) goto L_001A28;
  rc_wr32(r4 + 4u, r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1A4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001A4C(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 12u;
  r14 = (base + 0x1A54u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x1A54u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1A58u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001A58(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x1A60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001A4C(ctx); if (!rc_finish_call(ctx, base + 0x1A60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1A64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001A64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = 0u;
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  goto L_001A7C;
L_001A6E:
  r0 = rc_rd32(r4 + 0u);
  r6 = r6 + 1u;
  r0 = r5 + r0;
  r5 = (r5) + (12u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 0u);
  r14 = (base + 0x1A7Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001A7C:
  r2 = rc_rd32(r4 + 4u);
  if (r6 < r2) goto L_001A6E;
  r5 = rc_rd8(r4 + 12u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_001A9A;
  r0 = r4;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x1A98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001A58(ctx); if (!rc_finish_call(ctx, base + 0x1A98u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_001A9A:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1AA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001AA0(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 4u;
  r14 = (base + 0x1AA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x1AA8u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1AACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001AAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x1AB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AA0(ctx); if (!rc_finish_call(ctx, base + 0x1AB4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1AB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001AB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_001AD4;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x1AD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AAC(ctx); if (!rc_finish_call(ctx, base + 0x1AD2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_001AD4:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1AD8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001AD8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x1AE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AB8(ctx); if (!rc_finish_call(ctx, base + 0x1AE0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1AE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001AE4(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 12u;
  r14 = (base + 0x1AECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x1AECu, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1AF0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001AF0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x1AFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AE4(ctx); if (!rc_finish_call(ctx, base + 0x1AFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1AFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001AFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 1;
  r2 = r2 + r0;
  r2 = r2 << 2;
  r0 = rc_rd32_a(r13 + 8u);
  r1 = (r3) + (0u);
  r14 = (base + 0x1B0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AF0(ctx); if (!rc_finish_call(ctx, base + 0x1B0Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1B10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001B10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_001B42;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_001B34;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x1B30u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001A58(ctx); if (!rc_finish_call(ctx, base + 0x1B30u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_001B42;
L_001B34:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x1B40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AFC(ctx); if (!rc_finish_call(ctx, base + 0x1B40u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_001B42:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1B48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001B48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_001B60;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_001B58;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_001B5A;
L_001B58:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_001B5A:
  r1 = (r3) + (r1);
  r14 = (base + 0x1B60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001B10(ctx); if (!rc_finish_call(ctx, base + 0x1B60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001B60:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1B64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001B64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r6) + (r1);
  r14 = (base + 0x1B72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001B48(ctx); if (!rc_finish_call(ctx, base + 0x1B72u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_001B88;
L_001B76:
  r3 = r5 + r3;
  r0 = r3 << 1;
  r3 = r0 + r3;
  r2 = rc_rd32(r4 + 0u);
  r0 = r3 << 2;
  r0 = (r0) + (r2);
  r14 = (base + 0x1B86u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9FFC(ctx); if (!rc_finish_call(ctx, base + 0x1B86u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_001B88:
  r3 = rc_rd32(r4 + 4u);
  if ((int32_t)r5 < (int32_t)r6) goto L_001B76;
  r6 = (r3) + (r6);
  rc_wr32(r4 + 4u, r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1B94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001B94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  if (r1 > r3) goto L_001BA2;
  r14 = (base + 0x1BA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001A18(ctx); if (!rc_finish_call(ctx, base + 0x1BA0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_001BA8;
L_001BA2:
  r1 = (r1) - (r3);
  r14 = (base + 0x1BA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001B64(ctx); if (!rc_finish_call(ctx, base + 0x1BA8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001BA8:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1BACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001BAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 4u);
  r4 = r0;
  r5 = r1;
  if (r1 <= r3) goto L_001BBC;
  r14 = (base + 0x1BBCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001B10(ctx); if (!rc_finish_call(ctx, base + 0x1BBCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001BBC:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x1BC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001B94(ctx); if (!rc_finish_call(ctx, base + 0x1BC4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x1BCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001B10(ctx); if (!rc_finish_call(ctx, base + 0x1BCCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1BD0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001BD0(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 4u;
  r14 = (base + 0x1BD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x1BD8u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1BDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001BDC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x1BE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001BD0(ctx); if (!rc_finish_call(ctx, base + 0x1BE6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1BE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001BE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 2;
  r1 = (r3) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x1BF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001BDC(ctx); if (!rc_finish_call(ctx, base + 0x1BF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1BF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001BF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_001C2A;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_001C1C;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x1C18u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AAC(ctx); if (!rc_finish_call(ctx, base + 0x1C18u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_001C2A;
L_001C1C:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x1C28u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001BE8(ctx); if (!rc_finish_call(ctx, base + 0x1C28u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_001C2A:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1C30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001C30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_001C48;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_001C40;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_001C42;
L_001C40:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_001C42:
  r1 = (r3) + (r1);
  r14 = (base + 0x1C48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001BF8(ctx); if (!rc_finish_call(ctx, base + 0x1C48u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001C48:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1C4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001C4C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r5) + (r1);
  r14 = (base + 0x1C5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001C30(ctx); if (!rc_finish_call(ctx, base + 0x1C5Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r5 = (r3) + (r5);
  rc_wr32(r4 + 4u, r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1C64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001C64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (16u);
  r2 = 0u;
  r14 = (base + 0x1C6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB704(ctx); if (!rc_finish_call(ctx, base + 0x1C6Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_001C76;
  r0 = rc_rd32_a(base + 0x1C7Cu);
  goto L_001C78;
L_001C76:
  r0 = rc_rd16(r0 + 24u);
L_001C78:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1C80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001C80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x1CBCu);
  r5 = r0;
  r3 = r3 + 8u;
  r5 = r5 + 16u;
  rc_wr32(r0 + 0u, r3);
  r4 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x1C94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB8B4(ctx); if (!rc_finish_call(ctx, base + 0x1C94u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (48u);
  r14 = (base + 0x1C9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001A64(ctx); if (!rc_finish_call(ctx, base + 0x1C9Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x1CA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001A64(ctx); if (!rc_finish_call(ctx, base + 0x1CA4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x1CAAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AD8(ctx); if (!rc_finish_call(ctx, base + 0x1CAAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x1CB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD608(ctx); if (!rc_finish_call(ctx, base + 0x1CB0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x1CB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x1CB6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1CC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001CC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x1CF4u);
  r5 = r0;
  r3 = r3 + 8u;
  r5 = r5 + 16u;
  rc_wr32(r0 + 0u, r3);
  r4 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x1CD4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB8B4(ctx); if (!rc_finish_call(ctx, base + 0x1CD4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (48u);
  r14 = (base + 0x1CDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001A64(ctx); if (!rc_finish_call(ctx, base + 0x1CDCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x1CE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001A64(ctx); if (!rc_finish_call(ctx, base + 0x1CE4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x1CEAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AD8(ctx); if (!rc_finish_call(ctx, base + 0x1CEAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x1CF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD608(ctx); if (!rc_finish_call(ctx, base + 0x1CF0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1CF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001CF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (16u);
  r14 = (base + 0x1D00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB868(ctx); if (!rc_finish_call(ctx, base + 0x1D00u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1D04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001D04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x1D3Cu);
  r13 -= 8u;
  r4 = r0;
  r3 = rc_rd8(r3 + 0u);
  r0 = r13 + 4u;
  if (r3 == 0u) goto L_001D28;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x1D1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x1D1Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x1D26u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001BAC(ctx); if (!rc_finish_call(ctx, base + 0x1D26u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_001D36;
L_001D28:
  r3 = rc_rd32(r4 + 4u);
  r1 = 1u;
  rc_wr32_a(r13 + 4u, r3);
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x1D36u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x1D36u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001D36:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1D40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001D40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r6 = (r4) + (0u);
  r14 = (base + 0x1D4Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA050(ctx); if (!rc_finish_call(ctx, base + 0x1D4Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = r0 + 16u;
  r6 = (r6) + (32u);
  r14 = (base + 0x1D54u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB72C(ctx); if (!rc_finish_call(ctx, base + 0x1D54u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x1D5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001D04(ctx); if (!rc_finish_call(ctx, base + 0x1D5Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32(r4 + 36u);
  goto L_001D6E;
L_001D5E:
  r5 = r5 - 1u;
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x1D68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0019AC(ctx); if (!rc_finish_call(ctx, base + 0x1D68u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 20u);
  r14 = (base + 0x1D6Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001D6E:
  if (r5 != 0u) goto L_001D5E;
  r6 = r4;
  r6 = r6 + 48u;
  r0 = (r6) + (0u);
  r14 = (base + 0x1D7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001D04(ctx); if (!rc_finish_call(ctx, base + 0x1D7Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32(r4 + 52u);
  goto L_001D90;
L_001D80:
  r5 = r5 - 1u;
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x1D8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0019AC(ctx); if (!rc_finish_call(ctx, base + 0x1D8Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 20u);
  r14 = (base + 0x1D90u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001D90:
  if (r5 != 0u) goto L_001D80;
  r0 = r4;
  r0 = (r0) + (64u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x1DA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x1DA2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1DA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001DA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1DACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001DAC(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x1DB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001DA4(ctx); if (!rc_finish_call(ctx, base + 0x1DB2u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1DDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001DDC(ArmCtx *ctx) {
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
  r14 = (base + 0x1DF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001DA4(ctx); if (!rc_finish_call(ctx, base + 0x1DF8u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x1DFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001DAC(ctx); if (!rc_finish_call(ctx, base + 0x1DFEu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1E4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001E4C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x1E54u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1E58u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001E58(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x1E60u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1E64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001E64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1E68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001E68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1E6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001E6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x1E74u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1E78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001E78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 8u, r0);
  rc_wr32(r0 + 4u, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1E80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001E80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x1E90u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x1E8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E78(ctx); if (!rc_finish_call(ctx, base + 0x1E8Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1E94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001E94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x1E9Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1EA4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_001EA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 16u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1EACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001EAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x1EB4u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1EBCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_001EBC(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1EC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001EC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x1EC8u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1ED0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_001ED0(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1ED4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001ED4(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1ED8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001ED8(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1EDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001EDC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 36u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1EE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001EE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 8u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1EE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001EE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_add_f(&cpsr, r0, 252u, 0u);
  rc_wr32(r0 + 112u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1EECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001EEC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x1EF4u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1EFCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_001EFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x1F00u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x1F08u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x1F14u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 252u;
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x1F24u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 36u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x1F44u);
  r4 = (r0) + (0u);
  { uint32_t _a = r0; rc_wr32(_a + 0u, r3); r0 = _a + 4u; }
  r14 = (base + 0x1F38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E80(ctx); if (!rc_finish_call(ctx, base + 0x1F38u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r14 = (base + 0x1F40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E80(ctx); if (!rc_finish_call(ctx, base + 0x1F40u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r1 == 0u) goto L_001F5C;
  r0 = r1;
  r0 = r0 - 12u;
  if (r0 == 0u) goto L_001F5C;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x1F5Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_001F5C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd8(r0 + 28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x1F74u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x1F70u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x1F70u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x1F88u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x1F84u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x1F84u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1F8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001F8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_001FA8;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x1FA6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000F7C(ctx); if (!rc_finish_call(ctx, base + 0x1FA6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_001FA8:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1FACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001FAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (20u);
  r14 = (base + 0x1FB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F8C(ctx); if (!rc_finish_call(ctx, base + 0x1FB6u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1FBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001FBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (4u);
  r14 = (base + 0x1FC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_11FE80(ctx); if (!rc_finish_call(ctx, base + 0x1FC6u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1FCCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001FCC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x1FE8u);
  r4 = r0;
  rc_wr32(r0 + 0u, r3);
  r3 = r3 + 80u;
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (12u);
  r14 = (base + 0x1FDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E4C(ctx); if (!rc_finish_call(ctx, base + 0x1FDEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x1FE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x1FE4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x1FECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_001FEC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2010u);
  r4 = r0;
  r2 = r3;
  r2 = r2 + 112u;
  rc_wr32(r0 + 0u, r3);
  r3 = r3 + 148u;
  rc_wr32(r0 + 12u, r2);
  rc_wr32(r0 + 20u, r3);
  r0 = (r0) + (24u);
  r14 = (base + 0x2004u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FBC(ctx); if (!rc_finish_call(ctx, base + 0x2004u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x200Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FCC(ctx); if (!rc_finish_call(ctx, base + 0x200Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2014u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002014(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x201Cu) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2024u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_002024(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x205Cu);
  r4 = r0;
  r2 = r3;
  r3 = r3 + 156u;
  rc_wr32(r0 + 20u, r3);
  r2 = r2 + 8u;
  r3 = 224u;
  rc_wr32(r0 + 0u, r2);
  r3 = r3 << 1;
  r2 = r2 + 112u;
  rc_wr32(r0 + 12u, r2);
  r0 = (r0) + (r3);
  r14 = (base + 0x2042u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FAC(ctx); if (!rc_finish_call(ctx, base + 0x2042u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 196u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x204Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FAC(ctx); if (!rc_finish_call(ctx, base + 0x204Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2052u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FEC(ctx); if (!rc_finish_call(ctx, base + 0x2052u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2058u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x2058u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2060u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002060(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x2068u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2070u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_002070(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x20A4u);
  r4 = r0;
  r2 = r3;
  r3 = r3 + 156u;
  rc_wr32(r0 + 20u, r3);
  r2 = r2 + 8u;
  r3 = 224u;
  rc_wr32(r0 + 0u, r2);
  r3 = r3 << 1;
  r2 = r2 + 112u;
  rc_wr32(r0 + 12u, r2);
  r0 = (r0) + (r3);
  r14 = (base + 0x208Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FAC(ctx); if (!rc_finish_call(ctx, base + 0x208Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 196u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x2098u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FAC(ctx); if (!rc_finish_call(ctx, base + 0x2098u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x209Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001FEC(ctx); if (!rc_finish_call(ctx, base + 0x209Eu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x20A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0020A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x20B0u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x20B8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0020B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x20DCu);
  r4 = r0;
  rc_wr32(r0 + 0u, r3);
  r3 = r3 + 80u;
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (12u);
  r14 = (base + 0x20CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E4C(ctx); if (!rc_finish_call(ctx, base + 0x20CAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x20D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x20D0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x20D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x20D6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x20E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0020E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x20E8u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x20F0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0020F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x210Cu);
  r4 = r0;
  rc_wr32(r0 + 0u, r3);
  r3 = r3 + 80u;
  rc_wr32(r0 + 12u, r3);
  r0 = (r0) + (12u);
  r14 = (base + 0x2102u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E4C(ctx); if (!rc_finish_call(ctx, base + 0x2102u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2108u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x2108u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2110u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002110(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2120u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x211Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD608(ctx); if (!rc_finish_call(ctx, base + 0x211Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2124u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002124(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2134u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2130u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002110(ctx); if (!rc_finish_call(ctx, base + 0x2130u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2138u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002138(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2150u);
  r4 = r0;
  r3 = (r3) + (40u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2146u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x2146u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x214Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x214Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2154u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002154(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2168u);
  r4 = r0;
  r3 = (r3) + (40u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2162u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002124(ctx); if (!rc_finish_call(ctx, base + 0x2162u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x216Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00216C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2184u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2178u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002110(ctx); if (!rc_finish_call(ctx, base + 0x2178u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x217Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x217Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2188u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002188(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2198u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2194u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002110(ctx); if (!rc_finish_call(ctx, base + 0x2194u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x219Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00219C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x21A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006E34(ctx); if (!rc_finish_call(ctx, base + 0x21A2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0021AA;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_0021BA;
L_0021AA:
  r4 = r0;
  r4 = r4 - 12u;
  if (r4 == 0u) goto L_0021BA;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x21BAu) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0021BA:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x21D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0021D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r1 + 0u);
  r5 = r0;
  r4 = r1;
  r3 = rc_rd32(r3 + 12u);
  r0 = (r1) + (0u);
  r14 = (base + 0x21E6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x21EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DD4(ctx); if (!rc_finish_call(ctx, base + 0x21EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x21F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0021F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2208u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x21FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x21FCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2202u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x2202u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x220Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00220C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x221Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2218u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DB0(ctx); if (!rc_finish_call(ctx, base + 0x2218u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2220u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002220(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (4u);
  r14 = (base + 0x2228u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_120042(ctx); if (!rc_finish_call(ctx, base + 0x2228u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x222Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00222C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (24u);
  r14 = (base + 0x2234u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002220(ctx); if (!rc_finish_call(ctx, base + 0x2234u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2238u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002238(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r1 = rc_rd32_a(base + 0x2274u);
  r0 = (r0) + (24u);
  r2 = 0u;
  r14 = (base + 0x2246u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C112C(ctx); if (!rc_finish_call(ctx, base + 0x2246u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r1 = rc_rd32_a(base + 0x2278u);
  r2 = 0u;
  r14 = (base + 0x2252u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C112C(ctx); if (!rc_finish_call(ctx, base + 0x2252u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32_a(base + 0x227Cu);
  r0 = r4;
  r1 = r5;
  r0 = (r0) + (28u);
  r2 = 0u;
  r14 = (base + 0x2260u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C112C(ctx); if (!rc_finish_call(ctx, base + 0x2260u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r5;
  r2 = 0u;
  r0 = (r0) + (32u);
  r14 = (base + 0x226Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C112C(ctx); if (!rc_finish_call(ctx, base + 0x226Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2272u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA084(ctx); if (!rc_finish_call(ctx, base + 0x2272u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2280u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002280(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r0) + (24u);
  r14 = (base + 0x228Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9CC4(ctx); if (!rc_finish_call(ctx, base + 0x228Au, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r14 = (base + 0x2292u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9CC4(ctx); if (!rc_finish_call(ctx, base + 0x2292u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (28u);
  r14 = (base + 0x229Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9CC4(ctx); if (!rc_finish_call(ctx, base + 0x229Au, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (32u);
  r14 = (base + 0x22A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9CC4(ctx); if (!rc_finish_call(ctx, base + 0x22A2u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x22A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0022A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x22ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0CFD94(ctx); if (!rc_finish_call(ctx, base + 0x22ACu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x22B8u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr32(r4 + 16u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2324u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002324(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = 196u;
  r3 = r3 << 1;
  r5 = r0;
  r3 = rc_rd32((r0 + r3));
  r6 = r1;
  if (r3 == 0u) goto L_002346;
  r3 = 196u;
  r3 = r3 << 1;
  r4 = r0 + r3;
  r0 = (r4) + (0u);
  r14 = (base + 0x2340u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00119C(ctx); if (!rc_finish_call(ctx, base + 0x2340u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2346u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E3C(ctx); if (!rc_finish_call(ctx, base + 0x2346u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002346:
  r3 = 224u;
  r3 = r3 << 1;
  r3 = rc_rd32((r5 + r3));
  if (r3 == 0u) goto L_002362;
  r3 = 224u;
  r3 = r3 << 1;
  r4 = r5 + r3;
  r0 = (r4) + (0u);
  r14 = (base + 0x235Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00119C(ctx); if (!rc_finish_call(ctx, base + 0x235Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2362u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000E3C(ctx); if (!rc_finish_call(ctx, base + 0x2362u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002362:
  r0 = r5;
  r1 = (r6) + (0u);
  r14 = (base + 0x236Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D7E8(ctx); if (!rc_finish_call(ctx, base + 0x236Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x236Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00236C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = 196u;
  r3 = r3 << 1;
  r4 = r0;
  r3 = rc_rd32((r0 + r3));
  if (r3 == 0u) goto L_002384;
  r3 = 196u;
  r3 = r3 << 1;
  r0 = (r0) + (r3);
  r14 = (base + 0x2384u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DB0(ctx); if (!rc_finish_call(ctx, base + 0x2384u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002384:
  r3 = 224u;
  r3 = r3 << 1;
  r3 = rc_rd32((r4 + r3));
  if (r3 == 0u) goto L_002398;
  r3 = 224u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x2398u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DB0(ctx); if (!rc_finish_call(ctx, base + 0x2398u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002398:
  r0 = (r4) + (0u);
  r14 = (base + 0x239Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D814(ctx); if (!rc_finish_call(ctx, base + 0x239Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x23A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0023A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r0 + 193u;
  r0 = (r0) + (255u);
  r14 = (base + 0x23AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000EC4(ctx); if (!rc_finish_call(ctx, base + 0x23AAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x23ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0023AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r0 + 137u;
  r0 = (r0) + (255u);
  r14 = (base + 0x23B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000EC4(ctx); if (!rc_finish_call(ctx, base + 0x23B6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x23B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0023B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = r0;
  r7 = r3;
  r5 = r1;
  r6 = (r2) + (0u);
  r14 = (base + 0x23C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0023AC(ctx); if (!rc_finish_call(ctx, base + 0x23C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x23CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0023A0(ctx); if (!rc_finish_call(ctx, base + 0x23CEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 32u);
  r1 = r5;
  rc_wr32_a(r13 + 0u, r3);
  r2 = r6;
  r3 = r7;
  r0 = (r4) + (0u);
  r14 = (base + 0x23DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D854(ctx); if (!rc_finish_call(ctx, base + 0x23DEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x23E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0023E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x23ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0023AC(ctx); if (!rc_finish_call(ctx, base + 0x23ECu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x23F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0023A0(ctx); if (!rc_finish_call(ctx, base + 0x23F2u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x23F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0023F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = 224u;
  r3 = r3 << 1;
  r4 = r0 + r3;
  r6 = r2;
  r2 = r0;
  r5 = r0;
  r2 = r2 + 24u;
  r3 = 1u;
  r0 = (r4) + (0u);
  r14 = (base + 0x240Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00135C(ctx); if (!rc_finish_call(ctx, base + 0x240Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x2414u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EDC(ctx); if (!rc_finish_call(ctx, base + 0x2414u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x241Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EE0(ctx); if (!rc_finish_call(ctx, base + 0x241Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2420u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002420(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = 196u;
  r3 = r3 << 1;
  r4 = r0 + r3;
  r6 = r2;
  r2 = r0;
  r5 = r0;
  r2 = r2 + 24u;
  r3 = 0u;
  r0 = (r4) + (0u);
  r14 = (base + 0x2438u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00135C(ctx); if (!rc_finish_call(ctx, base + 0x2438u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x2440u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EDC(ctx); if (!rc_finish_call(ctx, base + 0x2440u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x2448u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EE0(ctx); if (!rc_finish_call(ctx, base + 0x2448u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x244Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00244C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x2454u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x245Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_00245C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = 196u;
  r3 = r3 << 1;
  r4 = r0;
  r0 = (r0) + (r3);
  r14 = (base + 0x246Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DB0(ctx); if (!rc_finish_call(ctx, base + 0x246Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 224u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x2474u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_000DB0(ctx); if (!rc_finish_call(ctx, base + 0x2474u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x247Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0023E4(ctx); if (!rc_finish_call(ctx, base + 0x247Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2480u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D31C(ctx); if (!rc_finish_call(ctx, base + 0x2480u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2484u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002484(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x248Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D6E8(ctx); if (!rc_finish_call(ctx, base + 0x248Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x24BCu);
  r2 = r3;
  r3 = r3 + 156u;
  rc_wr32(r4 + 20u, r3);
  r2 = r2 + 8u;
  r3 = 196u;
  rc_wr32(r4 + 0u, r2);
  r3 = r3 << 1;
  r2 = r2 + 112u;
  rc_wr32(r4 + 12u, r2);
  r0 = (r4) + (r3);
  r14 = (base + 0x24A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0013AC(ctx); if (!rc_finish_call(ctx, base + 0x24A6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 224u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x24B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0013AC(ctx); if (!rc_finish_call(ctx, base + 0x24B0u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x24B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0023E4(ctx); if (!rc_finish_call(ctx, base + 0x24B6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x24C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0024C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r0 = 252u;
  r0 = r0 << 1;
  r14 = (base + 0x24CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x24CAu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x24D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002484(ctx); if (!rc_finish_call(ctx, base + 0x24D0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0024D8;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_0024DC;
L_0024D8:
  r0 = r4;
  r0 = rc_add_f(&cpsr, r0, 12u, 0u);
L_0024DC:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x24E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0024E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r6 = r1;
  if (r2 == 0u) goto L_0024F6;
  r0 = rc_rd32_a(base + 0x253Cu);
  r1 = 1u;
  r14 = (base + 0x24F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00219C(ctx); if (!rc_finish_call(ctx, base + 0x24F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_002504;
L_0024F6:
  r0 = 252u;
  r0 = r0 << 1;
  r14 = (base + 0x24FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x24FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r0) + (0u);
  r14 = (base + 0x2504u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002484(ctx); if (!rc_finish_call(ctx, base + 0x2504u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002504:
  r1 = rc_rd32(r4 + 24u);
  r0 = (r5) + (0u);
  r14 = (base + 0x250Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00222C(ctx); if (!rc_finish_call(ctx, base + 0x250Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 20u);
  r0 = (r5) + (0u);
  r14 = (base + 0x2514u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001EE4(ctx); if (!rc_finish_call(ctx, base + 0x2514u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 28u);
  if (r1 == 0u) goto L_002522;
  r0 = (r5) + (0u);
  r2 = 0u;
  r14 = (base + 0x2522u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002420(ctx); if (!rc_finish_call(ctx, base + 0x2522u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002522:
  r1 = rc_rd32(r4 + 32u);
  if (r1 == 0u) goto L_002530;
  r0 = (r5) + (0u);
  r2 = 0u;
  r14 = (base + 0x2530u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0023F4(ctx); if (!rc_finish_call(ctx, base + 0x2530u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002530:
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x2538u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_031A0C(ctx); if (!rc_finish_call(ctx, base + 0x2538u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2554u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002554(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x255Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02D6E8(ctx); if (!rc_finish_call(ctx, base + 0x255Cu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x258Cu);
  r2 = r3;
  r3 = r3 + 156u;
  rc_wr32(r4 + 20u, r3);
  r2 = r2 + 8u;
  r3 = 196u;
  rc_wr32(r4 + 0u, r2);
  r3 = r3 << 1;
  r2 = r2 + 112u;
  rc_wr32(r4 + 12u, r2);
  r0 = (r4) + (r3);
  r14 = (base + 0x2576u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0013AC(ctx); if (!rc_finish_call(ctx, base + 0x2576u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 224u;
  r3 = r3 << 1;
  r0 = (r4) + (r3);
  r14 = (base + 0x2580u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0013AC(ctx); if (!rc_finish_call(ctx, base + 0x2580u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2586u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0023E4(ctx); if (!rc_finish_call(ctx, base + 0x2586u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2590u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002590(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x25B0u);
  r0 = (r4) + (0u);
  r14 = (base + 0x259Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001F2C(ctx); if (!rc_finish_call(ctx, base + 0x259Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x25B4u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r3 = 0u;
  rc_wr8(r4 + 28u, (uint8_t)r3);
  r1 = rc_rd32_a(base + 0x25B8u);
  r2 = rc_rd32_a(base + 0x25BCu);
  r14 = (base + 0x25ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x25ACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x25C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0025C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x25C4u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x25C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0025C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd32(r0 + 4u);
  r3 = rc_rd32(r0 + 0u);
  r2 = r2 << 2;
  r0 = rc_add_f(&cpsr, r2, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x25D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0025D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  { r0 = rc_rd32(r0) + (rc_rd32(r0 + 4u) << 2); }
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x25DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0025DC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r7 = r0;
  r4 = r1;
  r5 = rc_rd32(r0 + 12u);
  r7 = rc_add_f(&cpsr, r7, 12u, 0u);
  goto L_0025FE;
L_0025E8:
  r3 = rc_rd32(r4 + 0u);
  { uint32_t _a = r5; r0 = rc_rd32(_a + 0u); r5 = _a + 4u; }
  r6 = rc_rd32(r3 + 24u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 56u);
  r14 = (base + 0x25F4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 1u;
  r2 = 0u - r2;
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x25FEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r6); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0025FE:
  r0 = r7;
  { r0 = rc_rd32(r0) + (rc_rd32(r0 + 4u) << 2); }
  if (r5 < r0) goto L_0025E8;
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x260Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00260C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (12u);
  r2 = 0u;
  r14 = (base + 0x2616u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB8FE(ctx); if (!rc_finish_call(ctx, base + 0x2616u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2618u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002618(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r0) + (12u);
  r2 = 0u;
  r14 = (base + 0x2622u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB704(ctx); if (!rc_finish_call(ctx, base + 0x2622u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2624u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002624(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x2650u);
  r4 = r0;
  r3 = r3 + 8u;
  r4 = r4 + 12u;
  r5 = r0;
  rc_wr32(r0 + 0u, r3);
  r0 = (r4) + (0u);
  r14 = (base + 0x2638u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB8B4(ctx); if (!rc_finish_call(ctx, base + 0x2638u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x263Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AD8(ctx); if (!rc_finish_call(ctx, base + 0x263Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x2644u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x2644u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x264Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x264Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2654u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002654(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x2678u);
  r4 = r0;
  r3 = r3 + 8u;
  r4 = r4 + 12u;
  r5 = r0;
  rc_wr32(r0 + 0u, r3);
  r0 = (r4) + (0u);
  r14 = (base + 0x2668u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB8B4(ctx); if (!rc_finish_call(ctx, base + 0x2668u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x266Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AD8(ctx); if (!rc_finish_call(ctx, base + 0x266Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x2674u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x2674u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x267Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00267C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x2684u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9FFC(ctx); if (!rc_finish_call(ctx, base + 0x2684u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x2698u);
  r0 = r4;
  r3 = r3 + 8u;
  rc_wr32(r4 + 0u, r3);
  r0 = (r0) + (12u);
  r14 = (base + 0x2692u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001DDC(ctx); if (!rc_finish_call(ctx, base + 0x2692u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x269Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00269C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd32(r0 + 60u);
  r3 = 1u;
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 60u, r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x26A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0026A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 60u);
  r2 = 1u;
  r3 &= ~r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 60u, r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x26B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0026B4(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x26B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0026B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x26C0u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x26C4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0026C4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd32(r0 + 24u);
  r3 = 128u;
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 24u, r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x26D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0026D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x26DCu);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x26DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0026C4(ctx); if (!rc_finish_call(ctx, base + 0x26DAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x26E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0026E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x26ECu);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x26F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0026F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r0); rc_wr32_a(r13 + 4u, r1); rc_wr32_a(r13 + 8u, r2); rc_wr32_a(r13 + 12u, r3);
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_rd32_a(base + 0x272Cu);
  r13 -= 8u;
  r3 = r13 + 24u;
  r0 = 133u;
  r5 = rc_rd32(r4 + 8u);
  r0 = r0 << 1;
  { uint32_t _a = r3; r2 = rc_rd32(_a + 0u); r3 = _a + 4u; }
  r1 = r4 + r0;
  r1 = r1 - r5;
  r0 = (r5) + (0u);
  rc_wr32_a(r13 + 4u, r3);
  r14 = (base + 0x270Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A6FF4(ctx); if (!rc_finish_call(ctx, base + 0x270Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r4;
  r1 = rc_rd32_a(base + 0x2730u);
  r6 = r6 + 12u;
  r0 = r5 + r0;
  r3 = (r0) + (1u);
  rc_wr32(r4 + 8u, r3);
  r14 = (base + 0x271Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x271Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 8u;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  rc_wr32(r4 + 8u, r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r13 += 12u;
  r3 = rc_rd32_a(r13 + 0u); r13 += 4u;
  r13 += 16u;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r3); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2734u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002734(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r7 = r0;
  r4 = r1;
  r0 = r1;
  r13 -= 12u;
  r1 = 92u;
  r6 = (r2) + (0u);
  r14 = (base + 0x2746u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A2600(ctx); if (!rc_finish_call(ctx, base + 0x2746u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_00274E;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_002750;
L_00274E:
  r3 = rc_add_f(&cpsr, r0, 1u, 0u);
L_002750:
  r4 = rc_rd32_a(base + 0x276Cu);
  r2 = r7;
  r5 = r4;
  r5 = r5 + 12u;
  rc_wr32(r4 + 8u, r5);
  r0 = (r5) + (0u);
  r1 = rc_rd32_a(base + 0x2770u);
  rc_wr32_a(r13 + 0u, r6);
  r14 = (base + 0x2764u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A1310(ctx); if (!rc_finish_call(ctx, base + 0x2764u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 12u;
  r5 = (r5) + (r0);
  rc_wr32(r4 + 8u, r5);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2778u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002778(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r0); rc_wr32_a(r13 + 4u, r1); rc_wr32_a(r13 + 8u, r2); rc_wr32_a(r13 + 12u, r3);
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r5 = rc_rd32_a(base + 0x28C8u);
  r13 -= 268u;
  r3 = rc_rd32(r5 + 12u);
  (void)rc_sub_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_002788;
  goto L_0028B4;
L_002788:
  r4 = r13;
  r6 = 0u;
  r2 = r13 + 292u;
  r3 = r3 - 3u;
  rc_wr8(r4 + 0u, (uint8_t)r6);
  rc_wr32_a(r13 + 260u, r2);
  if (r3 > 1u) goto L_0027E2;
  r6 = rc_rd32(r5 + 16u);
  if (r6 == 0u) goto L_002828;
  r7 = r5;
  r7 = r7 + 20u;
  r0 = (r7) + (0u);
  r14 = (base + 0x27A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A23BC(ctx); if (!rc_finish_call(ctx, base + 0x27A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if ((int32_t)r0 <= (int32_t)0u) goto L_0027C0;
  r0 = r6;
  r1 = r7;
  r2 = (r4) + (0u);
  r14 = (base + 0x27B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A24E4(ctx); if (!rc_finish_call(ctx, base + 0x27B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_0027C0;
  r4 = rc_add_f(&cpsr, r6, r4, 0u);
  rc_wr32(r5 + 16u, r4);
L_0027C0:
  r5 = rc_rd32_a(base + 0x28C8u);
  r0 = r13;
  r4 = r13;
  r1 = rc_rd32(r5 + 16u);
  r14 = (base + 0x27CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A164C(ctx); if (!rc_finish_call(ctx, base + 0x27CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13;
  r14 = (base + 0x27D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A23BC(ctx); if (!rc_finish_call(ctx, base + 0x27D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 32u;
  r0 = r4 + r0;
  r4 = rc_add_f(&cpsr, r0, 1u, 0u);
  rc_wr8(r0 + 0u, (uint8_t)r3);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 1u, (uint8_t)r3);
  rc_wr32(r5 + 16u, r3);
  goto L_002828;
L_0027E2:
  r0 = 0u;
  r14 = (base + 0x27E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A6C9C(ctx); if (!rc_finish_call(ctx, base + 0x27E8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 256u, r0);
  r0 = r13 + 256u;
  r14 = (base + 0x27F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0931BC(ctx); if (!rc_finish_call(ctx, base + 0x27F0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 128u;
  r2 = rc_rd32_a(base + 0x28CCu);
  r1 = r1 << 1;
  r3 = (r0) + (0u);
  r0 = r13;
  r14 = (base + 0x27FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A1874(ctx); if (!rc_finish_call(ctx, base + 0x27FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r4) + (r0);
  r14 = (base + 0x2804u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 65u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x28C4u);
  r2 = rc_rd32_a(base + 0x28C0u);
  r14 = (base + 0x280Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABBEC(ctx); if (!rc_finish_call(ctx, base + 0x280Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(base + 0x28D0u);
  r14 = (base + 0x2814u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A1310(ctx); if (!rc_finish_call(ctx, base + 0x2814u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r5 + 16u);
  r4 = r4 + r0;
  if (r2 == 0u) goto L_002828;
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(base + 0x28D4u);
  r14 = (base + 0x2824u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A1310(ctx); if (!rc_finish_call(ctx, base + 0x2824u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r5 + 16u, r6);
  r4 = rc_add_f(&cpsr, r4, r0, 0u);
L_002828:
  r1 = r13 + 256u;
  r3 = rc_rd32_a(r13 + 260u);
  r1 = r1 - r4;
  r0 = (r4) + (0u);
  r2 = rc_rd32_a(r13 + 288u);
  r14 = (base + 0x2836u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A6FF4(ctx); if (!rc_finish_call(ctx, base + 0x2836u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_rd32_a(base + 0x28C8u);
  r6 = r13;
  r3 = rc_rd32(r5 + 12u);
  if (r3 == 2u) goto L_00285C;
  if (r3 > 2u) goto L_00284A;
  (void)rc_sub_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0028B4;
  goto L_002854;
L_00284A:
  if (r3 == 3u) goto L_002898;
  (void)rc_sub_f(&cpsr, r3, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0028B4;
  goto L_0028AE;
L_002854:
  r0 = r13;
  r14 = (base + 0x285Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 36u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0028B4;
L_00285C:
  r4 = r4 + r0;
  r0 = r4;
  r1 = rc_rd32_a(base + 0x28D8u);
  r4 = (r4) + (1u);
  r14 = (base + 0x2868u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x2868u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 52u);
  r1 = (r4) - (r6);
  r0 = r13;
  r2 = 1u;
  r14 = (base + 0x2874u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 71u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x28DCu);
  r3 = rc_rd32(r3 + 0u);
  if (r3 == 0u) goto L_0028B4;
  r2 = rc_rd32(r5 + 56u);
  r2 = r2 + 1u;
  rc_wr32(r5 + 56u, r2);
  if (r2 != r3) goto L_0028B4;
  r0 = rc_rd32(r5 + 52u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_002890;
  r14 = (base + 0x2890u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 97u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002890:
  r3 = rc_rd32_a(base + 0x28C8u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 56u, r2);
  goto L_0028B4;
L_002898:
  r14 = (base + 0x289Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0026E0(ctx); if (!rc_finish_call(ctx, base + 0x289Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0028B4;
  r3 = rc_rd32_a(base + 0x28E0u);
  r1 = rc_rd32_a(base + 0x28E4u);
  r2 = r13;
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x28ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003044(ctx); if (!rc_finish_call(ctx, base + 0x28ACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0028B4;
L_0028AE:
  r0 = r13;
  r14 = (base + 0x28B4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 120u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0028B4:
  r13 += 268u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); r13 += 16u;
  r3 = rc_rd32_a(r13 + 0u); r13 += 4u;
  r13 += 16u;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r3); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x28E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0028E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2900u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x28F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD3DE(ctx); if (!rc_finish_call(ctx, base + 0x28F4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x28FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x28FAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2904u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002904(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2914u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2910u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD3DE(ctx); if (!rc_finish_call(ctx, base + 0x2910u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2918u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002918(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2928u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2924u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x2924u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x292Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00292C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2944u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2938u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002918(ctx); if (!rc_finish_call(ctx, base + 0x2938u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x293Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x293Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2948u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002948(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2958u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2954u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002918(ctx); if (!rc_finish_call(ctx, base + 0x2954u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x295Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00295C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2974u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2968u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x2968u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x296Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x296Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2978u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002978(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2988u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2984u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA01C(ctx); if (!rc_finish_call(ctx, base + 0x2984u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x298Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00298C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x2996u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9FFC(ctx); if (!rc_finish_call(ctx, base + 0x2996u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x29A8u);
  r0 = r4;
  r1 = (r5) + (0u);
  rc_wr32(r4 + 0u, r3);
  r14 = (base + 0x29A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA0A0(ctx); if (!rc_finish_call(ctx, base + 0x29A2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x29ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0029AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 12u;
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x29B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00298C(ctx); if (!rc_finish_call(ctx, base + 0x29B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x29D4u);
  r1 = (r5) + (0u);
  rc_wr32(r4 + 0u, r3);
  r2 = r13 + 4u;
  r3 = 0u;
  r0 = rc_rd32_a(base + 0x29D8u);
  rc_wr32_a(r13 + 4u, r3);
  r14 = (base + 0x29CAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 94u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 4u);
  r13 += 12u;
  r0 = (r4) + (0u);
  rc_wr32(r4 + 12u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x29DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0029DC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_rd32_a(base + 0x2A30u);
  r6 = r0;
  r3 = rc_rd32(r4 + 60u);
  rc_wr32(r4 + 16u, r0);
  if (r3 == 0u) goto L_002A2A;
  r14 = (base + 0x29EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x29EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r5 = rc_rd32(r4 + 60u);
  r14 = (base + 0x29F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x29F6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x29FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002618(ctx); if (!rc_finish_call(ctx, base + 0x29FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_002A22;
  r14 = (base + 0x2A08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B20(ctx); if (!rc_finish_call(ctx, base + 0x2A08u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 16u;
  r14 = (base + 0x2A0Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x2A0Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r5 = (r0) + (0u);
  r14 = (base + 0x2A16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029AC(ctx); if (!rc_finish_call(ctx, base + 0x2A16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 60u);
  r1 = (r5) + (0u);
  r14 = (base + 0x2A1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00260C(ctx); if (!rc_finish_call(ctx, base + 0x2A1Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x2A22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B18(ctx); if (!rc_finish_call(ctx, base + 0x2A22u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002A22:
  r3 = rc_rd32_a(base + 0x2A30u);
  r2 = rc_rd32(r5 + 12u);
  rc_wr32(r3 + 12u, r2);
  goto L_002A2E;
L_002A2A:
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 12u, r3);
L_002A2E:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2A34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002A34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x2A48u);
  r0 = rc_rd32(r4 + 52u);
  if (r0 == 0u) goto L_002A46;
  r14 = (base + 0x2A42u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 10u); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 52u, r3);
L_002A46:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2A4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002A4C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2A68u);
  r0 = rc_rd32(r3 + 60u);
  if (r0 == 0u) goto L_002A5C;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x2A5Cu) | 1u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002A5C:
  r3 = rc_rd32_a(base + 0x2A68u);
  r2 = 0u;
  rc_wr32(r3 + 60u, r2);
  r14 = (base + 0x2A66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002A34(ctx); if (!rc_finish_call(ctx, base + 0x2A66u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2A6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002A6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x2AB0u);
  r4 = rc_rd32_a(base + 0x2AB4u);
  r5 = r0;
  r0 = r4;
  rc_wr32(r3 + 0u, r1);
  r0 = (r0) + (20u);
  r1 = 32u;
  r14 = (base + 0x2A80u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A11D8(ctx); if (!rc_finish_call(ctx, base + 0x2A80u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 52u);
  if (r3 != 0u) goto L_002A90;
  r0 = (r5) + (0u);
  r1 = rc_rd32_a(base + 0x2AB8u);
  r14 = (base + 0x2A8Eu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 204u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 52u, r0);
L_002A90:
  r14 = (base + 0x2A94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B20(ctx); if (!rc_finish_call(ctx, base + 0x2A94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 28u;
  r14 = (base + 0x2A9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x2A9Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x2AA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00267C(ctx); if (!rc_finish_call(ctx, base + 0x2AA0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x2AB4u);
  rc_wr32(r3 + 60u, r4);
  r14 = (base + 0x2AA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B18(ctx); if (!rc_finish_call(ctx, base + 0x2AA8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x2ABCu);
  r14 = (base + 0x2AAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_09E6F4(ctx); if (!rc_finish_call(ctx, base + 0x2AAEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2AC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002AC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 8u;
  r5 = (r0) + (0u);
  r14 = (base + 0x2ACAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0025C0(ctx); if (!rc_finish_call(ctx, base + 0x2ACAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r5 + 12u;
  r6 = (r0) + (0u);
  r0 = 92u;
  r14 = (base + 0x2AD4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x2AD4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 2u;
  rc_wr32_a(r13 + 0u, r3);
  r2 = r6;
  r1 = rc_rd32_a(base + 0x2B04u);
  r3 = 0u;
  r4 = (r0) + (0u);
  r14 = (base + 0x2AE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD224(ctx); if (!rc_finish_call(ctx, base + 0x2AE4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 8u;
  rc_wr32(r4 + 68u, r3);
  r3 = rc_rd32_a(base + 0x2B08u);
  r13 += 8u;
  rc_wr32(r4 + 76u, r3);
  r3 = rc_rd32_a(base + 0x2B0Cu);
  rc_wr32(r4 + 72u, r5);
  rc_wr32(r4 + 80u, r3);
  rc_wr32(r4 + 84u, r3);
  r3 = rc_rd32_a(base + 0x2B10u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 88u, r3);
  r3 = rc_rd32_a(base + 0x2B14u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2B18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002B18(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x2B1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B00(ctx); if (!rc_finish_call(ctx, base + 0x2B1Eu, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2B20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002B20(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2B2Cu);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x2B2Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B34(ctx); if (!rc_finish_call(ctx, base + 0x2B2Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2B30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002B30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x2B40u);
  r0 = rc_rd32(r4 + 0u);
  r14 = (base + 0x2B3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B89E0(ctx); if (!rc_finish_call(ctx, base + 0x2B3Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 1u;
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2B44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002B44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = 0u;
  r14 = (base + 0x2B4Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8AC4(ctx); if (!rc_finish_call(ctx, base + 0x2B4Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x2B5Cu);
  r1 = rc_rd32_a(base + 0x2B60u);
  r2 = (r4) + (0u);
  rc_wr32(r3 + 0u, r0);
  r14 = (base + 0x2B5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B89A4(ctx); if (!rc_finish_call(ctx, base + 0x2B5Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2B64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002B64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = r0 - 1u;
  r3 = r0 >> 1;
  r3 |= r0;
  r2 = r3 >> 2;
  r3 |= r2;
  r2 = r3 >> 4;
  r3 |= r2;
  r2 = r3 >> 8;
  r3 |= r2;
  r0 = r3 >> 16;
  r3 |= r0;
  r0 = rc_add_f(&cpsr, r3, 1u, 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2B80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002B80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  goto L_002B92;
L_002B86:
  if (r3 != 10u) goto L_002B90;
  r3 = rc_rd32(r2 + 0u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  rc_wr32(r2 + 0u, r3);
L_002B90:
  r0 = rc_add_f(&cpsr, r0, 1u, 0u);
L_002B92:
  r3 = rc_rd8(r0 + 0u);
  if (r3 != 0u) goto L_002B86;
  r0 = (r0) - (r1);
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2B9Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002B9C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 0u);
  r1 = r1 << 2;
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2BA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002BA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 4u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2BA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002BA8(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 0u;
  r14 = (base + 0x2BB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002BA4(ctx); if (!rc_finish_call(ctx, base + 0x2BB0u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2BB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002BB4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = (r1) + (0u);
  r14 = (base + 0x2BBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x2BBEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x2BC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002618(ctx); if (!rc_finish_call(ctx, base + 0x2BC6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2BC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002BC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = r1;
  r6 = rc_rd32_a(r13 + 32u);
  r5 = r0;
  r1 = r2;
  rc_wr32_a(r13 + 4u, r3);
  r7 = rc_rd32_a(r13 + 36u);
  if (r3 < r6) goto L_002BFA;
  r2 = r6;
  r0 = r4;
  r6 = (r4) + (r6);
  r14 = (base + 0x2BE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A2544(ctx); if (!rc_finish_call(ctx, base + 0x2BE6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32(r5 + 16u, r6);
  r0 = r5;
  rc_wr8(r6 + 0u, (uint8_t)r3);
  r1 = r4;
  rc_wr32(r7 + 0u, r3);
  r2 = (r7) + (0u);
  r14 = (base + 0x2BF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B80(ctx); if (!rc_finish_call(ctx, base + 0x2BF8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_002C06;
L_002BFA:
  r0 = (r4) + (0u);
  r14 = (base + 0x2C00u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x2C00u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 4u);
  r4 = rc_add_f(&cpsr, r4, r3, 0u);
  rc_wr32(r5 + 16u, r4);
L_002C06:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2C0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002C0C(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 4u;
  r14 = (base + 0x2C14u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x2C14u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2C18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002C18(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x2C20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C0C(ctx); if (!rc_finish_call(ctx, base + 0x2C20u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2C24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002C24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_002C40;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x2C3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C18(ctx); if (!rc_finish_call(ctx, base + 0x2C3Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_002C40:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2C44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002C44(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 4u;
  r14 = (base + 0x2C4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x2C4Cu, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2C50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002C50(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x2C5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C44(ctx); if (!rc_finish_call(ctx, base + 0x2C5Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2C5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002C5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 2;
  r1 = (r3) + (0u);
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x2C68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C50(ctx); if (!rc_finish_call(ctx, base + 0x2C68u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2C6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002C6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_002C9E;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_002C90;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x2C8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C18(ctx); if (!rc_finish_call(ctx, base + 0x2C8Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_002C9E;
L_002C90:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x2C9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C5C(ctx); if (!rc_finish_call(ctx, base + 0x2C9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_002C9E:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2CA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002CA4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_002CBC;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_002CB4;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_002CB6;
L_002CB4:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_002CB6:
  r1 = (r3) + (r1);
  r14 = (base + 0x2CBCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C6C(ctx); if (!rc_finish_call(ctx, base + 0x2CBCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002CBC:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2CC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002CC0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r1) + (1u);
  r14 = (base + 0x2CCEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002CA4(ctx); if (!rc_finish_call(ctx, base + 0x2CCEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r4 + 4u);
  r3 = rc_rd32(r4 + 0u);
  r1 = rc_rd32(r5 + 0u);
  r2 = r2 << 2;
  rc_wr32((r2 + r3), r1);
  r0 = rc_rd32(r4 + 4u);
  r3 = (r0) + (1u);
  rc_wr32(r4 + 4u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2CE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002CE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r5) + (r1);
  r14 = (base + 0x2CEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002CA4(ctx); if (!rc_finish_call(ctx, base + 0x2CEEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r5 = (r3) + (r5);
  rc_wr32(r4 + 4u, r5);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2CF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002CF8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = r0;
  rc_wr32_a(r13 + 4u, r1);
  rc_wr32_a(r13 + 0u, r2);
  if (r2 != 0u) goto L_002D0A;
  if (r1 == 0u) goto L_002D5E;
L_002D0A:
  r5 = rc_rd32(r4 + 12u);
  r6 = 0u;
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
L_002D10:
  r0 = (r5) + (0u);
  r1 = 10u;
  r14 = (base + 0x2D18u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A167C(ctx); if (!rc_finish_call(ctx, base + 0x2D18u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_002D20;
  r1 = rc_rd32(r4 + 16u);
  goto L_002D22;
L_002D20:
  r1 = rc_add_f(&cpsr, r0, 1u, 0u);
L_002D22:
  r3 = rc_rd32(r4 + 28u);
  r2 = rc_rd32(r4 + 16u);
  r5 = r1 - r5;
  r3 = r3 - 1u;
  r7 = r7 + r5;
  r6 = r6 + 1u;
  rc_wr32(r4 + 28u, r3);
  if (r1 >= r2) goto L_002D4A;
  r3 = rc_rd32_a(r13 + 0u);
  if (r3 == 0u) goto L_002D42;
  r5 = r1;
  (void)rc_sub_f(&cpsr, r6, r3, 0u);
  if (rc_cond(cpsr, 3u)) goto L_002D10;
  goto L_002D4A;
L_002D42:
  r3 = rc_rd32_a(r13 + 4u);
  r5 = r1;
  if (r7 < r3) goto L_002D10;
L_002D4A:
  if (r6 == 0u) goto L_002D5E;
  r2 = r2 - r1;
  r0 = rc_rd32(r4 + 12u);
  r2 = (r2) + (1u);
  r14 = (base + 0x2D58u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A01BC(ctx); if (!rc_finish_call(ctx, base + 0x2D58u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 16u);
  r7 = rc_sub_f(&cpsr, r3, r7, 0u);
  rc_wr32(r4 + 16u, r7);
L_002D5E:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2D64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002D64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = (r1) + (0u);
  r14 = (base + 0x2D6Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B64(ctx); if (!rc_finish_call(ctx, base + 0x2D6Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x2DB4u);
  r5 = r0;
  if (r0 <= r3) goto L_002D7A;
  r5 = 128u;
  { uint32_t _c = (r5 >> 29) & 1u; r5 = r5 << 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
L_002D7A:
  r3 = rc_rd32(r4 + 20u);
  if (r5 <= r3) goto L_002DB0;
  r14 = (base + 0x2D84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B20(ctx); if (!rc_finish_call(ctx, base + 0x2D84u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r6 = rc_rd32(r4 + 12u);
  r14 = (base + 0x2D8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936B4(ctx); if (!rc_finish_call(ctx, base + 0x2D8Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32(r4 + 20u);
  r1 = (r6) + (0u);
  rc_wr32(r4 + 12u, r0);
  r14 = (base + 0x2D96u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0194(ctx); if (!rc_finish_call(ctx, base + 0x2D96u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 16u);
  r2 = rc_rd32(r4 + 12u);
  r3 = r3 - r6;
  r3 = r2 + r3;
  rc_wr32(r4 + 20u, r5);
  rc_wr32(r4 + 16u, r3);
  if (r6 == 0u) goto L_002DAC;
  r0 = (r6) + (0u);
  r14 = (base + 0x2DACu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936A4(ctx); if (!rc_finish_call(ctx, base + 0x2DACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002DAC:
  r14 = (base + 0x2DB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B18(ctx); if (!rc_finish_call(ctx, base + 0x2DB0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002DB0:
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2DB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002DB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 28u;
  r3 = 0u;
  r2 = r13 + 20u;
  r4 = (r0) + (0u);
  rc_wr32_a(r13 + 12u, r1);
  rc_wr32_a(r13 + 20u, r3);
  r14 = (base + 0x2DCAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B80(ctx); if (!rc_finish_call(ctx, base + 0x2DCAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_rd32(r4 + 16u);
  r3 = rc_rd32(r4 + 12u);
  r7 = r7 - r3;
  r5 = r0 + r7;
  rc_wr32_a(r13 + 8u, r0);
  r1 = r5 + 1u;
  r0 = (r4) + (0u);
  r14 = (base + 0x2DDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002D64(ctx); if (!rc_finish_call(ctx, base + 0x2DDCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r0;
  if (r5 <= r6) goto L_002DF2;
  r1 = r5 - r0;
  r2 = 0u;
  r0 = (r4) + (0u);
  r14 = (base + 0x2DECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002CF8(ctx); if (!rc_finish_call(ctx, base + 0x2DECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_rd32(r4 + 16u);
  r3 = rc_rd32(r4 + 12u);
  r7 = rc_sub_f(&cpsr, r7, r3, 0u);
L_002DF2:
  r3 = rc_rd32(r4 + 32u);
  if (r3 == 0u) goto L_002E08;
  r2 = rc_rd32(r4 + 28u);
  if (r2 <= r3) goto L_002E08;
  r2 = r2 - r3;
  r0 = (r4) + (0u);
  r1 = 0u;
  r14 = (base + 0x2E08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002CF8(ctx); if (!rc_finish_call(ctx, base + 0x2E08u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002E08:
  r3 = r13 + 20u;
  r6 = r6 - r7;
  rc_wr32_a(r13 + 4u, r3);
  r0 = (r4) + (0u);
  r2 = rc_rd32_a(r13 + 12u);
  r3 = rc_rd32_a(r13 + 8u);
  r1 = rc_rd32(r4 + 16u);
  rc_wr32_a(r13 + 0u, r6);
  r14 = (base + 0x2E1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002BC8(ctx); if (!rc_finish_call(ctx, base + 0x2E1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 20u);
  r3 = rc_rd32(r4 + 28u);
  r13 += 28u;
  r3 = (r3) + (r0);
  rc_wr32(r4 + 28u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2E28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002E28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 20u;
  r4 = r0;
  r5 = r1;
  if (r1 == 0u) goto L_002E60;
  r6 = r13 + 12u;
  r3 = 0u;
  r2 = (r6) + (0u);
  rc_wr32_a(r13 + 12u, r3);
  r14 = (base + 0x2E40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B80(ctx); if (!rc_finish_call(ctx, base + 0x2E40u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0 + 1u;
  r7 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x2E4Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002D64(ctx); if (!rc_finish_call(ctx, base + 0x2E4Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r7;
  r1 = rc_rd32(r4 + 12u);
  r2 = r5;
  rc_wr32_a(r13 + 4u, r6);
  rc_wr32_a(r13 + 0u, r0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2E5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002BC8(ctx); if (!rc_finish_call(ctx, base + 0x2E5Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 12u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  rc_wr32(r4 + 28u, r3);
L_002E60:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2E64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002E64(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2E7Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2E70u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD3DE(ctx); if (!rc_finish_call(ctx, base + 0x2E70u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2E76u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x2E76u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2E80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002E80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2E90u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x2E8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD3DE(ctx); if (!rc_finish_call(ctx, base + 0x2E8Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2E94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002E94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2EB8u);
  r4 = r0;
  r3 = r3 + 8u;
  rc_wr32(r0 + 0u, r3);
  r0 = rc_rd32(r0 + 12u);
  if (r0 == 0u) goto L_002EA8;
  r14 = (base + 0x2EA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936A4(ctx); if (!rc_finish_call(ctx, base + 0x2EA8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002EA8:
  r0 = (r4) + (0u);
  r14 = (base + 0x2EAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002918(ctx); if (!rc_finish_call(ctx, base + 0x2EAEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x2EB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x2EB4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2EBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002EBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x2EDCu);
  r4 = r0;
  r3 = r3 + 8u;
  rc_wr32(r0 + 0u, r3);
  r0 = rc_rd32(r0 + 12u);
  if (r0 == 0u) goto L_002ED0;
  r14 = (base + 0x2ED0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936A4(ctx); if (!rc_finish_call(ctx, base + 0x2ED0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002ED0:
  r0 = (r4) + (0u);
  r14 = (base + 0x2ED6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002918(ctx); if (!rc_finish_call(ctx, base + 0x2ED6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2EE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002EE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r6 = (r2) + (0u);
  r14 = (base + 0x2EEAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00298C(ctx); if (!rc_finish_call(ctx, base + 0x2EEAu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x2F0Cu);
  r5 = 0u;
  r3 = r3 + 8u;
  rc_wr32(r4 + 0u, r3);
  r3 = 1u;
  rc_wr32(r4 + 20u, r6);
  rc_wr8(r4 + 24u, (uint8_t)r5);
  rc_wr32(r4 + 32u, r5);
  r0 = (r6) + (0u);
  rc_wr32(r4 + 28u, r3);
  r14 = (base + 0x2F02u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936B4(ctx); if (!rc_finish_call(ctx, base + 0x2F02u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 12u, r0);
  rc_wr32(r4 + 16u, r0);
  rc_wr8(r0 + 0u, (uint8_t)r5);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2F10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002F10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = (r0) + (0u);
  r0 = 36u;
  r14 = (base + 0x2F1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x2F1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r2 = 32u;
  r4 = (r0) + (0u);
  r14 = (base + 0x2F24u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002EE0(ctx); if (!rc_finish_call(ctx, base + 0x2F24u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2F28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002F28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x2F32u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002BB4(ctx); if (!rc_finish_call(ctx, base + 0x2F32u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 != 0u) goto L_002F50;
  r14 = (base + 0x2F3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B20(ctx); if (!rc_finish_call(ctx, base + 0x2F3Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x2F42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002F10(ctx); if (!rc_finish_call(ctx, base + 0x2F42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  r1 = r4;
  r0 = (r6) + (0u);
  r14 = (base + 0x2F4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00260C(ctx); if (!rc_finish_call(ctx, base + 0x2F4Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x2F50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B18(ctx); if (!rc_finish_call(ctx, base + 0x2F50u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002F50:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2F54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002F54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r3);
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r4 = rc_rd32_a(base + 0x2FB0u);
  r3 = r0 + 5u;
  r13 += r4;
  r5 = r0;
  rc_wr32_a(r13 + 4u, r1);
  r3 = rc_rd8(r3 + 31u);
  r7 = r2;
  if (r3 == 0u) goto L_002FA2;
  r2 = rc_rd32_a(base + 0x2FB4u);
  r6 = rc_rd32_a(base + 0x2FB8u);
  r3 = 133u;
  r2 += r13;
  r3 = r3 << 3;
  r6 += r13;
  r3 += r13;
  r4 = r13 + 12u;
  r1 = 128u;
  rc_wr32(r2 + 0u, r3);
  r1 = r1 << 3;
  r0 = (r4) + (0u);
  r2 = rc_rd32(r6 + 0u);
  r14 = (base + 0x2F88u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A6FF4(ctx); if (!rc_finish_call(ctx, base + 0x2F88u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x2F90u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002F28(ctx); if (!rc_finish_call(ctx, base + 0x2F90u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r7 == 0u) goto L_002F9C;
  r1 = (r4) + (0u);
  r14 = (base + 0x2F9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002DB8(ctx); if (!rc_finish_call(ctx, base + 0x2F9Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_002FA2;
L_002F9C:
  r1 = (r4) + (0u);
  r14 = (base + 0x2FA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002E28(ctx); if (!rc_finish_call(ctx, base + 0x2FA2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_002FA2:
  r3 = 130u;
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r13 += r3;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); r13 += 16u;
  r3 = rc_rd32_a(r13 + 0u); r13 += 4u;
  r13 += 4u;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r3); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2FBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002FBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  { uint32_t _c = (r1 >> 30) & 1u; r2 = r1 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  goto L_002FD2;
L_002FC6:
  r1 = rc_rd32(r0 + 0u);
  r5 = r3 << 2;
  r3 = r3 + 1u;
  r6 = rc_rd32((r1 + r2));
  r2 = rc_add_f(&cpsr, r2, 4u, 0u);
  rc_wr32((r5 + r1), r6);
L_002FD2:
  r1 = rc_rd32(r0 + 4u);
  r1 = r1 - r4;
  if (r3 < r1) goto L_002FC6;
  r14 = (base + 0x2FDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002BA4(ctx); if (!rc_finish_call(ctx, base + 0x2FDEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 0u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x2FE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_002FE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r2 = rc_rd32(r0 + 16u);
  r3 = rc_rd32(r0 + 12u);
  r13 -= 8u;
  r4 = r0;
  if (r2 != r3) goto L_002FFA;
  r3 = rc_rd8(r1 + 0u);
  if (r3 != 10u) goto L_002FFA;
  r1 = rc_add_f(&cpsr, r1, 1u, 0u);
L_002FFA:
  r0 = (r4) + (0u);
  r14 = (base + 0x3000u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002DB8(ctx); if (!rc_finish_call(ctx, base + 0x3000u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r4;
  r6 = r6 + 36u;
  r5 = (r0) + (0u);
  r14 = (base + 0x300Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 218u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x3040u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r3 + 40u);
  r0 = rc_add_f(&cpsr, r3, r0, 0u);
  rc_wr32_a(r13 + 4u, r0);
  goto L_003028;
L_003016:
  r14 = (base + 0x301Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B20(ctx); if (!rc_finish_call(ctx, base + 0x301Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r13 + 4u;
  r0 = (r6) + (0u);
  r14 = (base + 0x3022u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002CC0(ctx); if (!rc_finish_call(ctx, base + 0x3022u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x3026u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B18(ctx); if (!rc_finish_call(ctx, base + 0x3026u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_sub_f(&cpsr, r5, 1u, 0u);
L_003028:
  if (r5 != 0u) goto L_003016;
  r3 = rc_rd32(r4 + 28u);
  r1 = rc_rd32(r4 + 40u);
  if (r3 >= r1) goto L_00303C;
  r1 = r1 - r3;
  r0 = (r6) + (0u);
  r14 = (base + 0x303Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002FBC(ctx); if (!rc_finish_call(ctx, base + 0x303Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00303C:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3044u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003044(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r1); rc_wr32_a(r13 + 4u, r2); rc_wr32_a(r13 + 8u, r3);
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = r0 + 5u;
  r4 = rc_rd32_a(base + 0x30B0u);
  r3 = rc_rd8(r3 + 31u);
  r13 += r4;
  r5 = r0;
  if (r3 == 0u) goto L_0030A2;
  r2 = rc_rd32_a(base + 0x30B4u);
  r3 = 132u;
  r2 += r13;
  r3 = r3 << 3;
  r3 += r13;
  r4 = r13 + 4u;
  rc_wr32(r2 + 0u, r3);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(base + 0x30B8u);
  r14 = (base + 0x306Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x306Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32_a(base + 0x30B4u);
  r3 = rc_rd32_a(base + 0x30BCu);
  r6 += r13;
  r3 += r13;
  r0 = r13;
  r2 = rc_rd32(r3 + 0u);
  r1 = rc_rd32_a(base + 0x30C0u);
  r3 = rc_rd32(r6 + 0u);
  r0 = (r0) + (6u);
  r14 = (base + 0x3082u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A6FF4(ctx); if (!rc_finish_call(ctx, base + 0x3082u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x3088u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A23BC(ctx); if (!rc_finish_call(ctx, base + 0x3088u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r0 - 1u;
  r4 = r4 + r0;
  r3 = rc_rd8(r4 + 0u);
  if (r3 == 10u) goto L_00309A;
  r0 = (r4) + (1u);
  r1 = rc_rd32_a(base + 0x30C4u);
  r14 = (base + 0x309Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x309Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00309A:
  r0 = rc_rd32(r5 + 32u);
  r1 = r13 + 4u;
  r14 = (base + 0x30A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002FE4(ctx); if (!rc_finish_call(ctx, base + 0x30A2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0030A2:
  r3 = rc_rd32_a(base + 0x30C8u);
  r13 += r3;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r13 += 12u;
  r3 = rc_rd32_a(r13 + 0u); r13 += 4u;
  r13 += 12u;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r3); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x30CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0030CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 8u;
  r5 = (r0) + (0u);
  r14 = (base + 0x30D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0025C0(ctx); if (!rc_finish_call(ctx, base + 0x30D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r5 + 24u;
  r6 = (r0) + (0u);
  r0 = 92u;
  r14 = (base + 0x30E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x30E0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 3u;
  r2 = r6;
  rc_wr32_a(r13 + 0u, r3);
  r1 = rc_rd32_a(base + 0x310Cu);
  r3 = 0u;
  r4 = (r0) + (0u);
  r14 = (base + 0x30F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD224(ctx); if (!rc_finish_call(ctx, base + 0x30F0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 2u;
  rc_wr32(r4 + 68u, r3);
  r3 = rc_rd32_a(base + 0x3110u);
  r2 = rc_rd32_a(base + 0x3114u);
  rc_wr32(r4 + 76u, r3);
  rc_wr32(r4 + 88u, r3);
  r3 = rc_rd32_a(base + 0x3118u);
  r13 += 8u;
  rc_wr32(r4 + 72u, r5);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 80u, r2);
  rc_wr32(r4 + 84u, r2);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x311Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00311C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r2 = r0 >> 16;
  r3 = r0;
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_00312A;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_00312E;
L_00312A:
  { uint32_t _c = (r0 >> 16) & 1u; r3 = r0 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = 16u; cpsr = rc_set_nz(cpsr, r0);
L_00312E:
  r2 = r3 >> 24;
  if (r2 != 0u) goto L_00313A;
  r0 = rc_add_f(&cpsr, r0, 8u, 0u);
  { uint32_t _c = (r3 >> 24) & 1u; r3 = r3 << 8; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = r0 & 0xFFu;
L_00313A:
  r2 = r3 >> 28;
  if (r2 != 0u) goto L_003146;
  r0 = rc_add_f(&cpsr, r0, 4u, 0u);
  { uint32_t _c = (r3 >> 28) & 1u; r3 = r3 << 4; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = r0 & 0xFFu;
L_003146:
  r2 = r3 >> 30;
  if (r2 != 0u) goto L_003152;
  r0 = rc_add_f(&cpsr, r0, 2u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = r0 & 0xFFu;
L_003152:
  if ((int32_t)r3 < (int32_t)0u) goto L_00315A;
  r0 = rc_add_f(&cpsr, r0, 1u, 0u);
  r0 = r0 & 0xFFu;
L_00315A:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x315Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00315C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x3164u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3168u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003168(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x3170u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3174u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003174(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x3184u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x3180u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00315C(ctx); if (!rc_finish_call(ctx, base + 0x3180u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3188u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003188(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x3198u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x3194u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00315C(ctx); if (!rc_finish_call(ctx, base + 0x3194u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x319Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00319C(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031A0(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 0u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr16(r0 + 0u, (uint16_t)r1);
  rc_wr16(r0 + 2u, (uint16_t)r2);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd16(r1 + 0u);
  rc_wr16(r0 + 0u, (uint16_t)r3);
  r3 = rc_rd16(r1 + 2u);
  rc_wr16(r0 + 2u, (uint16_t)r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  r0 = rc_rd32(r0 + 0u);
  r0 = r0 - r3;
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  r0 = rc_rd32(r0 + 0u);
  r0 = r0 - r3;
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x31E4u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x31F4u);
  rc_wr32(r0 + 0u, r3);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x31F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0031F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x3200u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3204u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003204(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x320Cu);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3210u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003210(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3214u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003214(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3218u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003218(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x321Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00321C(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3220u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003220(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3224u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003224(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3228u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003228(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  rc_wr32(r0 + 4u, r3);
  rc_wr32(r0 + 8u, r3);
  rc_wr32(r0 + 12u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3234u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003234(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 36u);
  r2 = rc_rd32(r0 + 44u);
  r4 = r0;
  (void)rc_sub_f(&cpsr, r3, r2, 0u);
  if (rc_cond(cpsr, 3u)) goto L_003244;
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_003264;
L_003244:
  r2 = rc_rd32(r0 + 32u);
  r1 = r3 << 2;
  r3 = r3 + 1u;
  r5 = rc_rd32((r1 + r2));
  rc_wr32(r0 + 36u, r3);
  r3 = rc_rd32(r0 + 28u);
  r5 = r5 << 4;
  r5 = r5 + r3;
  r0 = (r5) + (0u);
  r14 = (base + 0x325Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003228(ctx); if (!rc_finish_call(ctx, base + 0x325Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 36u);
  r2 = rc_rd32(r4 + 40u);
  if (r3 <= r2) goto L_003264;
  rc_wr32(r4 + 40u, r3);
L_003264:
  r0 = (r5) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3268u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003268(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r12=ctx->r[12]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r2 = rc_rd32_a(base + 0x32C4u);
  r3 = r0;
  r0 = 0u;
  rc_wr32(r2 + 0u, r0);
  r2 = rc_rd32_a(base + 0x32C8u);
  r4 = rc_rd32(r3 + 36u);
  r13 -= 20u;
  r5 = r4 - 1u;
  r4 = r4 + r2;
  r7 = rc_sub_f(&cpsr, r1, 4u, 0u);
  { uint32_t _c = (r4 >> 30) & 1u; r4 = r4 << 2; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r12 = r1;
  goto L_0032B0;
L_003286:
  r1 = rc_rd32(r3 + 32u);
  r0 = rc_rd32((r1 + r4));
  r1 = rc_rd32(r3 + 28u);
  r6 = r0 << 4;
  r1 = rc_rd32((r6 + r1));
  rc_wr32_a(r13 + 12u, r1);
  (void)rc_sub_f(&cpsr, r1, r12, 0u);
  if (rc_cond(cpsr, 1u)) goto L_00329C;
  r3 = rc_rd32_a(base + 0x32C4u);
  rc_wr32(r3 + 0u, r2);
  goto L_0032BE;
L_00329C:
  r6 = rc_rd32_a(r13 + 12u);
  r2 = r2 + 1u;
  r4 = r4 - 4u;
  (void)rc_sub_f(&cpsr, r6, r7, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0032AE;
  r3 = rc_rd32_a(base + 0x32C4u);
  r6 = rc_rd32_a(r13 + 4u);
  rc_wr32(r3 + 0u, r6);
  goto L_0032BE;
L_0032AE:
  r5 = rc_sub_f(&cpsr, r5, 1u, 0u);
L_0032B0:
  rc_wr32_a(r13 + 4u, r2);
  if ((int32_t)r5 >= (int32_t)0u) goto L_003286;
  r3 = rc_rd32_a(base + 0x32C4u);
  r0 = 1u;
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
  rc_wr32(r3 + 0u, r2);
L_0032BE:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x32CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0032CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r12=ctx->r[12]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x331Cu);
  r2 = 0u;
  r5 = rc_rd32_a(base + 0x3320u);
  rc_wr32(r3 + 4u, r2);
  r2 = rc_rd32(r0 + 36u);
  r13 -= 12u;
  r3 = r2 + r5;
  r4 = rc_sub_f(&cpsr, r2, 1u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r12 = r2;
  goto L_003312;
L_0032E4:
  r6 = rc_rd32(r0 + 32u);
  r7 = r3 - 4u;
  r5 = rc_rd32((r6 + r3));
  rc_wr32_a(r13 + 4u, r7);
  r7 = rc_rd32(r0 + 28u);
  r2 = r5 << 4;
  r2 = rc_rd32((r2 + r7));
  if (r2 != r1) goto L_00330E;
  r2 = r12;
  r2 = r2 - 1u;
  r2 = r2 << 2;
  r6 = r6 + r2;
  r1 = rc_rd32(r6 + 0u);
  rc_wr32(r6 + 0u, r5);
  r2 = rc_rd32(r0 + 32u);
  rc_wr32((r2 + r3), r1);
  r3 = rc_rd32(r0 + 36u);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  rc_wr32(r0 + 36u, r3);
  goto L_003316;
L_00330E:
  r3 = rc_rd32_a(r13 + 4u);
  r4 = rc_sub_f(&cpsr, r4, 1u, 0u);
L_003312:
  if ((int32_t)r4 >= (int32_t)0u) goto L_0032E4;
L_003316:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3324u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003324(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x332Cu);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3330u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003330(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x3338u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x333Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00333C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x3344u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003330(ctx); if (!rc_finish_call(ctx, base + 0x3344u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x334Cu);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3350u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003350(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r7 = (r0) + (0u);
  r14 = (base + 0x335Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031D8(ctx); if (!rc_finish_call(ctx, base + 0x335Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003424;
  r5 = rc_rd32_a(base + 0x3428u);
  r7 = r7 + 8u;
  r6 = 0u;
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x342Cu);
  r2 = 0u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x3374u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x3430u);
  r2 = 1u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x3384u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x3434u);
  r2 = 2u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x3394u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x3438u);
  r2 = 3u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x33A4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x343Cu);
  r2 = 4u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x33B4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x3440u);
  r2 = 5u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x33C4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x3444u);
  r2 = 6u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x33D4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x3448u);
  r2 = 7u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x33E4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x344Cu);
  r2 = 8u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x33F4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x3450u);
  r2 = 9u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x3404u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x3454u);
  r2 = 10u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x3414u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 0u);
  r1 = rc_rd32_a(base + 0x3458u);
  r2 = 11u;
  r3 = rc_rd32(r0 + 0u);
  rc_wr32_a(r13 + 0u, r6);
  r4 = rc_rd32(r3 + 88u);
  r3 = (r7) + (0u);
  r14 = (base + 0x3424u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r4); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003424:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x345Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00345C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x3464u) + 4u);
  { uint32_t _o2 = 0x8u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x346Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_00346C(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3470u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003470(ArmCtx *ctx) {
  uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3474u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003474(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = r13 + 16u;
  { uint32_t _a = r0; r6 = rc_rd32(_a + 0u); r0 = _a + 4u; }
  r5 = rc_rd8(r0 + 0u);
  r0 = r4;
  rc_wr32(r4 + 24u, r2);
  rc_wr32(r4 + 20u, r1);
  r0 = r0 + 54u;
  r1 = (r3) + (0u);
  r14 = (base + 0x348Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031B0(ctx); if (!rc_finish_call(ctx, base + 0x348Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r6;
  r0 = (r0) + (58u);
  r14 = (base + 0x3496u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031B0(ctx); if (!rc_finish_call(ctx, base + 0x3496u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4;
  r3 = r3 + 52u;
  r0 = (r4) + (0u);
  rc_wr8(r3 + 0u, (uint8_t)r5);
  r3 = 1u;
  rc_wr8(r4 + 0u, (uint8_t)r3);
  r3 = 0u;
  rc_wr32(r4 + 32u, r3);
  rc_wr32(r4 + 48u, r3);
  rc_wr32(r4 + 28u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x34ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0034AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x34B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031D8(ctx); if (!rc_finish_call(ctx, base + 0x34B2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0034C2;
  r3 = rc_rd32_a(base + 0x34C4u);
  r0 = rc_rd32(r3 + 8u);
  if (r0 == 0u) goto L_0034C2;
  r14 = (base + 0x34C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003350(ctx); if (!rc_finish_call(ctx, base + 0x34C2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0034C2:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x34C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0034C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x34CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031D8(ctx); if (!rc_finish_call(ctx, base + 0x34CEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0034E6;
  r3 = rc_rd32_a(base + 0x34E8u);
  r1 = rc_rd32(r3 + 8u);
  if (r1 == 0u) goto L_0034E6;
  r3 = rc_rd32_a(base + 0x34ECu);
  r1 = (r1) + (8u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 104u);
  r14 = (base + 0x34E6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0034E6:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x34F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0034F0(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x34F8u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr8(r3 + 12u, (uint8_t)r2);
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x34FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0034FC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3504u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003504(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x350Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00350C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r1 + 0u);
  r3 = rc_rd32(r2 + 0u);
  (void)rc_sub_f(&cpsr, r0, r3, 0u);
  r0 = rc_sub_f(&cpsr, r0, r0, (cpsr & CPSR_C) ? 0u : 1u);
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3518u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003518(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32(r2 + 0u);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3524u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003524(ArmCtx *ctx) {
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
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3538u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003538(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 0u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x353Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00353C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x3546u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003538(ctx); if (!rc_finish_call(ctx, base + 0x3546u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x354Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00354C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x3554u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00353C(ctx); if (!rc_finish_call(ctx, base + 0x3554u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3558u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003558(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r1 + 0u);
  r4 = (r0) + (0u);
  r1 = rc_rd32(r3 + 8u);
  r14 = (base + 0x3564u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003538(ctx); if (!rc_finish_call(ctx, base + 0x3564u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3568u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003568(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x3570u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003558(ctx); if (!rc_finish_call(ctx, base + 0x3570u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3574u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003574(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r7 = r0;
  rc_wr32_a(r13 + 4u, r1);
  r5 = rc_rd32(r0 + 0u);
  r7 = r7 + 8u;
  r6 = rc_add_f(&cpsr, r5, 0u, 0u);
  r4 = rc_rd32(r5 + 4u);
  goto L_00359E;
L_003586:
  r1 = r4;
  r1 = r1 + 16u;
  r0 = (r7) + (0u);
  r2 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x3592u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3592u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_00359C;
  r6 = rc_add_f(&cpsr, r4, 0u, 0u);
  r4 = rc_rd32(r4 + 8u);
  goto L_00359E;
L_00359C:
  r4 = rc_rd32(r4 + 12u);
L_00359E:
  if (r4 != 0u) goto L_003586;
  if (r6 == r5) goto L_0035B8;
  r2 = r6;
  r2 = r2 + 16u;
  r0 = (r7) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x35B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x35B2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_0035B8;
  r5 = rc_add_f(&cpsr, r6, 0u, 0u);
L_0035B8:
  r13 += 12u;
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x35C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0035C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x35CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003574(ctx); if (!rc_finish_call(ctx, base + 0x35CCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x35D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003538(ctx); if (!rc_finish_call(ctx, base + 0x35D4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x35D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0035D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x35E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0035C0(ctx); if (!rc_finish_call(ctx, base + 0x35E0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x35E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0035E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r5 = rc_rd32(r0 + 0u);
  r7 = r0;
  r6 = r1;
  r4 = rc_rd32(r5 + 4u);
  r7 = rc_add_f(&cpsr, r7, 8u, 0u);
  goto L_00360A;
L_0035F2:
  r1 = r4;
  r1 = r1 + 16u;
  r0 = r7;
  r2 = (r6) + (0u);
  r14 = (base + 0x35FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x35FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_003608;
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
  r4 = rc_rd32(r4 + 8u);
  goto L_00360A;
L_003608:
  r4 = rc_rd32(r4 + 12u);
L_00360A:
  if (r4 != 0u) goto L_0035F2;
  r0 = (r5) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3614u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003614(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x3620u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0035E4(ctx); if (!rc_finish_call(ctx, base + 0x3620u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x3628u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003538(ctx); if (!rc_finish_call(ctx, base + 0x3628u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x362Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00362C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x3634u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003614(ctx); if (!rc_finish_call(ctx, base + 0x3634u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3638u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003638(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r2;
  r5 = (r0) + (0u);
  r14 = (base + 0x3642u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0034FC(ctx); if (!rc_finish_call(ctx, base + 0x3642u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r4 + 0u);
  r0 = (r5) + (0u);
  rc_wr8(r5 + 4u, (uint8_t)r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x364Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00364C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32(r1 + 4u);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3658u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003658(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x365Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00364C(ctx); if (!rc_finish_call(ctx, base + 0x365Eu, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3660u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003660(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r1) + (0u);
  r14 = (base + 0x3668u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_029AA4(ctx); if (!rc_finish_call(ctx, base + 0x3668u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003678;
  r3 = rc_rd32_a(base + 0x367Cu);
  r1 = (r4) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 40u);
  r14 = (base + 0x3678u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003678:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3680u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003680(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x3686u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_029AA4(ctx); if (!rc_finish_call(ctx, base + 0x3686u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003694;
  r3 = rc_rd32_a(base + 0x3698u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 36u);
  r14 = (base + 0x3694u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003694:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x369Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00369C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x36A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_029AA4(ctx); if (!rc_finish_call(ctx, base + 0x36A2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0036B0;
  r3 = rc_rd32_a(base + 0x36B4u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 32u);
  r14 = (base + 0x36B0u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0036B0:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x36B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0036B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x36BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_029AA4(ctx); if (!rc_finish_call(ctx, base + 0x36BEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0036CC;
  r3 = rc_rd32_a(base + 0x36D0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 28u);
  r14 = (base + 0x36CCu) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0036CC:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x36D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0036D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x36DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_029AA4(ctx); if (!rc_finish_call(ctx, base + 0x36DAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0036E8;
  r3 = rc_rd32_a(base + 0x36ECu);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 24u);
  r14 = (base + 0x36E8u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0036E8:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x36F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0036F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r1) + (0u);
  r14 = (base + 0x36F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_029AA4(ctx); if (!rc_finish_call(ctx, base + 0x36F8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003708;
  r3 = rc_rd32_a(base + 0x370Cu);
  r1 = (r4) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 20u);
  r14 = (base + 0x3708u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003708:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3710u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003710(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r1) + (0u);
  r14 = (base + 0x3718u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_029AA4(ctx); if (!rc_finish_call(ctx, base + 0x3718u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003728;
  r3 = rc_rd32_a(base + 0x372Cu);
  r1 = (r4) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x3728u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003728:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3730u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003730(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r1) + (0u);
  r14 = (base + 0x3738u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_029AA4(ctx); if (!rc_finish_call(ctx, base + 0x3738u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003748;
  r3 = rc_rd32_a(base + 0x374Cu);
  r1 = (r4) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 12u);
  r14 = (base + 0x3748u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003748:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3750u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003750(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r1) + (0u);
  r14 = (base + 0x3758u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_029AA4(ctx); if (!rc_finish_call(ctx, base + 0x3758u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003768;
  r3 = rc_rd32_a(base + 0x376Cu);
  r1 = (r4) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x3768u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003768:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3770u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003770(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x37A4u);
  r3 = rc_rd32(r4 + 8u);
  if (r3 == 0u) goto L_003796;
  r14 = (base + 0x377Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0034C8(ctx); if (!rc_finish_call(ctx, base + 0x377Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x3782u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B00(ctx); if (!rc_finish_call(ctx, base + 0x3782u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 8u);
  r14 = (base + 0x3788u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BC4D4(ctx); if (!rc_finish_call(ctx, base + 0x3788u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 8u);
  if (r0 == 0u) goto L_0037A0;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x3794u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0037A0;
L_003796:
  r1 = rc_rd32(r4 + 16u);
  r0 = 0u;
  r2 = rc_rd32_a(base + 0x37A8u);
  r14 = (base + 0x37A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8BB0(ctx); if (!rc_finish_call(ctx, base + 0x37A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0037A0:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x37ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0037AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = rc_rd32(r1 + 4u);
  r5 = (r2) + (0u);
  r14 = (base + 0x37B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x37B8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x37CCu);
  r3 = rc_rd32(r3 + 20u);
  if (r0 != r3) goto L_0037C8;
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x37C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0032CC(ctx); if (!rc_finish_call(ctx, base + 0x37C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0037C8:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x37D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0037D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r3 = rc_rd32(r0 + 32u);
  r4 = r0;
  if (r3 != 0u) goto L_0037DC;
  rc_wr32(r0 + 32u, r1);
L_0037DC:
  r3 = rc_rd32(r4 + 32u);
  r5 = r1 + r2;
  r0 = rc_rd32(r4 + 28u);
  r5 = r5 - r3;
  if (r5 <= r0) goto L_00380C;
  r6 = rc_rd32(r4 + 24u);
  rc_wr32(r4 + 28u, r5);
  r0 = (r6) - (r0);
  r14 = (base + 0x37F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00311C(ctx); if (!rc_finish_call(ctx, base + 0x37F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = r0;
  r0 = (r6) - (r5);
  r14 = (base + 0x37FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00311C(ctx); if (!rc_finish_call(ctx, base + 0x37FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r7 == r0) goto L_00380C;
  r0 = rc_rd32_a(base + 0x3810u);
  r14 = (base + 0x3804u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x3804u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 28u);
  r0 = rc_rd32_a(base + 0x3814u);
  r14 = (base + 0x380Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x380Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00380C:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3818u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003818(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = r0;
  r0 = rc_rd32(r3 + 4u);
  r6 = r2;
  r5 = (r3) + (0u);
  r7 = rc_rd32_a(r13 + 32u);
  r14 = (base + 0x382Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x382Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x38A8u);
  r2 = rc_rd32(r3 + 20u);
  if (r0 != r2) goto L_0038A4;
  r2 = rc_rd8(r3 + 12u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_00383E;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr8(r3 + 12u, (uint8_t)r2);
  goto L_0038A4;
L_00383E:
  if (r6 == 0u) goto L_003858;
  r0 = r4;
  r1 = (r6) + (0u);
  r14 = (base + 0x384Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003268(ctx); if (!rc_finish_call(ctx, base + 0x384Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_add_f(&cpsr, r0, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_003858;
  r3 = rc_rd32(r4 + 28u);
  r0 = r0 << 4;
  r0 = r0 + r3;
  if (r0 != 0u) goto L_003862;
L_003858:
  r0 = (r4) + (0u);
  r14 = (base + 0x385Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003234(ctx); if (!rc_finish_call(ctx, base + 0x385Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0038A4;
L_003862:
  rc_wr32(r0 + 0u, r7);
  r2 = rc_rd32_a(r13 + 36u);
  r3 = rc_rd32(r4 + 48u);
  rc_wr32(r0 + 8u, r5);
  r3 = r2 + r3;
  rc_wr32(r0 + 4u, r3);
  r3 = rc_rd32(r5 + 4u);
  r5 = r4;
  r5 = r5 + 16u;
  r6 = r13 + 4u;
  r2 = r0;
  rc_wr32(r0 + 12u, r3);
  r2 = r2 + 8u;
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x3884u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0035D8(ctx); if (!rc_finish_call(ctx, base + 0x3884u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13;
  r1 = (r5) + (0u);
  r14 = (base + 0x388Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00354C(ctx); if (!rc_finish_call(ctx, base + 0x388Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r1 = r13;
  r14 = (base + 0x3894u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031C8(ctx); if (!rc_finish_call(ctx, base + 0x3894u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0038A4;
  r3 = rc_rd32_a(r13 + 4u);
  r1 = (r7) + (0u);
  r2 = rc_rd32_a(r13 + 36u);
  r0 = rc_rd32(r3 + 20u);
  r14 = (base + 0x38A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0037D0(ctx); if (!rc_finish_call(ctx, base + 0x38A4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0038A4:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x38ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0038AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r2 = rc_rd16(r0 + 54u);
  r4 = r0;
  r3 = (uint32_t)(int32_t)(int16_t)r2;
  if ((int32_t)r3 >= (int32_t)0u) goto L_0038C6;
  r3 = rc_rd32_a(base + 0x3944u);
  r1 = rc_rd32(r3 + 0u);
  r3 = 131u;
  r3 = r3 << 2;
  r3 = rc_rd32((r1 + r3));
  r2 = rc_add_f(&cpsr, r2, r3, 0u);
  rc_wr16(r0 + 54u, (uint16_t)r2);
L_0038C6:
  r2 = rc_rd16(r4 + 56u);
  r3 = (uint32_t)(int32_t)(int16_t)r2;
  if ((int32_t)r3 >= (int32_t)0u) goto L_0038DC;
  r3 = rc_rd32_a(base + 0x3944u);
  r1 = rc_rd32(r3 + 0u);
  r3 = 132u;
  r3 = r3 << 2;
  r3 = rc_rd32((r1 + r3));
  r2 = rc_add_f(&cpsr, r2, r3, 0u);
  rc_wr16(r4 + 56u, (uint16_t)r2);
L_0038DC:
  r2 = 58u;
  r3 = (uint32_t)rc_rds16((r4 + r2));
  if ((int32_t)r3 >= (int32_t)0u) goto L_0038F0;
  r3 = rc_rd32_a(base + 0x3944u);
  r2 = rc_rd32(r3 + 0u);
  r3 = 131u;
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r2 + r3));
  rc_wr16(r4 + 58u, (uint16_t)r3);
L_0038F0:
  r2 = 60u;
  r3 = (uint32_t)rc_rds16((r4 + r2));
  if ((int32_t)r3 >= (int32_t)0u) goto L_003904;
  r3 = rc_rd32_a(base + 0x3944u);
  r2 = rc_rd32(r3 + 0u);
  r3 = 132u;
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r2 + r3));
  rc_wr16(r4 + 60u, (uint16_t)r3);
L_003904:
  r3 = r4;
  r3 = r3 + 52u;
  r3 = rc_rd8(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_003914;
  r3 = 60u; cpsr = rc_set_nz(cpsr, r3);
  r5 = (uint32_t)rc_rds16((r4 + r3));
  goto L_003918;
L_003914:
  r2 = 58u; cpsr = rc_set_nz(cpsr, r2);
  r5 = (uint32_t)rc_rds16((r4 + r2));
L_003918:
  r14 = (base + 0x391Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B20(ctx); if (!rc_finish_call(ctx, base + 0x391Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x3922u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936B4(ctx); if (!rc_finish_call(ctx, base + 0x3922u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = (r5) + (0u);
  r1 = 0u;
  rc_wr32(r4 + 48u, r0);
  r14 = (base + 0x392Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x392Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x3930u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B18(ctx); if (!rc_finish_call(ctx, base + 0x3930u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r5) + (0u);
  r2 = rc_rd32(r4 + 24u);
  r3 = 0u;
  r0 = 0u;
  r14 = (base + 0x393Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABBEC(ctx); if (!rc_finish_call(ctx, base + 0x393Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 40u, r0);
  rc_wr32(r4 + 44u, r1);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3948u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003948(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 48u);
  r4 = r0;
  if (r3 != 0u) goto L_003956;
  r14 = (base + 0x3956u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0038AC(ctx); if (!rc_finish_call(ctx, base + 0x3956u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003956:
  r3 = r4;
  r3 = r3 + 52u;
  r3 = rc_rd8(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_003966;
  r3 = 60u; cpsr = rc_set_nz(cpsr, r3);
  r2 = (uint32_t)rc_rds16((r4 + r3));
  goto L_00396A;
L_003966:
  r3 = 58u; cpsr = rc_set_nz(cpsr, r3);
  r2 = (uint32_t)rc_rds16((r4 + r3));
L_00396A:
  r0 = rc_rd32(r4 + 48u);
  r1 = 0u;
  r14 = (base + 0x3972u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x3972u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3974u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003974(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r5 = r3;
  rc_wr32_a(r13 + 4u, r1);
  r3 = rc_rd32(r0 + 48u);
  r4 = r0;
  r7 = r2;
  if (r3 != 0u) goto L_00398A;
  r14 = (base + 0x398Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0038AC(ctx); if (!rc_finish_call(ctx, base + 0x398Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00398A:
  r2 = rc_rd32_a(r13 + 4u);
  r0 = rc_rd32(r4 + 32u);
  r0 = (r2) - (r0);
  r1 = (uint32_t)((int32_t)r0 >> 31);
  r2 = rc_rd32(r4 + 40u);
  r3 = rc_rd32(r4 + 44u);
  r14 = (base + 0x399Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABC6C(ctx); if (!rc_finish_call(ctx, base + 0x399Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r7;
  r2 = rc_rd32(r4 + 40u);
  r3 = rc_rd32(r4 + 44u);
  r6 = (r1) + (0u);
  r1 = (uint32_t)((int32_t)r7 >> 31);
  r14 = (base + 0x39A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABC6C(ctx); if (!rc_finish_call(ctx, base + 0x39A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0039B0;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  goto L_0039BA;
L_0039B0:
  r3 = rc_rd32_a(r13 + 4u);
  { uint32_t _c = (r3 >> 31) & 1u; r2 = r3 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = 2u;
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  r3 = r3 & 0xFFu;
L_0039BA:
  if (r1 == 0u) goto L_0039F2;
  r2 = rc_rd32(r4 + 48u);
  r6 = r6 + r2;
  if (r5 != 0u) goto L_0039CC;
  r2 = rc_rd8(r6 + 0u);
  if (r2 != 0u) goto L_0039CE;
L_0039CC:
  rc_wr8(r6 + 0u, (uint8_t)r3);
L_0039CE:
  r6 = r6 + 1u;
  r1 = r1 - 1u;
  r0 = r1;
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
  goto L_0039DE;
L_0039D8:
  rc_wr8(r2 + 0u, (uint8_t)r3);
  r0 = r0 - 1u;
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
L_0039DE:
  if (r0 != 0u) goto L_0039D8;
  r6 = r6 + r1;
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0039EE;
  r2 = rc_rd8(r6 + 0u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_003A02;
L_0039EE:
  rc_wr8(r6 + 0u, (uint8_t)r3);
  goto L_003A02;
L_0039F2:
  if (r5 != 0u) goto L_0039FE;
  r2 = rc_rd32(r4 + 48u);
  r2 = rc_rd8((r2 + r6));
  if (r2 != 0u) goto L_003A02;
L_0039FE:
  r2 = rc_rd32(r4 + 48u);
  rc_wr8((r2 + r6), (uint8_t)r3);
L_003A02:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3A08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003A08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x3A28u);
  r14 = (base + 0x3A12u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x3A12u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 20u);
  r2 = rc_rd32(r4 + 28u);
  r0 = rc_rd32_a(base + 0x3A2Cu);
  r1 = rc_rd32(r3 + 4u);
  r14 = (base + 0x3A1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x3A1Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 48u);
  r14 = (base + 0x3A24u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x3A24u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3A30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003A30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x3A48u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x3A3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00315C(ctx); if (!rc_finish_call(ctx, base + 0x3A3Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x3A42u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x3A42u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3A4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003A4C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x3A5Cu);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x3A58u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x3A58u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3A60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003A60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x3A70u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x3A6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x3A6Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3A74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003A74(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r1;
  r5 = (r0) + (0u);
  r14 = (base + 0x3A7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0034FC(ctx); if (!rc_finish_call(ctx, base + 0x3A7Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 0u);
  r14 = (base + 0x3A84u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093DB0(ctx); if (!rc_finish_call(ctx, base + 0x3A84u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
  r0 = (r5) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3A8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003A8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r5 = r0;
  r13 -= 44u;
  r7 = r5;
  r0 = r13 + 36u;
  r7 = (r7) + (16u);
  r14 = (base + 0x3A9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003504(ctx); if (!rc_finish_call(ctx, base + 0x3A9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 32u;
  r1 = (r7) + (0u);
  r14 = (base + 0x3AA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003568(ctx); if (!rc_finish_call(ctx, base + 0x3AA4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 32u);
  rc_wr32_a(r13 + 36u, r3);
  goto L_003ABC;
L_003AAA:
  r3 = rc_rd32_a(r13 + 36u);
  r0 = rc_rd32(r3 + 20u);
  r14 = (base + 0x3AB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003948(ctx); if (!rc_finish_call(ctx, base + 0x3AB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 8u;
  r1 = (r4) + (0u);
  r2 = 0u;
  r14 = (base + 0x3ABCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003A74(ctx); if (!rc_finish_call(ctx, base + 0x3ABCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003ABC:
  r6 = r13 + 28u;
  r0 = r6;
  r1 = (r7) + (0u);
  r4 = r13 + 36u;
  r14 = (base + 0x3AC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00354C(ctx); if (!rc_finish_call(ctx, base + 0x3AC8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = (r6) + (0u);
  r14 = (base + 0x3AD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031C8(ctx); if (!rc_finish_call(ctx, base + 0x3AD0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_003AAA;
  r3 = rc_rd32(r5 + 36u);
  r2 = r3 - 1u;
  rc_wr32_a(r13 + 4u, r2);
  r2 = rc_rd32_a(base + 0x3B3Cu);
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32_a(r13 + 0u, r3);
  goto L_003B30;
L_003AE4:
  r3 = rc_rd32(r5 + 32u);
  r2 = rc_rd32_a(r13 + 0u);
  r0 = r13 + 24u;
  r1 = r7;
  r6 = rc_rd32((r3 + r2));
  r3 = rc_rd32(r5 + 28u);
  r6 = r6 << 4;
  r6 = r6 + r3;
  r2 = r6;
  r2 = (r2) + (8u);
  r14 = (base + 0x3AFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0035D8(ctx); if (!rc_finish_call(ctx, base + 0x3AFCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r13 + 20u;
  r3 = rc_rd32_a(r13 + 24u);
  r0 = r4;
  r1 = (r7) + (0u);
  rc_wr32_a(r13 + 36u, r3);
  r14 = (base + 0x3B0Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00354C(ctx); if (!rc_finish_call(ctx, base + 0x3B0Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 36u;
  r1 = (r4) + (0u);
  r14 = (base + 0x3B12u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031C8(ctx); if (!rc_finish_call(ctx, base + 0x3B12u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003B24;
  r3 = rc_rd32_a(r13 + 36u);
  r1 = rc_rd32(r6 + 0u);
  r2 = rc_rd32(r6 + 4u);
  r0 = rc_rd32(r3 + 20u);
  r3 = 0u;
  r14 = (base + 0x3B24u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003974(ctx); if (!rc_finish_call(ctx, base + 0x3B24u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003B24:
  r3 = rc_rd32_a(r13 + 4u);
  r2 = rc_rd32_a(r13 + 0u);
  r3 = r3 - 1u;
  r2 = rc_sub_f(&cpsr, r2, 4u, 0u);
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 0u, r2);
L_003B30:
  r3 = rc_rd32_a(r13 + 4u);
  if ((int32_t)r3 >= (int32_t)0u) goto L_003AE4;
  r13 += 44u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3B40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003B40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x3B54u);
  r1 = r0;
  r0 = rc_rd32(r3 + 8u);
  if (r0 == 0u) goto L_003B50;
  r14 = (base + 0x3B50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003A8C(ctx); if (!rc_finish_call(ctx, base + 0x3B50u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003B50:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3B58u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003B58(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = rc_rd32(r0 + 0u);
  r14 = (base + 0x3B62u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093DB0(ctx); if (!rc_finish_call(ctx, base + 0x3B62u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3B68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003B68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = rc_rd32(r0 + 0u);
  r14 = (base + 0x3B72u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093E24(ctx); if (!rc_finish_call(ctx, base + 0x3B72u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3B78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003B78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x3B80u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0925C8(ctx); if (!rc_finish_call(ctx, base + 0x3B80u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_003B8A;
  r0 = (r4) + (0u);
  r14 = (base + 0x3B8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EA0(ctx); if (!rc_finish_call(ctx, base + 0x3B8Au, r13)) return; do { r0=ctx->r[0]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003B8A:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3B8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003B8C(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x3B92u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0925E8(ctx); if (!rc_finish_call(ctx, base + 0x3B92u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3B94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003B94(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = 24u;
  r14 = (base + 0x3B9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B78(ctx); if (!rc_finish_call(ctx, base + 0x3B9Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3BA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003BA0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = (r1) + (0u);
  r14 = (base + 0x3BA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B94(ctx); if (!rc_finish_call(ctx, base + 0x3BA8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r4 = r0;
  r0 = (r0) + (16u);
  r14 = (base + 0x3BB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003658(ctx); if (!rc_finish_call(ctx, base + 0x3BB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3BB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003BB8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r6 = r3;
  r3 = rc_rd32(r1 + 0u);
  r7 = r0;
  r4 = r1;
  r5 = rc_rd32_a(r13 + 24u);
  if (r6 == r3) goto L_003BE4;
  r3 = rc_rd32_a(r13 + 28u);
  if (r3 != 0u) goto L_003C2C;
  if (r2 != 0u) goto L_003BE4;
  r0 = r1;
  r2 = r6;
  r0 = r0 + 8u;
  r2 = r2 + 16u;
  r1 = (r5) + (0u);
  r14 = (base + 0x3BE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3BE0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003C2C;
L_003BE4:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x3BECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003BA0(ctx); if (!rc_finish_call(ctx, base + 0x3BECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r6 + 8u, r0);
  r3 = rc_rd32(r4 + 0u);
  r5 = r0;
  (void)rc_sub_f(&cpsr, r6, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_003BFC;
  rc_wr32(r6 + 4u, r0);
  r3 = rc_rd32(r4 + 0u);
  goto L_003C06;
L_003BFC:
  r2 = rc_rd32(r3 + 8u);
  (void)rc_sub_f(&cpsr, r6, r2, 0u);
  if (rc_cond(cpsr, 1u)) goto L_003C08;
  rc_wr32(r3 + 8u, r0);
  goto L_003C08;
L_003C06:
  rc_wr32(r3 + 12u, r5);
L_003C08:
  r3 = 0u;
  rc_wr32(r5 + 4u, r6);
  rc_wr32(r5 + 8u, r3);
  rc_wr32(r5 + 12u, r3);
  r1 = rc_rd32(r4 + 0u);
  r0 = r5;
  r1 = (r1) + (4u);
  r14 = (base + 0x3C1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936E4(ctx); if (!rc_finish_call(ctx, base + 0x3C1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 4u);
  r0 = r7;
  r3 = r3 + 1u;
  r1 = (r5) + (0u);
  rc_wr32(r4 + 4u, r3);
  r14 = (base + 0x3C28u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003538(ctx); if (!rc_finish_call(ctx, base + 0x3C28u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r7) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_003C2C:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x3C34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003BA0(ctx); if (!rc_finish_call(ctx, base + 0x3C34u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r6 + 12u, r0);
  r3 = rc_rd32(r4 + 0u);
  r5 = r0;
  r2 = rc_rd32(r3 + 12u);
  (void)rc_sub_f(&cpsr, r6, r2, 0u);
  if (rc_cond(cpsr, 1u)) goto L_003C08;
  goto L_003C06;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3C44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003C44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 52u;
  r3 = r1;
  rc_wr32_a(r13 + 12u, r0);
  rc_wr32_a(r13 + 16u, r2);
  r6 = rc_rd32(r1 + 0u);
  r3 = r3 + 8u;
  r4 = 1u;
  r5 = rc_rd32(r6 + 4u);
  r7 = r1;
  rc_wr32_a(r13 + 20u, r3);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_003C78;
L_003C5E:
  r2 = r5;
  r2 = (r2) + (16u);
  r0 = rc_rd32_a(r13 + 20u);
  r1 = rc_rd32_a(r13 + 16u);
  r14 = (base + 0x3C6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3C6Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_003C72;
  r3 = rc_rd32(r5 + 8u);
  goto L_003C74;
L_003C72:
  r3 = rc_rd32(r5 + 12u);
L_003C74:
  r6 = r5;
  r5 = rc_add_f(&cpsr, r3, 0u, 0u);
L_003C78:
  if (r5 != 0u) goto L_003C5E;
  r4 = r0;
  r1 = (r6) + (0u);
  r0 = r13 + 40u;
  r14 = (base + 0x3C86u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003538(ctx); if (!rc_finish_call(ctx, base + 0x3C86u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r4 == 0u) goto L_003CC0;
  r4 = r13 + 36u;
  r0 = r4;
  r1 = (r7) + (0u);
  r14 = (base + 0x3C94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003558(ctx); if (!rc_finish_call(ctx, base + 0x3C94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 40u;
  r1 = (r4) + (0u);
  r14 = (base + 0x3C9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031BC(ctx); if (!rc_finish_call(ctx, base + 0x3C9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003CBA;
  r3 = rc_rd32_a(r13 + 16u);
  r4 = r13 + 32u;
  rc_wr32_a(r13 + 0u, r3);
  r2 = r6;
  r0 = r4;
  r1 = r7;
  r3 = (r6) + (0u);
  rc_wr32_a(r13 + 4u, r5);
  r14 = (base + 0x3CB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003BB8(ctx); if (!rc_finish_call(ctx, base + 0x3CB4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r13;
  r2 = rc_add_f(&cpsr, r2, 47u, 0u);
  goto L_003CEA;
L_003CBA:
  r0 = r13 + 40u;
  r14 = (base + 0x3CC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B68(ctx); if (!rc_finish_call(ctx, base + 0x3CC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003CC0:
  r1 = rc_rd32_a(r13 + 40u);
  r0 = rc_rd32_a(r13 + 20u);
  r1 = (r1) + (16u);
  r2 = rc_rd32_a(r13 + 16u);
  r14 = (base + 0x3CCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3CCCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003CF4;
  r3 = rc_rd32_a(r13 + 16u);
  r4 = r13 + 28u;
  rc_wr32_a(r13 + 0u, r3);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  r2 = 0u;
  r0 = r4;
  r1 = r7;
  r3 = (r6) + (0u);
  r14 = (base + 0x3CE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003BB8(ctx); if (!rc_finish_call(ctx, base + 0x3CE6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r13;
  r2 = rc_add_f(&cpsr, r2, 46u, 0u);
L_003CEA:
  r3 = 1u;
  rc_wr8(r2 + 0u, (uint8_t)r3);
  r0 = rc_rd32_a(r13 + 12u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_003CFE;
L_003CF4:
  r2 = r13;
  r2 = rc_add_f(&cpsr, r2, 45u, 0u);
  r1 = r13 + 40u;
  rc_wr8(r2 + 0u, (uint8_t)r0);
  r0 = rc_rd32_a(r13 + 12u);
L_003CFE:
  r14 = (base + 0x3D02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003638(ctx); if (!rc_finish_call(ctx, base + 0x3D02u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 12u);
  r13 += 52u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3D08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003D08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 68u;
  r7 = r3;
  rc_wr32_a(r13 + 8u, r0);
  r3 = rc_rd32(r1 + 0u);
  r6 = r2;
  r4 = rc_rd32(r2 + 0u);
  r2 = rc_rd32(r3 + 8u);
  r5 = r1;
  if (r4 != r2) goto L_003DB6;
  r3 = rc_rd32(r1 + 4u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_003D28;
  r4 = r13 + 48u;
  goto L_003E8A;
L_003D28:
  r2 = r1;
  r3 = r4;
  r2 = r2 + 8u;
  r3 = r3 + 16u;
  rc_wr32_a(r13 + 12u, r2);
  r0 = r2;
  r1 = r7;
  r2 = (r3) + (0u);
  rc_wr32_a(r13 + 16u, r3);
  r14 = (base + 0x3D3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3D3Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 20u, r0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_003D4C;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32_a(r13 + 0u, r7);
  rc_wr32_a(r13 + 4u, r3);
  goto L_003DAA;
L_003D4C:
  r0 = rc_rd32_a(r13 + 12u);
  r1 = rc_rd32_a(r13 + 16u);
  r2 = (r7) + (0u);
  r14 = (base + 0x3D56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3D56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_003D5C;
  goto L_003E82;
L_003D5C:
  r4 = r13 + 60u;
  r0 = r4;
  r1 = (r6) + (0u);
  r14 = (base + 0x3D66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0034FC(ctx); if (!rc_finish_call(ctx, base + 0x3D66u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x3D6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B58(ctx); if (!rc_finish_call(ctx, base + 0x3D6Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 60u);
  r3 = rc_rd32(r5 + 0u);
  if (r4 != r3) goto L_003D82;
  r3 = rc_rd32(r6 + 0u);
  r0 = rc_rd32_a(r13 + 8u);
  rc_wr32_a(r13 + 0u, r7);
  rc_wr32_a(r13 + 4u, r3);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  goto L_003E7C;
L_003D82:
  r2 = r4;
  r2 = r2 + 16u;
  r0 = rc_rd32_a(r13 + 12u);
  r1 = (r7) + (0u);
  r14 = (base + 0x3D8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3D8Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_003DB2;
  r3 = rc_rd32(r6 + 0u);
  r2 = rc_rd32(r3 + 12u);
  if (r2 != 0u) goto L_003DA4;
  rc_wr32_a(r13 + 0u, r7);
  rc_wr32_a(r13 + 4u, r3);
  r0 = rc_rd32_a(r13 + 8u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  goto L_003E7C;
L_003DA4:
  r2 = rc_rd32_a(r13 + 20u);
  rc_wr32_a(r13 + 0u, r7);
  rc_wr32_a(r13 + 4u, r2);
L_003DAA:
  r0 = rc_rd32_a(r13 + 8u);
  r1 = r5;
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_003E6A;
L_003DB2:
  r4 = r13 + 40u;
  goto L_003E8A;
L_003DB6:
  r2 = r1;
  r2 = r2 + 8u;
  rc_wr32_a(r13 + 12u, r2);
  if (r4 != r3) goto L_003DE2;
  r6 = rc_rd32(r4 + 12u);
  r0 = r2;
  r1 = r6;
  r1 = r1 + 16u;
  r2 = (r7) + (0u);
  r14 = (base + 0x3DCEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3DCEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_003DDE;
  rc_wr32_a(r13 + 0u, r7);
  rc_wr32_a(r13 + 4u, r4);
  r0 = rc_rd32_a(r13 + 8u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  goto L_003E7A;
L_003DDE:
  r4 = r13 + 32u;
  goto L_003E8A;
L_003DE2:
  r4 = r13 + 60u;
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x3DECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0034FC(ctx); if (!rc_finish_call(ctx, base + 0x3DECu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x3DF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B68(ctx); if (!rc_finish_call(ctx, base + 0x3DF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r6 + 0u);
  r0 = rc_rd32_a(r13 + 12u);
  r2 = r3;
  r2 = r2 + 16u;
  r1 = (r7) + (0u);
  rc_wr32_a(r13 + 16u, r3);
  r14 = (base + 0x3E02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3E02u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32_a(r13 + 20u, r0);
  if (r0 == 0u) goto L_003E9E;
  r4 = rc_rd32_a(r13 + 60u);
  r0 = rc_rd32_a(r13 + 12u);
  r1 = r4;
  r1 = r1 + 16u;
  r2 = (r7) + (0u);
  r14 = (base + 0x3E16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3E16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003E9E;
  r3 = rc_rd32(r4 + 12u);
  if (r3 == 0u) goto L_003E60;
  r2 = rc_rd32_a(r13 + 16u);
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 0u, r7);
  r0 = rc_rd32_a(r13 + 8u);
  r1 = r5;
  r3 = rc_add_f(&cpsr, r2, 0u, 0u);
  goto L_003E7C;
L_003E30:
  r4 = rc_rd32(r6 + 0u);
  r0 = rc_rd32_a(r13 + 12u);
  r1 = r4;
  r1 = r1 + 16u;
  r2 = (r7) + (0u);
  r14 = (base + 0x3E3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3E3Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003E82;
  r6 = rc_rd32_a(r13 + 56u);
  r3 = rc_rd32(r5 + 0u);
  if (r6 == r3) goto L_003E5A;
  r2 = r6;
  r2 = r2 + 16u;
  r0 = rc_rd32_a(r13 + 12u);
  r1 = (r7) + (0u);
  r14 = (base + 0x3E56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3E56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003E88;
L_003E5A:
  r3 = rc_rd32(r4 + 12u);
  if (r3 != 0u) goto L_003E6E;
L_003E60:
  r0 = rc_rd32_a(r13 + 8u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32_a(r13 + 0u, r7);
  rc_wr32_a(r13 + 4u, r4);
L_003E6A:
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_003E7C;
L_003E6E:
  r0 = rc_rd32_a(r13 + 8u);
  r1 = r5;
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32_a(r13 + 0u, r7);
  rc_wr32_a(r13 + 4u, r3);
L_003E7A:
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
L_003E7C:
  r14 = (base + 0x3E80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003BB8(ctx); if (!rc_finish_call(ctx, base + 0x3E80u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_003EB4;
L_003E82:
  r0 = rc_rd32_a(r13 + 8u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  goto L_003E98;
L_003E88:
  r4 = r13 + 24u;
L_003E8A:
  r0 = r4;
  r1 = r5;
  r2 = (r7) + (0u);
  r14 = (base + 0x3E94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003C44(ctx); if (!rc_finish_call(ctx, base + 0x3E94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 8u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
L_003E98:
  r14 = (base + 0x3E9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0034FC(ctx); if (!rc_finish_call(ctx, base + 0x3E9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_003EB4;
L_003E9E:
  r1 = (r6) + (0u);
  r0 = r13 + 56u;
  r14 = (base + 0x3EA6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0034FC(ctx); if (!rc_finish_call(ctx, base + 0x3EA6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 56u;
  r14 = (base + 0x3EACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B58(ctx); if (!rc_finish_call(ctx, base + 0x3EACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(r13 + 20u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_003E88;
  goto L_003E30;
L_003EB4:
  r0 = rc_rd32_a(r13 + 8u);
  r13 += 68u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3EBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003EBC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = r13 + 4u;
  r5 = r0;
  r6 = r1;
  r7 = r3;
  r1 = r2;
  r0 = (r4) + (0u);
  r14 = (base + 0x3ED0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0034FC(ctx); if (!rc_finish_call(ctx, base + 0x3ED0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = r6;
  r3 = r7;
  r2 = (r4) + (0u);
  r14 = (base + 0x3EDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003D08(ctx); if (!rc_finish_call(ctx, base + 0x3EDCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 12u;
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3EE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003EE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 36u;
  r6 = r0;
  r5 = r1;
  r7 = r13 + 24u;
  r0 = r7;
  r1 = r6;
  r2 = (r5) + (0u);
  r4 = r13 + 20u;
  r14 = (base + 0x3EFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00362C(ctx); if (!rc_finish_call(ctx, base + 0x3EFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = (r6) + (0u);
  r14 = (base + 0x3F02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00354C(ctx); if (!rc_finish_call(ctx, base + 0x3F02u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r7;
  r1 = (r4) + (0u);
  r14 = (base + 0x3F0Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031BC(ctx); if (!rc_finish_call(ctx, base + 0x3F0Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_003F1E;
  r2 = rc_rd32_a(r13 + 24u);
  r0 = r13 + 28u;
  r2 = r2 + 16u;
  r1 = (r5) + (0u);
  r14 = (base + 0x3F1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00350C(ctx); if (!rc_finish_call(ctx, base + 0x3F1Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003F46;
L_003F1E:
  r7 = r13 + 12u;
  r1 = r13 + 24u;
  r0 = (r7) + (0u);
  r14 = (base + 0x3F28u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0034FC(ctx); if (!rc_finish_call(ctx, base + 0x3F28u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  r1 = (r5) + (0u);
  r2 = r13 + 16u;
  r0 = r13;
  rc_wr32_a(r13 + 16u, r3);
  r14 = (base + 0x3F36u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003518(ctx); if (!rc_finish_call(ctx, base + 0x3F36u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r13;
  r0 = r13 + 8u;
  r1 = r6;
  r2 = (r7) + (0u);
  r14 = (base + 0x3F42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003EBC(ctx); if (!rc_finish_call(ctx, base + 0x3F42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 8u);
  rc_wr32_a(r13 + 24u, r3);
L_003F46:
  r0 = rc_rd32_a(r13 + 24u);
  r13 += 36u;
  r0 = (r0) + (20u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x3F50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_003F50(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r4 = rc_rd32_a(base + 0x3FFCu);
  r13 -= 36u;
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_rd32(r4 + 24u);
  rc_wr32_a(r13 + 12u, r1);
  { uint32_t _c = (r3 >> 1) & 1u; r2 = r3 << 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_003F7A;
  r6 = r4;
  r6 = r6 + 24u;
  r0 = (r6) + (0u);
  r14 = (base + 0x3F6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_094868(ctx); if (!rc_finish_call(ctx, base + 0x3F6Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_003F7A;
  r3 = rc_rd16(r5 + 52u);
  r0 = r6;
  r3 = (0u) - (r3);
  rc_wr16(r4 + 28u, (uint16_t)r3);
  r14 = (base + 0x3F7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_09485C(ctx); if (!rc_finish_call(ctx, base + 0x3F7Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003F7A:
  r1 = 1u;
  r1 = 0u - r1;
  r2 = (r1) + (0u);
  r0 = r13 + 28u;
  r14 = (base + 0x3F86u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031A8(ctx); if (!rc_finish_call(ctx, base + 0x3F86u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_rd32_a(base + 0x3FFCu);
  r2 = 0u;
  r0 = r13 + 24u;
  r4 = rc_rd16(r6 + 28u);
  r7 = r13 + 12u;
  r1 = (uint32_t)(int32_t)(int16_t)r4;
  r14 = (base + 0x3F96u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031A8(ctx); if (!rc_finish_call(ctx, base + 0x3F96u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd16(r5 + 52u);
  r5 = r5 + 16u;
  r1 = r5;
  r4 = r4 + r3;
  r4 = r4 + 2u;
  rc_wr16(r6 + 28u, (uint16_t)r4);
  r6 = r13 + 20u;
  r0 = r6;
  r2 = (r7) + (0u);
  r4 = r13 + 16u;
  r14 = (base + 0x3FAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0035D8(ctx); if (!rc_finish_call(ctx, base + 0x3FAEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x3FB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00354C(ctx); if (!rc_finish_call(ctx, base + 0x3FB6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x3FBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031C8(ctx); if (!rc_finish_call(ctx, base + 0x3FBEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_003FF8;
  r14 = (base + 0x3FC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B20(ctx); if (!rc_finish_call(ctx, base + 0x3FC6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 12u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 48u);
  r14 = (base + 0x3FCEu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = (r0) + (0u);
  r0 = 64u;
  r14 = (base + 0x3FD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x3FD6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r13 + 28u;
  rc_wr32_a(r13 + 0u, r3);
  r3 = 1u;
  rc_wr32_a(r13 + 4u, r3);
  r1 = rc_rd32_a(r13 + 12u);
  r2 = r6;
  r3 = r13 + 24u;
  r4 = (r0) + (0u);
  r14 = (base + 0x3FEAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003474(ctx); if (!rc_finish_call(ctx, base + 0x3FEAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r7) + (0u);
  r14 = (base + 0x3FF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003EE4(ctx); if (!rc_finish_call(ctx, base + 0x3FF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r0 + 0u, r4);
  r14 = (base + 0x3FF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B18(ctx); if (!rc_finish_call(ctx, base + 0x3FF8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_003FF8:
  r13 += 36u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4000u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004000(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x4014u);
  r1 = r0;
  r0 = rc_rd32(r3 + 8u);
  if (r0 == 0u) goto L_004010;
  r14 = (base + 0x4010u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003F50(ctx); if (!rc_finish_call(ctx, base + 0x4010u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004010:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4018u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004018(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32_a(base + 0x403Cu);
  r3 = 151u;
  r3 = r3 << 2;
  r0 = rc_rd32(r1 + 0u);
  r2 = 150u;
  r2 = r2 << 2;
  r4 = rc_rd32((r0 + r3));
  rc_wr32((r0 + r2), r4);
  r2 = rc_rd32(r1 + 0u);
  r0 = r4;
  r1 = rc_rd32((r2 + r3));
  r1 = (r1) + (88u);
  rc_wr32((r2 + r3), r1);
  r14 = (base + 0x4038u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0CF77C(ctx); if (!rc_finish_call(ctx, base + 0x4038u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4040u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004040(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32(r0 + 48u);
  r13 -= 52u;
  r4 = r0;
  if (r3 != 0u) goto L_004050;
  r14 = (base + 0x4050u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0038AC(ctx); if (!rc_finish_call(ctx, base + 0x4050u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004050:
  r3 = rc_rd32_a(base + 0x4188u);
  r2 = rc_rd32_a(base + 0x418Cu);
  r1 = rc_rd32(r3 + 0u);
  r0 = rc_rd16(r2 + 0u);
  r1 = r1 + 254u;
  rc_wr16(r1 + 58u, (uint16_t)r0);
  r1 = rc_rd32(r3 + 0u);
  r2 = rc_rd16(r2 + 2u);
  r1 = (r1) + (254u);
  rc_wr16(r1 + 60u, (uint16_t)r2);
  r2 = rc_rd32(r3 + 0u);
  r3 = 130u;
  r3 = r3 << 2;
  r1 = 0u;
  rc_wr32((r2 + r3), r1);
  r14 = (base + 0x4072u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004018(ctx); if (!rc_finish_call(ctx, base + 0x4072u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x4076u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0EA76C(ctx); if (!rc_finish_call(ctx, base + 0x4076u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 48u);
  r3 = r4;
  rc_wr32_a(r13 + 4u, r0);
  r1 = rc_rd8(r0 + 0u);
  r3 = r3 + 52u;
  r2 = r13 + 40u;
  rc_wr32_a(r13 + 20u, r1);
  r7 = rc_rd8(r3 + 0u);
  r1 = rc_rd16(r4 + 58u);
  r0 = rc_rd16(r4 + 60u);
  r5 = rc_rd16(r4 + 56u);
  r6 = rc_rd16(r4 + 54u);
  r3 = r13 + 44u;
  rc_wr32_a(r13 + 8u, r1);
  if (r7 == 0u) goto L_0040B2;
  rc_wr16(r3 + 0u, (uint16_t)r6);
  r6 = 8u;
  r3 = r13;
  rc_wr32_a(r13 + 16u, r0);
  r3 = rc_rd16((r6 + r3));
  r0 = r13;
  r6 = r13;
  r6 = r6 + 42u;
  r0 = r0 + 46u;
  r7 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr16(r2 + 0u, (uint16_t)r3);
  rc_wr32_a(r13 + 8u, r6);
  rc_wr32_a(r13 + 12u, r0);
  goto L_0040C0;
L_0040B2:
  r1 = rc_rd32_a(r13 + 8u);
  r7 = rc_add_f(&cpsr, r6, 0u, 0u);
  rc_wr32_a(r13 + 16u, r1);
  rc_wr16(r3 + 2u, (uint16_t)r5);
  rc_wr16(r2 + 2u, (uint16_t)r0);
  rc_wr32_a(r13 + 8u, r2);
  rc_wr32_a(r13 + 12u, r3);
L_0040C0:
  r2 = rc_rd32_a(r13 + 20u);
  r6 = r4;
  r0 = r4;
  r1 = ~r2;
  r3 = r4 + 4u;
  r6 = r6 + 8u;
  r0 = r0 + 12u;
  r4 = rc_add_f(&cpsr, r4, 16u, 0u);
  rc_wr32_a(r13 + 20u, r3);
  r1 = r1 & 0xFFu;
  rc_wr32_a(r13 + 36u, r6);
  rc_wr32_a(r13 + 32u, r0);
  rc_wr32_a(r13 + 28u, r4);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  r3 = rc_rd32_a(base + 0x4190u);
  goto L_004148;
L_0040E0:
  r2 = rc_rd32_a(r13 + 4u);
  r6 = rc_rd8((r2 + r5));
  if (r6 == r1) goto L_004144;
  r2 = (uint32_t)(int32_t)(int16_t)r3;
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_004100;
  r4 = rc_rd32_a(r13 + 12u);
  r0 = r13 + 44u;
  r1 = r13 + 40u;
  rc_wr16(r4 + 0u, (uint16_t)r3);
  r6 = rc_rd32_a(r13 + 8u);
  rc_wr16(r6 + 0u, (uint16_t)r5);
  r2 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x4100u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0D2E44(ctx); if (!rc_finish_call(ctx, base + 0x4100u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004100:
  r0 = rc_rd32_a(r13 + 4u);
  r6 = rc_rd8((r0 + r5));
  if (r6 == 0u) goto L_004110;
  (void)rc_sub_f(&cpsr, r6, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_004116;
  r4 = rc_rd32_a(base + 0x4194u);
  goto L_00411E;
L_004110:
  r4 = 1u;
  r4 = rc_sub_f(&cpsr, 0u, r4, 0u);
  goto L_00411E;
L_004116:
  r3 = 255u;
  { uint32_t _c = (r6 >> 24) & 1u; r4 = r6 << 8; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r4 |= r3; cpsr = rc_set_nz(cpsr, r4);
L_00411E:
  r0 = rc_rd32_a(r13 + 20u);
  r1 = (r4) + (0u);
  r14 = (base + 0x4126u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031A4(ctx); if (!rc_finish_call(ctx, base + 0x4126u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 36u);
  r1 = (r4) + (0u);
  r14 = (base + 0x412Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031A4(ctx); if (!rc_finish_call(ctx, base + 0x412Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(r13 + 32u);
  r1 = (r4) + (0u);
  r14 = (base + 0x4136u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031A4(ctx); if (!rc_finish_call(ctx, base + 0x4136u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r0 = rc_rd32_a(r13 + 28u);
  r14 = (base + 0x413Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031A4(ctx); if (!rc_finish_call(ctx, base + 0x413Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r13;
  r2 = 24u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_rd16((r2 + r1));
L_004144:
  r5 = r5 + 1u;
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
L_004148:
  r2 = r7 & 0xFFFFu;
  r0 = r2 + r5;
  r4 = 16u;
  r6 = r13;
  r0 = r0 & 0xFFFFu;
  rc_wr32_a(r13 + 24u, r0);
  r0 = (uint32_t)rc_rds16((r4 + r6));
  r4 = (uint32_t)(int32_t)(int16_t)r7;
  r0 = r0 + r4;
  r4 = r5 + r4;
  if ((int32_t)r4 < (int32_t)r0) goto L_0040E0;
  r1 = (uint32_t)(int32_t)(int16_t)r3;
  r0 = r0 - 1u;
  if (r1 == r0) goto L_004182;
  r0 = rc_rd32_a(r13 + 12u);
  rc_wr16(r0 + 0u, (uint16_t)r3);
  r1 = rc_rd32_a(r13 + 16u);
  r0 = r13 + 44u;
  r2 = r2 + r1;
  r2 = r2 - 1u;
  r3 = (r2) - (r3);
  r2 = rc_rd32_a(r13 + 8u);
  r1 = r13 + 40u;
  rc_wr16(r2 + 0u, (uint16_t)r3);
  r2 = rc_rd32_a(r13 + 20u);
  r14 = (base + 0x4182u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0D2E44(ctx); if (!rc_finish_call(ctx, base + 0x4182u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004182:
  r13 += 52u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4198u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004198(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = (r0) + (0u);
  r13 -= 56u;
  r0 = 16u;
  r14 = (base + 0x41A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02A4F8(ctx); if (!rc_finish_call(ctx, base + 0x41A4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  { uint32_t _c = (r0 >> 1) & 1u; r3 = r0 << 31; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 5u)) goto L_0041EA;
  r3 = rc_rd32_a(base + 0x4234u);
  r4 = r13 + 12u;
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x41B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B94(ctx); if (!rc_finish_call(ctx, base + 0x41B2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x4238u);
  r2 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x41BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A1310(ctx); if (!rc_finish_call(ctx, base + 0x41BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x423Cu);
  r0 = (r4) + (0u);
  r5 = rc_rd32(r3 + 0u);
  r14 = (base + 0x41C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A23BC(ctx); if (!rc_finish_call(ctx, base + 0x41C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 131u;
  r3 = r3 << 2;
  r3 = rc_rd32((r5 + r3));
  r2 = r0 << 1;
  r0 = r2 + r0;
  r0 = r0 << 1;
  r0 = r3 - r0;
  r3 = 132u;
  r3 = r3 << 2;
  r0 = r0 >> 1;
  r3 = rc_rd32((r5 + r3));
  r2 = r4;
  r1 = r3 << 1;
  r1 = (r1) + (r3);
  r1 = r1 >> 2;
  r3 = 1u;
  r14 = (base + 0x41EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0E9004(ctx); if (!rc_finish_call(ctx, base + 0x41EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0041EA:
  r5 = r6;
  r0 = r13 + 52u;
  r5 = (r5) + (16u);
  r14 = (base + 0x41F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003504(ctx); if (!rc_finish_call(ctx, base + 0x41F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 48u;
  r1 = (r5) + (0u);
  r14 = (base + 0x41FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003568(ctx); if (!rc_finish_call(ctx, base + 0x41FCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 48u);
  rc_wr32_a(r13 + 52u, r3);
  goto L_00421A;
L_004202:
  r3 = rc_rd32_a(r13 + 52u);
  r0 = rc_rd32(r3 + 20u);
  r3 = rc_rd8(r0 + 0u);
  if (r3 == 0u) goto L_004210;
  r14 = (base + 0x4210u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004040(ctx); if (!rc_finish_call(ctx, base + 0x4210u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004210:
  r0 = r13;
  r1 = r13 + 52u;
  r2 = 0u;
  r14 = (base + 0x421Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003A74(ctx); if (!rc_finish_call(ctx, base + 0x421Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00421A:
  r4 = r13 + 44u;
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x4224u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00354C(ctx); if (!rc_finish_call(ctx, base + 0x4224u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r13 + 52u;
  r1 = (r4) + (0u);
  r14 = (base + 0x422Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031C8(ctx); if (!rc_finish_call(ctx, base + 0x422Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_004202;
  r13 += 56u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4240u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004240(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x4250u);
  r0 = rc_rd32(r3 + 8u);
  if (r0 == 0u) goto L_00424E;
  r14 = (base + 0x424Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004198(ctx); if (!rc_finish_call(ctx, base + 0x424Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00424E:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4254u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004254(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  if (r0 == 0u) goto L_004260;
  r1 = 24u;
  r14 = (base + 0x4260u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B8C(ctx); if (!rc_finish_call(ctx, base + 0x4260u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004260:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4264u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004264(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r0 = rc_rd32(r0 + 0u);
  r14 = (base + 0x426Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004254(ctx); if (!rc_finish_call(ctx, base + 0x426Eu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4274u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004274(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r0;
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  goto L_00428E;
L_00427C:
  r1 = rc_rd32(r4 + 12u);
  r0 = (r6) + (0u);
  r14 = (base + 0x4284u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004274(ctx); if (!rc_finish_call(ctx, base + 0x4284u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r5 = rc_rd32(r4 + 8u);
  r14 = (base + 0x428Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004254(ctx); if (!rc_finish_call(ctx, base + 0x428Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
L_00428E:
  if (r4 != 0u) goto L_00427C;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4294u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004294(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  r4 = r0;
  if (r3 == 0u) goto L_0042B6;
  r3 = rc_rd32(r0 + 0u);
  r1 = rc_rd32(r3 + 4u);
  r14 = (base + 0x42A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004274(ctx); if (!rc_finish_call(ctx, base + 0x42A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 0u);
  rc_wr32(r3 + 8u, r3);
  r2 = rc_rd32(r4 + 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r2 + 4u, r3);
  r2 = rc_rd32(r4 + 0u);
  rc_wr32(r2 + 12u, r2);
  rc_wr32(r4 + 4u, r3);
L_0042B6:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x42B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0042B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x42C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004294(ctx); if (!rc_finish_call(ctx, base + 0x42C0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x42C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004264(ctx); if (!rc_finish_call(ctx, base + 0x42C6u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x42CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0042CC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x42D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0042B8(ctx); if (!rc_finish_call(ctx, base + 0x42D4u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x42D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0042D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x42E0u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x42E8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0042E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x42F0u) + 4u);
  { uint32_t _o2 = 0x8u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x42F8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0042F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x43B4u);
  r6 = r0;
  r2 = r3;
  r2 = r2 + 16u;
  r13 -= 20u;
  rc_wr32(r0 + 0u, r2);
  r3 = r3 + 84u;
  r2 = r2 + 44u;
  r6 = r6 + 16u;
  r5 = r0;
  rc_wr32(r0 + 8u, r2);
  rc_wr32(r0 + 12u, r3);
  r1 = (r6) + (0u);
  r0 = r13 + 12u;
  r14 = (base + 0x431Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003568(ctx); if (!rc_finish_call(ctx, base + 0x431Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_00433A;
L_00431C:
  r3 = rc_rd32_a(r13 + 12u);
  r4 = rc_rd32(r3 + 20u);
  if (r4 == 0u) goto L_004330;
  r0 = (r4) + (0u);
  r14 = (base + 0x432Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003A08(ctx); if (!rc_finish_call(ctx, base + 0x432Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x4330u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x4330u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004330:
  r0 = r13;
  r1 = r13 + 12u;
  r2 = 0u;
  r14 = (base + 0x433Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003A74(ctx); if (!rc_finish_call(ctx, base + 0x433Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00433A:
  r4 = r13 + 8u;
  r0 = r4;
  r1 = (r6) + (0u);
  r14 = (base + 0x4344u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00354C(ctx); if (!rc_finish_call(ctx, base + 0x4344u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r0 = r13 + 12u;
  r14 = (base + 0x434Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031C8(ctx); if (!rc_finish_call(ctx, base + 0x434Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 != 0u) goto L_00431C;
  r0 = rc_rd32(r5 + 28u);
  r14 = (base + 0x4358u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x4358u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 32u);
  r14 = (base + 0x435Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x435Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x43B8u);
  rc_wr32(r3 + 8u, r4);
  r4 = rc_rd32_a(base + 0x43BCu);
  r0 = (r4) + (0u);
  r14 = (base + 0x436Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x436Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_rd32_a(base + 0x43C0u);
  r0 = (r7) + (0u);
  r14 = (base + 0x4372u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x4372u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x4378u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x4378u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r5 + 40u);
  r0 = rc_rd32_a(base + 0x43C4u);
  r14 = (base + 0x4380u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x4380u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x4386u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x4386u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r7) + (0u);
  r14 = (base + 0x438Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x438Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x4392u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0042CC(ctx); if (!rc_finish_call(ctx, base + 0x4392u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = (r0) + (12u);
  r14 = (base + 0x439Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003174(ctx); if (!rc_finish_call(ctx, base + 0x439Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = (r0) + (8u);
  r14 = (base + 0x43A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x43A2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x43A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031F8(ctx); if (!rc_finish_call(ctx, base + 0x43A8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x43AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x43AEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x43C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0043C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x43D0u) + 4u);
  { uint32_t _o2 = 0xCu; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x43D8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0043D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r12=ctx->r[12]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r12 = rc_rd32_a((base + 0x43E0u) + 4u);
  { uint32_t _o2 = 0x8u; uint32_t _res = (r0 - _o2); r0 = _res; }
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r12); return;
  do { ctx->r[0]=r0; ctx->r[12]=r12; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x43E8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0043E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32_a(base + 0x44A0u);
  r6 = r0;
  r2 = r3;
  r2 = r2 + 16u;
  r13 -= 20u;
  rc_wr32(r0 + 0u, r2);
  r3 = r3 + 84u;
  r2 = r2 + 44u;
  r6 = r6 + 16u;
  r5 = r0;
  rc_wr32(r0 + 8u, r2);
  rc_wr32(r0 + 12u, r3);
  r1 = (r6) + (0u);
  r0 = r13 + 12u;
  r14 = (base + 0x440Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003568(ctx); if (!rc_finish_call(ctx, base + 0x440Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_00442A;
L_00440C:
  r3 = rc_rd32_a(r13 + 12u);
  r4 = rc_rd32(r3 + 20u);
  if (r4 == 0u) goto L_004420;
  r0 = (r4) + (0u);
  r14 = (base + 0x441Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003A08(ctx); if (!rc_finish_call(ctx, base + 0x441Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x4420u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x4420u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004420:
  r0 = r13;
  r1 = r13 + 12u;
  r2 = 0u;
  r14 = (base + 0x442Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003A74(ctx); if (!rc_finish_call(ctx, base + 0x442Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00442A:
  r4 = r13 + 8u;
  r0 = r4;
  r1 = (r6) + (0u);
  r14 = (base + 0x4434u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00354C(ctx); if (!rc_finish_call(ctx, base + 0x4434u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r4) + (0u);
  r0 = r13 + 12u;
  r14 = (base + 0x443Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031C8(ctx); if (!rc_finish_call(ctx, base + 0x443Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 != 0u) goto L_00440C;
  r0 = rc_rd32(r5 + 28u);
  r14 = (base + 0x4448u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x4448u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r5 + 32u);
  r14 = (base + 0x444Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x444Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x44A4u);
  rc_wr32(r3 + 8u, r4);
  r4 = rc_rd32_a(base + 0x44A8u);
  r0 = (r4) + (0u);
  r14 = (base + 0x445Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x445Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = rc_rd32_a(base + 0x44ACu);
  r0 = (r7) + (0u);
  r14 = (base + 0x4462u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x4462u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x4468u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x4468u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r5 + 40u);
  r0 = rc_rd32_a(base + 0x44B0u);
  r14 = (base + 0x4470u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x4470u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x4476u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x4476u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r7) + (0u);
  r14 = (base + 0x447Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x447Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x4482u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0042CC(ctx); if (!rc_finish_call(ctx, base + 0x4482u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = (r0) + (12u);
  r14 = (base + 0x448Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003174(ctx); if (!rc_finish_call(ctx, base + 0x448Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r0 = (r0) + (8u);
  r14 = (base + 0x4492u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0255A8(ctx); if (!rc_finish_call(ctx, base + 0x4492u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x4498u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031F8(ctx); if (!rc_finish_call(ctx, base + 0x4498u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 20u;
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x44B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0044B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = 0u;
  rc_wr32(r0 + 0u, r3);
  r4 = (r0) + (0u);
  r14 = (base + 0x44C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003B94(ctx); if (!rc_finish_call(ctx, base + 0x44C0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x44C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0044C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r1 = (r2) + (0u);
  r14 = (base + 0x44D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0044B4(ctx); if (!rc_finish_call(ctx, base + 0x44D2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  r0 = (r4) + (0u);
  rc_wr32(r4 + 4u, r3);
  r14 = (base + 0x44DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003524(ctx); if (!rc_finish_call(ctx, base + 0x44DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x44E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0044E0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 8u;
  r1 = r13 + 4u;
  r2 = r13;
  r4 = (r0) + (0u);
  r14 = (base + 0x44EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0044C8(ctx); if (!rc_finish_call(ctx, base + 0x44EEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 8u;
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x44F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0044F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x44FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0031E8(ctx); if (!rc_finish_call(ctx, base + 0x44FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (8u);
  r14 = (base + 0x4506u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003324(ctx); if (!rc_finish_call(ctx, base + 0x4506u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (12u);
  r14 = (base + 0x450Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00333C(ctx); if (!rc_finish_call(ctx, base + 0x450Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x458Cu);
  r0 = r4;
  r2 = r3;
  r2 = r2 + 16u;
  r3 = r3 + 84u;
  rc_wr32(r4 + 0u, r2);
  r2 = r2 + 44u;
  rc_wr32(r4 + 8u, r2);
  rc_wr32(r4 + 12u, r3);
  r0 = (r0) + (16u);
  r14 = (base + 0x4526u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0044E0(ctx); if (!rc_finish_call(ctx, base + 0x4526u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x4590u);
  r2 = r4;
  r2 = (r2) + (44u);
  rc_wr32(r3 + 8u, r4);
  r3 = rc_rd32_a(base + 0x4594u);
  r1 = rc_rd32_a(base + 0x4598u);
  rc_wr32(r4 + 44u, r3);
  r3 = 0u;
  rc_wr32(r4 + 36u, r3);
  rc_wr32(r4 + 40u, r3);
  r3 = 8u;
  rc_wr32(r4 + 48u, r3);
  r3 = 10u;
  rc_wr16(r4 + 52u, (uint16_t)r3);
  r3 = rc_rd32_a(base + 0x459Cu);
  r0 = rc_rd32(r3 + 8u);
  r14 = (base + 0x454Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 94u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 44u);
  r0 = r0 << 4;
  r14 = (base + 0x4552u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936B4(ctx); if (!rc_finish_call(ctx, base + 0x4552u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 28u, r0);
  r0 = rc_rd32(r4 + 44u);
  r0 = r0 << 2;
  r14 = (base + 0x455Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936B4(ctx); if (!rc_finish_call(ctx, base + 0x455Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 32u, r0);
  goto L_00456A;
L_004562:
  r2 = rc_rd32(r4 + 32u);
  r1 = r3 << 2;
  rc_wr32((r1 + r2), r3);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
L_00456A:
  r2 = rc_rd32(r4 + 44u);
  if (r3 < r2) goto L_004562;
  r0 = 0u;
  r14 = (base + 0x4576u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B94(ctx); if (!rc_finish_call(ctx, base + 0x4576u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r0 - r5;
  if (r5 == 0u) goto L_004588;
  r0 = (r4) + (0u);
  r14 = (base + 0x4582u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_003234(ctx); if (!rc_finish_call(ctx, base + 0x4582u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 48u);
  r5 = rc_add_f(&cpsr, r5, r3, 0u);
  rc_wr32(r0 + 4u, r5);
L_004588:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x45A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0045A0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 8u;
  r3 = 0u;
  rc_wr32_a(r13 + 4u, r3);
  r3 = rc_rd32_a(base + 0x4610u);
  r1 = rc_rd32_a(base + 0x4614u);
  r2 = r13 + 4u;
  r0 = rc_rd32(r3 + 8u);
  r14 = (base + 0x45B4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 94u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 4u);
  r5 = rc_rd32_a(base + 0x4618u);
  if (r3 == 0u) goto L_004604;
  r0 = 0u;
  r14 = (base + 0x45C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8AC4(ctx); if (!rc_finish_call(ctx, base + 0x45C2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(base + 0x461Cu);
  r6 = rc_rd32_a(base + 0x4620u);
  r2 = rc_rd32_a(r13 + 4u);
  r1 = (r6) + (0u);
  rc_wr32(r4 + 0u, r0);
  r14 = (base + 0x45D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B89A4(ctx); if (!rc_finish_call(ctx, base + 0x45D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x45D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA244(ctx); if (!rc_finish_call(ctx, base + 0x45D6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r5 + 20u, r0);
  r14 = (base + 0x45DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B20(ctx); if (!rc_finish_call(ctx, base + 0x45DCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 56u;
  r14 = (base + 0x45E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x45E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 4u);
  r5 = (r0) + (0u);
  r14 = (base + 0x45EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0044F4(ctx); if (!rc_finish_call(ctx, base + 0x45EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r5) + (0u);
  r14 = (base + 0x45F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BC494(ctx); if (!rc_finish_call(ctx, base + 0x45F0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x45F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002B18(ctx); if (!rc_finish_call(ctx, base + 0x45F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 0u);
  r14 = (base + 0x45FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B34(ctx); if (!rc_finish_call(ctx, base + 0x45FAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x45FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8AF4(ctx); if (!rc_finish_call(ctx, base + 0x45FEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x4602u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004000(ctx); if (!rc_finish_call(ctx, base + 0x4602u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_00460A;
L_004604:
  r14 = (base + 0x4608u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8BAC(ctx); if (!rc_finish_call(ctx, base + 0x4608u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r5 + 16u, r0);
L_00460A:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4624u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004624(ArmCtx *ctx) {
  int32_t a = (int32_t)ctx->r[0], b = (int32_t)ctx->r[1], c = (int32_t)ctx->r[2], x = (int32_t)ctx->r[3];
  uint32_t sp = ctx->r[13];
  int32_t y = (int32_t)rc_rd32_a(sp);
  int32_t z = (int32_t)rc_rd32_a(sp + 4u);
  ctx->r[0] = (uint32_t)((int32_t)(a * x + b * y + c * z) >> 12);
  rc_set_pc_bx(ctx, ctx->r[14]);
}

void fn_004638(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32(r1 + 4u);
  rc_wr32(r0 + 4u, r3);
  r3 = rc_rd32(r1 + 8u);
  rc_wr32(r0 + 8u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4648u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004648(ArmCtx *ctx) {
  uint32_t out_a = ctx->r[0], mat_a = ctx->r[1], vec_a = ctx->r[2];
  const int32_t *m = (const int32_t *)(uintptr_t)mat_a;
  const int32_t *v = (const int32_t *)(uintptr_t)vec_a;
  int32_t vx = v[0], vy = v[1], vz = v[2];
  int32_t ox = ((int32_t)(m[0] * vx + m[3] * vy + m[6] * vz) >> 12) + m[9];
  int32_t oy = ((int32_t)(m[1] * vx + m[4] * vy + m[7] * vz) >> 12) + m[10];
  int32_t oz = ((int32_t)(m[2] * vx + m[5] * vy + m[8] * vz) >> 12) + m[11];
  int32_t *o = (int32_t *)(uintptr_t)out_a;
  o[0] = ox; o[1] = oy; o[2] = oz;
  ctx->r[0] = out_a;
  rc_set_pc_bx(ctx, ctx->r[14]);
}

void fn_0046A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 *= r1;
  { uint32_t _c = (r0 >> 11) & 1u; r0 = (uint32_t)((int32_t)r0 >> 12); cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x46B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0046B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd16(r1 + 0u);
  rc_wr16(r0 + 0u, (uint16_t)r3);
  r3 = rc_rd16(r1 + 2u);
  rc_wr16(r0 + 2u, (uint16_t)r3);
  r3 = rc_rd16(r1 + 4u);
  rc_wr16(r0 + 4u, (uint16_t)r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x46C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0046C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = r1;
  r3 = r2;
  r1 = rc_rd32(r2 + 0u);
  r2 = rc_rd32(r0 + 0u);
  r5 = rc_rd32(r3 + 4u);
  r1 = r1 + r2;
  r2 = rc_rd32(r0 + 4u);
  r2 = r5 + r2;
  r5 = rc_rd32(r3 + 8u);
  r3 = rc_rd32(r0 + 8u);
  r0 = r4;
  r3 = r5 + r3;
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x46E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0046E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r1 + 4u);
  r2 = rc_rd32(r0 + 4u);
  r4 = rc_rd32(r0 + 0u);
  r0 = rc_rd32(r0 + 8u);
  r2 *= r3;
  r3 = rc_rd32(r1 + 0u);
  r3 *= r4;
  r2 = r2 + r3;
  r3 = rc_rd32(r1 + 8u);
  r3 *= r0;
  r0 = (r2) + (r3);
  r0 = (uint32_t)((int32_t)r0 >> 12);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4700u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004700(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 60u;
  rc_wr32_a(r13 + 28u, r0);
  r0 = rc_rd32(r2 + 0u);
  r5 = rc_rd32(r1 + 4u);
  r6 = rc_rd32(r1 + 0u);
  r4 = rc_rd32(r1 + 8u);
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r2 + 4u);
  r3 = (uint32_t)((int32_t)r5 >> 31);
  rc_wr32_a(r13 + 12u, r1);
  r0 = (uint32_t)((int32_t)r6 >> 31);
  r7 = rc_rd32(r2 + 8u);
  r2 = r5 + r3;
  r2 ^= r3;
  r3 = r6 + r0;
  r3 ^= r0;
  r1 = (uint32_t)((int32_t)r4 >> 31);
  r0 = rc_rd32_a(r13 + 0u);
  r2 |= r3;
  r3 = r4 + r1;
  r3 ^= r1;
  r1 = (uint32_t)((int32_t)r0 >> 31);
  r2 |= r3;
  r3 = r0 + r1;
  r0 = rc_rd32_a(r13 + 12u);
  r3 ^= r1;
  r1 = (uint32_t)((int32_t)r0 >> 31);
  r2 |= r3;
  r3 = r0 + r1;
  r3 ^= r1;
  r0 = (uint32_t)((int32_t)r7 >> 31);
  r1 = rc_rd32_a(r13 + 12u);
  r2 |= r3;
  r3 = r7 + r0;
  r3 ^= r0;
  r0 = 0u - r1;
  r1 = 0u - r7;
  rc_wr32_a(r13 + 16u, r1);
  r1 = rc_rd32_a(r13 + 0u);
  r2 |= r3;
  r3 = 128u;
  r1 = 0u - r1;
  r3 = r3 << 8;
  rc_wr32_a(r13 + 32u, r1);
  if ((int32_t)r2 <= (int32_t)r3) goto L_0047F0;
  r2 = (uint32_t)((int32_t)r5 >> 31);
  r1 = (uint32_t)((int32_t)r6 >> 31);
  r3 = (uint32_t)((int32_t)r4 >> 31);
  rc_wr32_a(r13 + 36u, r2);
  rc_wr32_a(r13 + 44u, r1);
  r2 = (r4) + (0u);
  r1 = (uint32_t)((int32_t)r0 >> 31);
  rc_wr32_a(r13 + 40u, r3);
  r14 = (base + 0x4772u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABC6C(ctx); if (!rc_finish_call(ctx, base + 0x4772u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r5;
  r3 = rc_rd32_a(r13 + 36u);
  rc_wr32_a(r13 + 48u, r0);
  rc_wr32_a(r13 + 52u, r1);
  r1 = (uint32_t)((int32_t)r7 >> 31);
  r0 = (r7) + (0u);
  r14 = (base + 0x4782u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABC6C(ctx); if (!rc_finish_call(ctx, base + 0x4782u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(r13 + 48u);
  r3 = rc_rd32_a(r13 + 52u);
  r0 = rc_add_f(&cpsr, r0, r2, 0u);
  r1 = rc_add_f(&cpsr, r1, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r3 = r1 << 20;
  r7 = r0 >> 12;
  r7 |= r3;
  r3 = rc_rd32_a(r13 + 16u);
  r2 = r6;
  r1 = (uint32_t)((int32_t)r3 >> 31);
  r0 = (r3) + (0u);
  r3 = rc_rd32_a(r13 + 44u);
  r14 = (base + 0x479Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABC6C(ctx); if (!rc_finish_call(ctx, base + 0x479Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 40u);
  rc_wr32_a(r13 + 16u, r0);
  rc_wr32_a(r13 + 20u, r1);
  r0 = rc_rd32_a(r13 + 0u);
  r1 = (uint32_t)((int32_t)r0 >> 31);
  r14 = (base + 0x47AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABC6C(ctx); if (!rc_finish_call(ctx, base + 0x47AEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(r13 + 16u);
  r3 = rc_rd32_a(r13 + 20u);
  r0 = rc_add_f(&cpsr, r0, r2, 0u);
  r1 = rc_add_f(&cpsr, r1, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r3 = r1 << 20;
  r4 = r0 >> 12;
  r4 |= r3;
  r3 = rc_rd32_a(r13 + 32u);
  r2 = r5;
  r1 = (uint32_t)((int32_t)r3 >> 31);
  r0 = (r3) + (0u);
  r3 = rc_rd32_a(r13 + 36u);
  r14 = (base + 0x47CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABC6C(ctx); if (!rc_finish_call(ctx, base + 0x47CAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = (r6) + (0u);
  r3 = rc_rd32_a(r13 + 44u);
  rc_wr32_a(r13 + 0u, r0);
  rc_wr32_a(r13 + 4u, r1);
  r0 = rc_rd32_a(r13 + 12u);
  r1 = (uint32_t)((int32_t)r0 >> 31);
  r14 = (base + 0x47DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0ABC6C(ctx); if (!rc_finish_call(ctx, base + 0x47DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(r13 + 0u);
  r3 = rc_rd32_a(r13 + 4u);
  r0 = rc_add_f(&cpsr, r0, r2, 0u);
  r1 = rc_add_f(&cpsr, r1, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r2 = r1 << 20;
  r3 = r0 >> 12;
  r3 |= r2;
  r0 = rc_rd32_a(r13 + 28u);
  r1 = r7;
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_004812;
L_0047F0:
  r3 = rc_rd32_a(r13 + 16u);
  r2 = rc_rd32_a(r13 + 0u);
  r0 *= r4;
  r3 *= r6;
  r2 *= r4;
  r4 = rc_rd32_a(r13 + 12u);
  r2 = r3 + r2;
  r3 = rc_rd32_a(r13 + 32u);
  r7 *= r5;
  r3 *= r5;
  r6 *= r4;
  r0 = r0 + r7;
  r1 = (uint32_t)((int32_t)r0 >> 12);
  r3 = rc_add_f(&cpsr, r3, r6, 0u);
  r0 = rc_rd32_a(r13 + 28u);
  { uint32_t _c = (r2 >> 11) & 1u; r2 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r3 >> 11) & 1u; r3 = (uint32_t)((int32_t)r3 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
L_004812:
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r0 = rc_rd32_a(r13 + 28u);
  r13 += 60u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x481Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00481C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x4824u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004700(ctx); if (!rc_finish_call(ctx, base + 0x4824u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4828u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004828(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r6 = r0;
  r4 = r1;
  r0 = rc_rd32(r1 + 0u);
  r1 = r2;
  r5 = r2;
  { r0 = (uint32_t)((int32_t)(r0 * r1) >> 12); }
  r1 = r5;
  r7 = r0;
  r0 = rc_rd32(r4 + 4u);
  { r0 = (uint32_t)((int32_t)(r0 * r1) >> 12); }
  r1 = r5;
  rc_wr32_a(r13 + 4u, r0);
  r0 = rc_rd32(r4 + 8u);
  { r0 = (uint32_t)((int32_t)(r0 * r1) >> 12); }
  r1 = r7;
  r2 = rc_rd32_a(r13 + 4u);
  r3 = r0;
  r0 = r6;
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r13 += 12u;
  r0 = (r6) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4860u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004860(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = r1;
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_rd32(r3 + 4u);
  r3 = rc_rd32(r3 + 8u);
  r4 = r0;
  r1 = 0u - r1;
  r2 = 0u - r2;
  r3 = 0u - r3;
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x487Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00487C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = r1;
  r4 = r0;
  r1 = r2;
  r2 = (r3) + (0u);
  r14 = (base + 0x488Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004828(ctx); if (!rc_finish_call(ctx, base + 0x488Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4890u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004890(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = 0u;
  r3 = (uint32_t)rc_rds16((r1 + r2));
  rc_wr32(r0 + 0u, r3);
  r2 = 2u;
  r3 = (uint32_t)rc_rds16((r1 + r2));
  rc_wr32(r0 + 4u, r3);
  r2 = 4u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r1 + r2));
  rc_wr32(r0 + 8u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x48A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0048A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr16(r0 + 0u, (uint16_t)r3);
  r3 = rc_rd32(r1 + 4u);
  rc_wr16(r0 + 2u, (uint16_t)r3);
  r3 = rc_rd32(r1 + 8u);
  rc_wr16(r0 + 4u, (uint16_t)r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x48B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0048B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 20u;
  r3 = r0;
  r4 = r13 + 4u;
  r5 = r1;
  r0 = r4;
  r1 = r3;
  { uint32_t _x = (uint32_t)rc_rds16(r1), _y = (uint32_t)rc_rds16(r1 + 2u), _z = (uint32_t)rc_rds16(r1 + 4u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r1 = r5;
  r0 = (r4) + (0u);
  { uint32_t _d = rc_rd32(r0) * rc_rd32(r1) + rc_rd32(r0 + 4u) * rc_rd32(r1 + 4u) + rc_rd32(r0 + 8u) * rc_rd32(r1 + 8u); r0 = (uint32_t)((int32_t)_d >> 12); }
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x48D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0048D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = r1;
  r4 = r0;
  r2 = rc_rd32(r3 + 4u);
  r1 = rc_rd32(r1 + 0u);
  r3 = rc_rd32(r3 + 8u);
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x48E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0048E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = r1;
  r4 = r0;
  r2 = rc_rd32(r3 + 16u);
  r1 = rc_rd32(r1 + 12u);
  r3 = rc_rd32(r3 + 20u);
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x48FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0048FC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = r1;
  r4 = r0;
  r2 = rc_rd32(r3 + 28u);
  r1 = rc_rd32(r1 + 24u);
  r3 = rc_rd32(r3 + 32u);
  { rc_wr32(r0, r1); rc_wr32(r0 + 4u, r2); rc_wr32(r0 + 8u, r3); }
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4910u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004910(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = r0;
  r2 = r1;
  r4 = r0;
  { uint32_t _a = r2; r0 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r2 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); r3 = _a + 12u; }
  r1 = r1 + 36u;
  { uint32_t _a = r2; r0 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r2 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); r3 = _a + 12u; }
  { uint32_t _a = r2; r0 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r2 = _a + 12u; }
  { uint32_t _a = r3; rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); r3 = _a + 12u; }
  r0 = r4;
  r0 = r0 + 36u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4934u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004934(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  { uint32_t _d = (uint32_t)rc_rds16(r0) * rc_rd32(r1) + (uint32_t)rc_rds16(r0 + 2u) * rc_rd32(r1 + 4u) + (uint32_t)rc_rds16(r0 + 4u) * rc_rd32(r1 + 8u); r0 = (uint32_t)((int32_t)_d >> 12); }
  r3 = rc_rd32(r4 + 8u);
  r0 = (r0) - (r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4944u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004944(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r1;
  r5 = r0;
  { uint16_t _x = rc_rd16(r1), _y = rc_rd16(r1 + 2u), _z = rc_rd16(r1 + 4u); rc_wr16(r0, _x); rc_wr16(r0 + 2u, _y); rc_wr16(r0 + 4u, _z); }
  r3 = rc_rd16(r4 + 6u);
  r0 = (r5) + (0u);
  rc_wr16(r5 + 6u, (uint16_t)r3);
  r3 = rc_rd32(r4 + 8u);
  rc_wr32(r5 + 8u, r3);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x495Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00495C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = r2;
  { uint16_t _x = rc_rd16(r1), _y = rc_rd16(r1 + 2u), _z = rc_rd16(r1 + 4u); rc_wr16(r0, _x); rc_wr16(r0 + 2u, _y); rc_wr16(r0 + 4u, _z); }
  r0 = (r4) + (0u);
  r14 = (base + 0x496Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0EB8(ctx); if (!rc_finish_call(ctx, base + 0x496Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_004976;
  r0 = (r4) + (0u);
  r14 = (base + 0x4976u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0EA4(ctx); if (!rc_finish_call(ctx, base + 0x4976u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004976:
  r1 = r5;
  r0 = r4;
  { uint32_t _d = (uint32_t)rc_rds16(r0) * rc_rd32(r1) + (uint32_t)rc_rds16(r0 + 2u) * rc_rd32(r1 + 4u) + (uint32_t)rc_rds16(r0 + 4u) * rc_rd32(r1 + 8u); r0 = (uint32_t)((int32_t)_d >> 12); }
  rc_wr32(r4 + 8u, r0);
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4984u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004984(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = r0 + 36u;
  { uint32_t _x = rc_rd32(r1), _y = rc_rd32(r1 + 4u), _z = rc_rd32(r1 + 8u); rc_wr32(r0, _x); rc_wr32(r0 + 4u, _y); rc_wr32(r0 + 8u, _z); }
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4994u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004994(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r1 + 0u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32(r1 + 4u);
  rc_wr32(r0 + 4u, r3);
  r3 = rc_rd32(r1 + 8u);
  rc_wr32(r0 + 8u, r3);
  r3 = rc_rd32(r1 + 12u);
  rc_wr32(r0 + 12u, r3);
  r3 = rc_rd32(r1 + 16u);
  rc_wr32(r0 + 16u, r3);
  r3 = rc_rd32(r1 + 20u);
  rc_wr32(r0 + 20u, r3);
  r3 = rc_rd32(r1 + 24u);
  rc_wr32(r0 + 24u, r3);
  r3 = rc_rd32(r1 + 28u);
  rc_wr32(r0 + 28u, r3);
  r3 = rc_rd32(r1 + 32u);
  rc_wr32(r0 + 32u, r3);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x49BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0049BC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 16u);
  { uint32_t _c = (r0 >> 19) & 1u; r0 = r0 << 13; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 28) & 1u; r0 = r0 >> 29; cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x49C4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0049C4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 32u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x49C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0049C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 16u);
  r1 |= r3; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r0 + 16u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x49D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0049D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  { uint32_t _c = (r1 >> 4) & 1u; r1 = (uint32_t)((int32_t)r1 >> 5); cpsr = rc_set_nzc(cpsr, r1, _c); }
  { r0 = rc_rd32(r0) + (r1 << 2); }
  r3 = 31u;
  r4 &= r3;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c; r3 = rc_arm_shift(cpsr, r3, 0u, r4, 1, &_c); cpsr = rc_set_nzc(cpsr, r3, _c); }
  r4 = r3;
  r3 = rc_rd32(r0 + 0u);
  r0 = r4;
  r0 &= r3;
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x49F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0049F0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r1;
  r1 = (uint32_t)((int32_t)r1 >> 5);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_004A0E;
  { r0 = rc_rd32(r0) + (r1 << 2); }
  r3 = 31u;
  r4 &= r3;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c; r3 = rc_arm_shift(cpsr, r3, 0u, r4, 1, &_c); cpsr = rc_set_nzc(cpsr, r3, _c); }
  r4 = rc_add_f(&cpsr, r3, 0u, 0u);
  r3 = rc_rd32(r0 + 0u);
  r4 |= r3; cpsr = rc_set_nz(cpsr, r4);
  goto L_004A1E;
L_004A0E:
  { r0 = rc_rd32(r0) + (r1 << 2); }
  r3 = 31u;
  r4 &= r3;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c; r3 = rc_arm_shift(cpsr, r3, 0u, r4, 1, &_c); cpsr = rc_set_nzc(cpsr, r3, _c); }
  r4 = rc_rd32(r0 + 0u);
  r4 &= ~r3; cpsr = rc_set_nz(cpsr, r4);
L_004A1E:
  rc_wr32(r0 + 0u, r4);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4A24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004A24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 0u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4A2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004A2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x4A34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C24(ctx); if (!rc_finish_call(ctx, base + 0x4A34u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4A38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004A38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 4u);
  if (r1 > r3) goto L_004A46;
  r14 = (base + 0x4A44u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002BA4(ctx); if (!rc_finish_call(ctx, base + 0x4A44u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_004A4C;
L_004A46:
  r1 = (r1) - (r3);
  r14 = (base + 0x4A4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002CE0(ctx); if (!rc_finish_call(ctx, base + 0x4A4Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004A4C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4A50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004A50(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32(r0 + 16u);
  r1 = (r1) + (31u);
  r1 = (uint32_t)((int32_t)r1 >> 5);
  r14 = (base + 0x4A5Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004A38(ctx); if (!rc_finish_call(ctx, base + 0x4A5Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4A60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004A60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  rc_wr32(r0 + 16u, r1);
  r14 = (base + 0x4A68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004A50(ctx); if (!rc_finish_call(ctx, base + 0x4A68u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4A6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004A6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 4u);
  r4 = r0;
  r5 = r1;
  if (r1 <= r3) goto L_004A7C;
  r14 = (base + 0x4A7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C6C(ctx); if (!rc_finish_call(ctx, base + 0x4A7Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004A7C:
  r1 = r5;
  r0 = (r4) + (0u);
  r14 = (base + 0x4A84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004A38(ctx); if (!rc_finish_call(ctx, base + 0x4A84u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 4u);
  r0 = (r4) + (0u);
  r14 = (base + 0x4A8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002C6C(ctx); if (!rc_finish_call(ctx, base + 0x4A8Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4A90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004A90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x4AC8u);
  r13 -= 8u;
  r4 = r0;
  r3 = rc_rd8(r3 + 0u);
  r0 = r13 + 4u;
  if (r3 == 0u) goto L_004AB4;
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x4AAAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x4AAAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x4AB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004A6C(ctx); if (!rc_finish_call(ctx, base + 0x4AB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_004AC2;
L_004AB4:
  r3 = rc_rd32(r4 + 4u);
  r1 = 1u;
  rc_wr32_a(r13 + 4u, r3);
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x4AC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x4AC2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004AC2:
  r13 += 8u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4ACCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004ACC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  rc_wr32(r0 + 72u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4AD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004AD4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x4AD8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4ADCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004ADC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x4AE0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4AE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004AE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x4AE8u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4AECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004AEC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x4AF0u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4B98u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004B98(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r13 -= 8u;
  r3 = rc_rd32(r0 + 0u);
  r5 = r13;
  r5 = r5 + 6u;
  r3 = r3 << 27;
  r4 = r0;
  r3 = r3 >> 27;
  rc_wr8(r5 + 0u, (uint8_t)r3);
  r0 = (r5) + (0u);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x4BB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4BB6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd8(r5 + 0u);
  r3 = rc_rd8(r4 + 0u);
  r6 = 31u;
  r2 &= r6;
  r3 &= ~r6;
  r3 |= r2;
  rc_wr8(r4 + 0u, (uint8_t)r3);
  r3 = rc_rd32(r4 + 0u);
  r0 = (r5) + (0u);
  r3 = r3 << 22;
  r3 = r3 >> 27;
  rc_wr8(r5 + 0u, (uint8_t)r3);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x4BD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4BD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd8(r5 + 0u);
  r2 = rc_rd32_a(base + 0x4C4Cu);
  r0 = (r5) + (0u);
  r6 &= r3;
  r3 = r6 << 5;
  r6 = rc_rd16(r4 + 0u);
  r1 = 1u;
  r6 &= r2;
  r6 |= r3;
  rc_wr16(r4 + 0u, (uint16_t)r6);
  r3 = rc_rd32(r4 + 0u);
  r2 = 8u;
  r3 = r3 << 16;
  r3 = r3 >> 28;
  rc_wr8(r5 + 0u, (uint8_t)r3);
  r3 = 1u;
  r14 = (base + 0x4BFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4BFCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd8(r5 + 0u);
  r3 = rc_rd8(r4 + 1u);
  r6 = 15u;
  r2 = r2 << 4;
  r3 &= r6;
  r3 |= r2;
  rc_wr8(r4 + 1u, (uint8_t)r3);
  r3 = rc_rd32(r4 + 0u);
  r0 = (r5) + (0u);
  r3 = r3 << 12;
  r3 = r3 >> 28;
  rc_wr8(r5 + 0u, (uint8_t)r3);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x4C1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4C1Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd8(r5 + 0u);
  r3 = rc_rd8(r4 + 2u);
  r0 = (r5) + (0u);
  r2 &= r6;
  r3 &= ~r6;
  r3 |= r2;
  rc_wr8(r4 + 2u, (uint8_t)r3);
  r3 = rc_rd32(r4 + 0u);
  r1 = 1u;
  r3 = r3 >> 20;
  rc_wr16(r5 + 0u, (uint16_t)r3);
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x4C3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x4C3Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd16(r5 + 0u);
  r2 = rc_rd16(r4 + 2u);
  r13 += 8u;
  r3 = r3 << 4;
  r6 &= r2;
  r6 |= r3;
  rc_wr16(r4 + 2u, (uint16_t)r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4C50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004C50(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32(r0 + 0u);
  r4 = r0;
  r5 = r1;
  if (r1 == r3) goto L_004C6C;
  r0 = rc_rd32(r0 + 72u);
  r14 = (base + 0x4C62u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x4C62u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 72u, r3);
  rc_wr32(r4 + 0u, r5);
  rc_wr32(r4 + 76u, r3);
  rc_wr32(r4 + 80u, r3);
L_004C6C:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4C70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004C70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r13 -= 12u;
  r5 = r13;
  r3 = rc_rd32(r0 + 0u);
  r5 = r5 + 7u;
  r4 = r0;
  rc_wr8(r5 + 0u, (uint8_t)r3);
  r1 = 1u;
  r3 = 1u;
  r0 = (r5) + (0u);
  r2 = 8u;
  r14 = (base + 0x4C8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4C8Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd8(r5 + 0u);
  r3 = rc_rd32(r4 + 0u);
  if (r3 == r1) goto L_004C98;
  r0 = (r4) + (0u);
  r14 = (base + 0x4C98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004C50(ctx); if (!rc_finish_call(ctx, base + 0x4C98u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004C98:
  r0 = (r4) + (4u);
  r1 = 1u;
  r2 = 32u;
  r3 = 4u;
  r14 = (base + 0x4CA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9488(ctx); if (!rc_finish_call(ctx, base + 0x4CA4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r3 = 1u;
  r0 = (r0) + (8u);
  r1 = 64u;
  r2 = 8u;
  r14 = (base + 0x4CB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4CB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x4CE4u);
  r3 = rc_rd8(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_004CCA;
  r0 = rc_rd32(r4 + 72u);
  r14 = (base + 0x4CC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x4CC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 4u);
  r0 = r0 << 2;
  r14 = (base + 0x4CC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936B4(ctx); if (!rc_finish_call(ctx, base + 0x4CC8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 72u, r0);
L_004CCA:
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_004CDA;
L_004CCE:
  r3 = rc_rd32(r4 + 72u);
  r0 = r5 << 2;
  r0 = (r0) + (r3);
  r14 = (base + 0x4CD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004B98(ctx); if (!rc_finish_call(ctx, base + 0x4CD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_004CDA:
  r3 = rc_rd32(r4 + 4u);
  if (r5 < r3) goto L_004CCE;
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4CE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004CE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r1 = 23u;
  r14 = (base + 0x4CF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9C7C(ctx); if (!rc_finish_call(ctx, base + 0x4CF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (24u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x4D00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x4D00u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (26u);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x4D0Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4D0Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (27u);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x4D1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4D1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (28u);
  r1 = 1u;
  r2 = 16u;
  r3 = 2u;
  r14 = (base + 0x4D2Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x4D2Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r3 = 2u;
  r0 = (r0) + (30u);
  r1 = 1u;
  r2 = 16u;
  r14 = (base + 0x4D38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9550(ctx); if (!rc_finish_call(ctx, base + 0x4D38u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x4D58u);
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_004D48;
  r0 = rc_rd16(r4 + 24u);
  r14 = (base + 0x4D46u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936B4(ctx); if (!rc_finish_call(ctx, base + 0x4D46u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 32u, r0);
L_004D48:
  r0 = rc_rd32(r4 + 32u);
  r1 = rc_rd16(r4 + 24u);
  r2 = 7u;
  r3 = 1u;
  r14 = (base + 0x4D54u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B96A8(ctx); if (!rc_finish_call(ctx, base + 0x4D54u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4D5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004D5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = rc_rd32(r0 + 32u);
  if (r0 == 0u) goto L_004D6A;
  r14 = (base + 0x4D6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936A4(ctx); if (!rc_finish_call(ctx, base + 0x4D6Au, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004D6A:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4D70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004D70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = rc_rd32(r0 + 72u);
  if (r0 == 0u) goto L_004D7E;
  r14 = (base + 0x4D7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936A4(ctx); if (!rc_finish_call(ctx, base + 0x4D7Eu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004D7E:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4D84u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004D84(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = (r0) + (0u);
  r14 = (base + 0x4D8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA050(ctx); if (!rc_finish_call(ctx, base + 0x4D8Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r1 = 20u;
  r14 = (base + 0x4D98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9C7C(ctx); if (!rc_finish_call(ctx, base + 0x4D98u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
L_004D9A:
  r0 = r5 << 3;
  r0 = r0 + r5;
  r0 = r0 << 2;
  r0 = r0 + 40u;
  r0 = r4 + r0;
  r5 = (r5) + (1u);
  r14 = (base + 0x4DAAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004CE8(ctx); if (!rc_finish_call(ctx, base + 0x4DAAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 != 32u) goto L_004D9A;
  r2 = 149u;
  r2 = r2 << 3;
  r0 = (r4) + (r2);
  r1 = 1u;
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x4DBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4DBEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x4E54u);
  r1 = 1u;
  r0 = (r4) + (r3);
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x4DCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4DCCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(base + 0x4E58u);
  r1 = 128u;
  r0 = (r4) + (r2);
  r3 = 1u;
  r2 = 8u;
  r14 = (base + 0x4DDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4DDAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x4E5Cu);
  r1 = 1u;
  r0 = (r4) + (r3);
  r2 = 8u;
  r3 = 1u;
  r14 = (base + 0x4DE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9638(ctx); if (!rc_finish_call(ctx, base + 0x4DE8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = rc_rd32_a(base + 0x4E60u);
  r1 = 5u;
  r0 = (r4) + (r2);
  r14 = (base + 0x4DF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9C7C(ctx); if (!rc_finish_call(ctx, base + 0x4DF2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x4E64u);
  r3 = rc_rd8(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_004E30;
  r3 = rc_rd32_a(base + 0x4E5Cu);
  r6 = 84u;
  r0 = r6;
  r5 = rc_rd8((r4 + r3));
  r7 = 0u;
  r0 *= r5;
  r0 = (r0) + (8u);
  r14 = (base + 0x4E0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936B4(ctx); if (!rc_finish_call(ctx, base + 0x4E0Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r0 + 0u, r6);
  rc_wr32(r0 + 4u, r5);
  r0 = r0 + 8u;
  rc_wr32_a(r13 + 4u, r0);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_004E1C;
L_004E18:
  r14 = (base + 0x4E1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004ACC(ctx); if (!rc_finish_call(ctx, base + 0x4E1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004E1C:
  r7 = r7 + 1u;
  r3 = r5 - r7;
  r0 = r6;
  r6 = r6 + 84u;
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_004E18;
  r3 = 166u;
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32_a(r13 + 4u);
  rc_wr32((r4 + r3), r2);
L_004E30:
  r5 = 0u;
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  goto L_004E46;
L_004E36:
  r3 = 166u;
  r3 = r3 << 3;
  r6 = r6 + 1u;
  r0 = rc_rd32((r4 + r3));
  r0 = (r5) + (r0);
  r14 = (base + 0x4E44u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004C70(ctx); if (!rc_finish_call(ctx, base + 0x4E44u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 84u, 0u);
L_004E46:
  r3 = rc_rd32_a(base + 0x4E5Cu);
  r3 = rc_rd8((r4 + r3));
  if ((int32_t)r6 < (int32_t)r3) goto L_004E36;
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4E68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004E68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x4EC8u);
  r6 = r0;
  r3 = r3 + 24u;
  rc_wr32(r0 + 0u, r3);
  r3 = 166u;
  r3 = r3 << 3;
  r3 = rc_rd32((r0 + r3));
  if (r3 == 0u) goto L_004EA2;
  r2 = r3 - 4u;
  r4 = rc_rd32(r2 + 0u);
  r2 = 84u;
  r4 *= r2;
  r4 = rc_add_f(&cpsr, r3, r4, 0u);
L_004E86:
  r3 = 166u;
  r3 = r3 << 3;
  r0 = r4;
  r3 = rc_rd32((r6 + r3));
  r4 = r4 - 84u;
  if (r0 == r3) goto L_004E9C;
  r0 = (r4) + (0u);
  r14 = (base + 0x4E9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004D70(ctx); if (!rc_finish_call(ctx, base + 0x4E9Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_004E86;
L_004E9C:
  r0 = (r0) - (8u);
  r14 = (base + 0x4EA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936A4(ctx); if (!rc_finish_call(ctx, base + 0x4EA2u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004EA2:
  r3 = 149u;
  r3 = r3 << 3;
  r4 = r6 + r3;
  r5 = rc_add_f(&cpsr, r6, 4u, 0u);
L_004EAA:
  r4 = r4 - 36u;
  if (r4 == r5) goto L_004EB8;
  r0 = (r4) + (0u);
  r14 = (base + 0x4EB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004D5C(ctx); if (!rc_finish_call(ctx, base + 0x4EB6u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_004EAA;
L_004EB8:
  r0 = (r6) + (0u);
  r14 = (base + 0x4EBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002110(ctx); if (!rc_finish_call(ctx, base + 0x4EBEu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x4EC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x4EC4u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4ECCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004ECC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x4F28u);
  r6 = r0;
  r3 = r3 + 24u;
  rc_wr32(r0 + 0u, r3);
  r3 = 166u;
  r3 = r3 << 3;
  r3 = rc_rd32((r0 + r3));
  if (r3 == 0u) goto L_004F06;
  r2 = r3 - 4u;
  r4 = rc_rd32(r2 + 0u);
  r2 = 84u;
  r4 *= r2;
  r4 = rc_add_f(&cpsr, r3, r4, 0u);
L_004EEA:
  r3 = 166u;
  r3 = r3 << 3;
  r0 = r4;
  r3 = rc_rd32((r6 + r3));
  r4 = r4 - 84u;
  if (r0 == r3) goto L_004F00;
  r0 = (r4) + (0u);
  r14 = (base + 0x4EFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004D70(ctx); if (!rc_finish_call(ctx, base + 0x4EFEu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_004EEA;
L_004F00:
  r0 = (r0) - (8u);
  r14 = (base + 0x4F06u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936A4(ctx); if (!rc_finish_call(ctx, base + 0x4F06u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_004F06:
  r3 = 149u;
  r3 = r3 << 3;
  r4 = r6 + r3;
  r5 = rc_add_f(&cpsr, r6, 4u, 0u);
L_004F0E:
  r4 = r4 - 36u;
  if (r4 == r5) goto L_004F1C;
  r0 = (r4) + (0u);
  r14 = (base + 0x4F1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004D5C(ctx); if (!rc_finish_call(ctx, base + 0x4F1Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_004F0E;
L_004F1C:
  r0 = (r6) + (0u);
  r14 = (base + 0x4F22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002110(ctx); if (!rc_finish_call(ctx, base + 0x4F22u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4FE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_004FE0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_add_f(&cpsr, r0, 252u, 0u);
  rc_wr32(r0 + 64u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5070u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005070(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r7=ctx->r[7]; uint32_t r8=ctx->r[8]; uint32_t r9=ctx->r[9]; uint32_t r10=ctx->r[10]; uint32_t r11=ctx->r[11]; uint32_t r12=ctx->r[12]; uint32_t r13=ctx->r[13]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5070u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r8 - 164u); uint32_t _a = r8; r0 = rc_rd32(_a); r8 = _ea; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5078u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x507Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5080u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5084u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5088u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x330000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 & _o2, _sc); }
  }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = r0 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r4 = _res; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5094u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = (r10 << 7u); uint32_t _res = r2 & _o2; r4 = _res; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x509Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r11 & _o2, _sc); }
  }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x6Cu; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r11, _o2, 0u); r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r10 + 43u); uint32_t _a = r10; r11 = rc_rd32(_a); r12 = rc_rd32(_a + 4u); r10 = _ea; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, r9, 1, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r2, _o2, 0u); r1 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x348000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _ea = (r8 + 19u); uint32_t _a = r8; r7 = rc_rd32(_a); r8 = rc_rd32(_a + 4u); r8 = _ea; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = (uint32_t)((int32_t)r0 >> 18u); uint32_t _res = (r0 + _o2); r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = (r8 - 12u); uint32_t _wb = (r8 - 16u); r3 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r12 = rc_rd32(_a + 8u); r13 = rc_rd32(_a + 12u); r8 = _wb; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x50C0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x50C4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x50C8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0050C8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r8=ctx->r[8]; uint32_t r9=ctx->r[9]; uint32_t r10=ctx->r[10]; uint32_t r12=ctx->r[12]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[12]=r12; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x50C8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[12]=r12; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x50CCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 2u)) {
    r14 = (base + 0x50D4u) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[12]=r12; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, (base + 0x1F7C4u) | 0u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r12=ctx->r[12]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  }
  if (rc_cond(cpsr, 6u)) {
    { uint32_t _a = (r10 - 20u); uint32_t _wb = (r10 - 24u); rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r12); rc_wr32(_a + 16u, r14); rc_wr32(_a + 20u, (base + 0x50E0u)); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1B000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[12]=r12; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x50DCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x48u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r9 & _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = r10; uint32_t _wb = (r10 + 16u); rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r8); rc_wr32(_a + 12u, r9); }
  }
  if (rc_cond(cpsr, 6u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 0u, r8, 1, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[12]=r12; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x50ECu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _ea = (r3 - 11u); uint32_t _a = r3; r8 = rc_rd16(_a); r3 = _ea; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[12]=r12; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x50F4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0050F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r7=ctx->r[7]; uint32_t r8=ctx->r[8]; uint32_t r9=ctx->r[9]; uint32_t r11=ctx->r[11]; uint32_t r12=ctx->r[12]; uint32_t r13=ctx->r[13]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x50F4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = (r11 - 16u); uint32_t _wb = (r11 - 20u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r3 = rc_rd32(_a + 8u); r4 = rc_rd32(_a + 12u); r7 = rc_rd32(_a + 16u); }
  }
  if (rc_cond(cpsr, 7u)) {
    { uint32_t _a = (r11 + 4u); uint32_t _wb = (r11 + 20u); r5 = rc_rd32(_a + 0u); r8 = rc_rd32(_a + 4u); r9 = rc_rd32(_a + 8u); r12 = rc_rd32(_a + 12u); r13 = rc_rd32(_a + 16u); }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5100u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = (uint32_t)((int32_t)r0 >> 6u); uint32_t _res = r11 & _o2; r2 = _res; }
  { uint32_t _o2 = (r1 << 6u); uint32_t _res = r8 & _o2; r3 = _res; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x510Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_00510C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r8=ctx->r[8]; uint32_t r9=ctx->r[9]; uint32_t r10=ctx->r[10]; uint32_t r11=ctx->r[11]; uint32_t r12=ctx->r[12]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x510Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = (r11 - 16u); uint32_t _wb = (r11 - 20u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r3 = rc_rd32(_a + 8u); r4 = rc_rd32(_a + 12u); r7 = rc_rd32(_a + 16u); }
  }
  if (rc_cond(cpsr, 7u)) {
    { uint32_t _a = (r11 + 4u); uint32_t _wb = (r11 + 20u); r5 = rc_rd32(_a + 0u); r8 = rc_rd32(_a + 4u); r9 = rc_rd32(_a + 8u); r12 = rc_rd32(_a + 12u); r13 = rc_rd32(_a + 16u); }
  }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = (r0 << 22u); uint32_t _res = r1 & _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x400u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r11, _o2, (cpsr & CPSR_C) ? 0u : 1u); r3 = _res; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5120u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5124u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _sc = (r0 >> 13u) & 1u; uint32_t _o2 = (r0 >> 14u); uint32_t _res = r6 ^ _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x512Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 6u)) {
    { uint32_t _a = (r3 - 40u); uint32_t _wb = (r3 - 44u); r0 = rc_rd32(_a + 0u); r3 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r8 = rc_rd32(_a + 12u); r9 = rc_rd32(_a + 16u); r10 = rc_rd32(_a + 20u); r11 = rc_rd32(_a + 24u); r12 = rc_rd32(_a + 28u); r13 = rc_rd32(_a + 32u); r14 = rc_rd32(_a + 36u); uint32_t _npc = rc_rd32(_a + 40u); do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _npc); return; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5134u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5138u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x513Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = (r10 >> 7u); uint32_t _res = rc_sub_f(&cpsr, r11, _o2, 0u); r2 = _res; }
  }
  { uint32_t _ea = (r9 - r10); uint32_t _a = r9; rc_wr32(_a, r5); rc_wr32(_a + 4u, r6); r9 = _ea; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5148u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_005148(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r6=ctx->r[6]; uint32_t r8=ctx->r[8]; uint32_t r9=ctx->r[9]; uint32_t r11=ctx->r[11]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5148u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = (r11 << 16u); uint32_t _res = (r13 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r6 = _res; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5150u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5154u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5158u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x515Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5160u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5164u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 6u)) {
    { uint32_t _a = (r11 - 16u); uint32_t _wb = (r11 - 20u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r13); rc_wr32(_a + 12u, r14); rc_wr32(_a + 16u, (base + 0x5174u)); }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x516Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5170u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5174u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = (r0 << 18u); uint32_t _res = (base + 0x5180u) & _o2; r2 = _res; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x517Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5180u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x9800u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r8, (cpsr & CPSR_C) ? 0u : 1u); r14 = _res; }
  }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x8u; uint32_t _res = (r1 - _o2 - ((cpsr & CPSR_C) ? 0u : 1u)); r14 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r6; uint32_t _res = (_o2 - r11 - ((cpsr & CPSR_C) ? 0u : 1u)); r14 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r13, 2u, r9, 1, &_sc); (void)_sc; uint32_t _res = (r13 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5194u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 7u)) {
    { uint32_t _sc = (r0 >> 26u) & 1u; uint32_t _o2 = (r0 << 6u); uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x519Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  if (rc_cond(cpsr, 4u)) {
    do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x4F6F58u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r14, 3u, 5u, 0, &_sc); (void)_sc; uint32_t _res = r0 & _o2; r0 = _res; }
  }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[6]=r6; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[11]=r11; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x51A8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_0051A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = r0;
  r3 = r3 + 252u;
  r2 = 0u;
  rc_wr32(r3 + 84u, r2);
  r3 = rc_rd32(r0 + 12u);
  r3 = rc_rd32(r3 + 0u);
  r3 = r3 - 1u;
  r2 = r3 << 3;
  r2 = r2 + r3;
  r2 = r2 << 2;
  r0 = r0 + r2;
  r0 = rc_add_f(&cpsr, r0, 52u, 0u);
  goto L_0051CC;
L_0051C4:
  r2 = 0u;
  rc_wr32(r0 + 0u, r2);
  r3 = r3 - 1u;
  r0 = rc_sub_f(&cpsr, r0, 36u, 0u);
L_0051CC:
  if ((int32_t)r3 >= (int32_t)0u) goto L_0051C4;
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x522Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00522C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u;
  rc_wr32(r0 + 0u, r3);
  rc_wr32(r0 + 4u, r3);
  rc_wr16(r0 + 12u, (uint16_t)r3);
  r3 = 64u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 14u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x523Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00523C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r2 = rc_rd32(r0 + 4u);
  r4 = r0;
  rc_wr8(r0 + 8u, (uint8_t)r1);
  r0 = 149u;
  r1 = r2 + r1;
  r0 = r0 << 3;
  r1 = r1 + r0;
  r3 = 166u;
  r1 = rc_rd8(r1 + 2u);
  r0 = 84u;
  r3 = r3 << 3;
  r5 = 0u;
  r1 *= r0;
  r3 = rc_rd32((r2 + r3));
  r2 = r4;
  r3 = r3 + r1;
  r2 = r2 + 252u;
  rc_wr32(r4 + 12u, r3);
  r3 = 0u;
  rc_wr32(r4 + 16u, r3);
  rc_wr8(r4 + 20u, (uint8_t)r3);
  rc_wr32(r2 + 72u, r3);
  r3 = 6u;
  rc_wr16(r4 + 22u, (uint16_t)r3);
  r0 = (r4) + (0u);
  r14 = (base + 0x5274u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0051A8(ctx); if (!rc_finish_call(ctx, base + 0x5274u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005274:
  r0 = r5 << 3;
  r0 = r0 + r5;
  r0 = r0 << 2;
  r0 = r0 + 24u;
  r0 = r4 + r0;
  r5 = (r5) + (1u);
  r14 = (base + 0x5284u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00522C(ctx); if (!rc_finish_call(ctx, base + 0x5284u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 != 8u) goto L_005274;
  r3 = 160u;
  r3 = r3 << 1;
  r2 = 128u;
  r2 = r2 << 5;
  rc_wr16((r4 + r3), (uint16_t)r2);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5528u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005528(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = 0u;
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r0 = 1u;
  r14 = (base + 0x5536u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 113u); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 24u, r0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x553Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00553C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = 1u;
  r6 = r0;
  r3 = 0u - r3;
  r4 = r0;
  r6 = rc_add_f(&cpsr, r6, 24u, 0u);
  r5 = 0u;
  rc_wr32(r0 + 0u, r3);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
L_005550:
  r0 = (r5) + (r6);
  r14 = (base + 0x5556u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005528(ctx); if (!rc_finish_call(ctx, base + 0x5556u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 144u;
  r5 = r5 + 36u;
  r3 = r3 << 1;
  if (r5 != r3) goto L_005550;
  r3 = r4;
  r3 = r3 + 254u;
  r2 = 0u;
  rc_wr16(r3 + 58u, (uint16_t)r2);
  r1 = 128u;
  r3 = (r3) - (2u);
  r1 = r1 << 1;
  rc_wr32(r3 + 64u, r1);
  rc_wr32(r3 + 84u, r2);
  rc_wr32(r3 + 92u, r2);
  r0 = 1u;
  r14 = (base + 0x557Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 113u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = 50u;
  r14 = (base + 0x5580u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0AA7D0(ctx); if (!rc_finish_call(ctx, base + 0x5580u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 161u;
  r3 = r3 << 1;
  rc_wr16((r4 + r3), (uint16_t)r0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x558Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00558C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32(r0 + 0u);
  if ((int32_t)r0 < (int32_t)0u) goto L_005598;
  r14 = (base + 0x5598u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 201u); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005598:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x559Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00559C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = rc_rd32(r0 + 0u);
  if ((int32_t)r0 < (int32_t)0u) goto L_0055A8;
  r14 = (base + 0x55A8u) | 1u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 26u); if (ctx->halted) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0055A8:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x55ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0055AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = rc_rd32(r0 + 0u);
  if ((int32_t)r0 < (int32_t)0u) goto L_0055C2;
  r14 = (base + 0x55BAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 131u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 0u);
  r1 = 1u;
  r14 = (base + 0x55C2u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 49u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0055C2:
  r3 = 1u;
  r3 = (0u) - (r3);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x55D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0055D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = 164u;
  r3 = r3 << 1;
  r3 = rc_rd8((r0 + r3));
  if (r3 != 0u) goto L_0055F6;
  r0 = rc_rd32(r0 + 0u);
  r3 = rc_add_f(&cpsr, r0, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_0055F6;
  r1 = 5u;
  r14 = (base + 0x55F0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 194u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  goto L_0055F8;
L_0055F6:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_0055F8:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x55FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0055FC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r5 = r2;
  r2 = rc_rd32(r0 + 0u);
  r13 -= 44u;
  r4 = r0;
  if ((int32_t)r2 >= (int32_t)0u) goto L_00564C;
  rc_wr32(r0 + 4u, r1);
  r2 = 164u;
  r1 = r0;
  r1 = r1 + 252u;
  r2 = r2 << 1;
  r0 = 0u;
  rc_wr32(r1 + 92u, r0);
  rc_wr32(r1 + 80u, r3);
  rc_wr8((r4 + r2), (uint8_t)r0);
  r1 = 0u;
  r0 = (r4) + (0u);
  r14 = (base + 0x5624u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00523C(ctx); if (!rc_finish_call(ctx, base + 0x5624u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_add_f(&cpsr, r5, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_00562E;
  r14 = (base + 0x562Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 191u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
L_00562E:
  r1 = 1u;
  r2 = rc_rd32_a(base + 0x5650u);
  r3 = r4;
  rc_wr32(r4 + 0u, r5);
  r0 = (r5) + (0u);
  r14 = (base + 0x563Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 140u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32_a(r13 + 0u, r3);
  r0 = rc_rd32(r4 + 0u);
  r1 = r13 + 8u;
  r2 = 16u;
  r3 = 1u;
  r14 = (base + 0x564Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 165u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00564C:
  r13 += 44u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5968u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005968(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 0u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5970u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005970(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x5976u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A23BC(ctx); if (!rc_finish_call(ctx, base + 0x5976u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5978u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005978(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x597Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093264(ctx); if (!rc_finish_call(ctx, base + 0x597Eu, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5980u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005980(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x5988u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x5988u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x598Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00598C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x5994u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x5994u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5998u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005998(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r0 = rc_rd32(r0 + 0u);
  r5 = r1;
  if (r0 == 0u) goto L_0059AA;
  r1 = 1u;
  r14 = (base + 0x59AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005978(ctx); if (!rc_finish_call(ctx, base + 0x59AAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0059AA:
  r3 = rc_rd32(r5 + 0u);
  if (r3 == 0u) goto L_0059C8;
  r0 = 160u;
  r14 = (base + 0x59B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093244(ctx); if (!rc_finish_call(ctx, base + 0x59B6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = (r0) + (0u);
  r14 = (base + 0x59BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004A24(ctx); if (!rc_finish_call(ctx, base + 0x59BCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r6);
  r0 = (r6) + (0u);
  r1 = rc_rd32(r5 + 0u);
  r14 = (base + 0x59C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00598C(ctx); if (!rc_finish_call(ctx, base + 0x59C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0059CA;
L_0059C8:
  rc_wr32(r4 + 0u, r3);
L_0059CA:
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x59D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0059D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r1 + 4u);
  r4 = r0;
  rc_wr32(r0 + 4u, r3);
  r1 = r1 + 8u;
  r0 = (r0) + (8u);
  r14 = (base + 0x59E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005998(ctx); if (!rc_finish_call(ctx, base + 0x59E0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x59E4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0059E4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd16(r0 + 28u);
  { uint32_t _c = (r0 >> 2) & 1u; r0 = r0 << 30; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x59ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0059EC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = (r0) + (0u);
  r0 = rc_rd32(r0 + 12u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 64u);
  r14 = (base + 0x59F8u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x59FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0059FC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32(r0 + 64u);
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5A04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005A04(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 3u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5A08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005A08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 68u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5A0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005A0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x5A10u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5A14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005A14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x5A28u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x5A22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_024ED0(ctx); if (!rc_finish_call(ctx, base + 0x5A22u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5A2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005A2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x5A44u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x5A3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_024ED0(ctx); if (!rc_finish_call(ctx, base + 0x5A3Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x5A40u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x5A40u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5A48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005A48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x5A60u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x5A52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0059E4(ctx); if (!rc_finish_call(ctx, base + 0x5A52u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_005A5C;
  r0 = rc_rd32_a(base + 0x5A64u);
  r14 = (base + 0x5A5Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0055D8(ctx); if (!rc_finish_call(ctx, base + 0x5A5Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005A5C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5A68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005A68(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x5A80u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x5A72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0059E4(ctx); if (!rc_finish_call(ctx, base + 0x5A72u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_005A7C;
  r0 = rc_rd32_a(base + 0x5A84u);
  r14 = (base + 0x5A7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00558C(ctx); if (!rc_finish_call(ctx, base + 0x5A7Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005A7C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5A88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005A88(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x5AA0u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x5A92u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0059E4(ctx); if (!rc_finish_call(ctx, base + 0x5A92u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_005A9C;
  r0 = rc_rd32_a(base + 0x5AA4u);
  r14 = (base + 0x5A9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00559C(ctx); if (!rc_finish_call(ctx, base + 0x5A9Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005A9C:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5AA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005AA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x5AB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0247A8(ctx); if (!rc_finish_call(ctx, base + 0x5AB0u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (64u);
  r14 = (base + 0x5AB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B9CC4(ctx); if (!rc_finish_call(ctx, base + 0x5AB8u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5ABCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005ABC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x5AC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_02477C(ctx); if (!rc_finish_call(ctx, base + 0x5AC4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x5AC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004AEC(ctx); if (!rc_finish_call(ctx, base + 0x5AC8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = 0u;
  r1 = r0;
  r0 = r4;
  r0 = (r0) + (64u);
  r14 = (base + 0x5AD4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C112C(ctx); if (!rc_finish_call(ctx, base + 0x5AD4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5B08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005B08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = rc_rd32_a(base + 0x5B20u);
  r0 = (r4) + (0u);
  r14 = (base + 0x5B12u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00553C(ctx); if (!rc_finish_call(ctx, base + 0x5B12u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(base + 0x5B24u);
  r2 = rc_rd32_a(base + 0x5B28u);
  r14 = (base + 0x5B1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_093EF0(ctx); if (!rc_finish_call(ctx, base + 0x5B1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5B2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005B2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = 164u;
  r2 = rc_rd32_a(base + 0x5B98u);
  r3 = r3 << 1;
  r4 = r0;
  r3 = rc_rd8((r2 + r3));
  r5 = r1;
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_005B44;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 64u);
  r14 = (base + 0x5B44u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005B44:
  r3 = rc_rd16(r5 + 22u);
  { uint32_t _c = (r3 >> 2) & 1u; r2 = r3 << 30; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_005B4E;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_005B96;
L_005B4E:
  r6 = 1u;
  if ((r3 & r6) != 0u) goto L_005B6A;
  r0 = (r4) + (0u);
  r14 = (base + 0x5B5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_024710(ctx); if (!rc_finish_call(ctx, base + 0x5B5Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd16(r0 + 26u);
  cpsr = rc_set_nz(cpsr, r3 & r6);
  if (rc_cond(cpsr, 1u)) goto L_005B6A;
  r3 = rc_rd32_a(base + 0x5B9Cu);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd16(r3 + 28u);
  if ((r3 & r6) == 0u) goto L_005B94;
L_005B6A:
  r3 = 16u;
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r0 = (r4) + (0u);
  r14 = (base + 0x5B74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_024724(ctx); if (!rc_finish_call(ctx, base + 0x5B74u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0 & 0xFFFFu;
  if (r1 != 0u) goto L_005B82;
  r0 = (r5) + (0u);
  r14 = (base + 0x5B80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0059EC(ctx); if (!rc_finish_call(ctx, base + 0x5B80u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_005B8C;
L_005B82:
  r1 = (uint32_t)(int32_t)(int16_t)r1;
  r1 = (uint32_t)((int32_t)r1 >> 4);
  r0 = rc_rd32_a(base + 0x5B98u);
  r14 = (base + 0x5B8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004FE0(ctx); if (!rc_finish_call(ctx, base + 0x5B8Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005B8C:
  r3 = rc_rd16(r5 + 22u);
  r2 = 1u;
  r3 &= ~r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr16(r5 + 22u, (uint16_t)r3);
L_005B94:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_005B96:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5BA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005BA0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x5BC0u);
  r4 = (r1) + (0u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x5BACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0059E4(ctx); if (!rc_finish_call(ctx, base + 0x5BACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_005BBE;
  r2 = rc_rd16(r4 + 22u);
  r3 = 2u;
  r0 = rc_rd32_a(base + 0x5BC4u);
  r3 |= r2;
  rc_wr16(r4 + 22u, (uint16_t)r3);
  r14 = (base + 0x5BBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0055AC(ctx); if (!rc_finish_call(ctx, base + 0x5BBEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005BBE:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5BC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005BC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 28u;
  r3 = 0u;
  rc_wr32_a(r13 + 12u, r2);
  r5 = r0;
  r4 = (r1) + (0u);
  r0 = rc_rd32_a(base + 0x5C6Cu);
  r1 = rc_rd32_a(base + 0x5C70u);
  r2 = r13 + 20u;
  rc_wr32_a(r13 + 20u, r3);
  r14 = (base + 0x5BE0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 94u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 20u);
  if (r3 != 0u) goto L_005C62;
  if (r4 == 0u) goto L_005BEE;
  r7 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_005BF4;
L_005BEE:
  r3 = rc_rd32_a(base + 0x5C74u);
  r3 = rc_rd32(r3 + 0u);
  r7 = rc_rd32(r3 + 36u);
L_005BF4:
  r0 = (r5) + (0u);
  r14 = (base + 0x5BFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_024894(ctx); if (!rc_finish_call(ctx, base + 0x5BFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = (uint32_t)(int32_t)(int16_t)r0;
  r1 = r3;
  r0 = (r5) + (0u);
  rc_wr32_a(r13 + 8u, r3);
  r14 = (base + 0x5C06u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_024724(ctx); if (!rc_finish_call(ctx, base + 0x5C06u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r0 & 0xFFFFu;
  rc_wr32_a(r13 + 4u, r0);
  if (r0 == 0u) goto L_005C62;
  r6 = rc_rd32_a(base + 0x5C74u);
  r1 = (r5) + (0u);
  r0 = rc_rd32(r6 + 0u);
  r14 = (base + 0x5C18u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_023488(ctx); if (!rc_finish_call(ctx, base + 0x5C18u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = r0;
  if (r0 == 0u) goto L_005C64;
  r0 = rc_rd32(r6 + 0u);
  r14 = (base + 0x5C24u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0059E4(ctx); if (!rc_finish_call(ctx, base + 0x5C24u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_005C64;
  r3 = 0u;
  r1 = (uint32_t)rc_rds16((r7 + r3));
  r3 = rc_rd32_a(r13 + 8u);
  r0 = (r4) + (0u);
  r1 *= r3;
  r1 = (uint32_t)((int32_t)r1 >> 12);
  r1 = (uint32_t)(int32_t)(int16_t)r1;
  r14 = (base + 0x5C3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0231F0(ctx); if (!rc_finish_call(ctx, base + 0x5C3Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 12u);
  r6 = rc_rd32_a(base + 0x5C78u);
  rc_wr32(r4 + 32u, r3);
  r3 = 0u;
  rc_wr32(r4 + 36u, r3);
  r0 = (r6) + (0u);
  r1 = rc_rd32(r5 + 64u);
  r3 = rc_rd32(r5 + 44u);
  r2 = rc_rd16(r4 + 24u);
  r14 = (base + 0x5C50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0055FC(ctx); if (!rc_finish_call(ctx, base + 0x5C50u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r13;
  r3 = r3 + 4u;
  r0 = (r6) + (0u);
  r1 = 0u;
  r1 = (uint32_t)rc_rds16((r3 + r1));
  r1 = (uint32_t)((int32_t)r1 >> 4);
  r14 = (base + 0x5C60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004FE0(ctx); if (!rc_finish_call(ctx, base + 0x5C60u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_005C64;
L_005C62:
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_005C64:
  r13 += 28u;
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5C7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005C7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5C80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005C80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5C84u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005C84(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 80u, r3);
  rc_wr32(r0 + 84u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5CA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005CA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x5CC8u);
  r2 = rc_rd32_a(base + 0x5CCCu);
  r3 = r3 + 200u;
  r1 = rc_rd32(r3 + 0u);
  if (r1 != r2) goto L_005CBA;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 0u, r2);
L_005CBA:
  r0 = rc_rd32(r0 + 48u);
  if (r0 == 0u) goto L_005CC6;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x5CC6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005CC6:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5CD0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005CD0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x5CD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_004A24(ctx); if (!rc_finish_call(ctx, base + 0x5CD8u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r4;
  r2 = r2 + 168u;
  r3 = 0u;
  rc_wr32(r2 + 0u, r3);
  r2 = r2 + 4u;
  r0 = (r4) + (0u);
  rc_wr32(r2 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5CE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005CE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x5CF4u);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x5CF8u);
  rc_wr32(r3 + 0u, r0);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5CFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005CFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x5D08u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x5D0Cu);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5D10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005D10(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x5D1Cu);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x5D20u);
  rc_wr32(r3 + 0u, r2);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5D24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005D24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 176u;
  r1 *= r3;
  r3 = rc_rd32(r0 + 0u);
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5D30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005D30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r6 = rc_add_f(&cpsr, r0, 4u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_005D52;
L_005D3A:
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x5D42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005D24(ctx); if (!rc_finish_call(ctx, base + 0x5D42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r0 + 160u;
  r3 = rc_rd32(r0 + 0u);
  r3 = r3 - 1u;
  (void)rc_sub_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_005D50;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_005D5A;
L_005D50:
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_005D52:
  r3 = rc_rd32(r4 + 8u);
  if (r5 != r3) goto L_005D3A;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_005D5A:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5D5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005D5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd32(r0 + 4u);
  r3 = 88u;
  r2 = r2 - 1u;
  r2 *= r3;
  r3 = rc_rd32(r0 + 0u);
  r0 = rc_add_f(&cpsr, r2, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5D6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005D6C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 88u;
  r1 *= r3;
  r3 = rc_rd32(r0 + 0u);
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5D78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005D78(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r7 = r0;
  r5 = r1;
  r6 = rc_rd32(r0 + 56u);
  r7 = rc_add_f(&cpsr, r7, 52u, 0u);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_005D96;
L_005D86:
  r0 = r7;
  r1 = (r4) + (0u);
  r14 = (base + 0x5D8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005D6C(ctx); if (!rc_finish_call(ctx, base + 0x5D8Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 84u);
  if (r3 == r5) goto L_005D9C;
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
L_005D96:
  if (r4 < r6) goto L_005D86;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_005D9C:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5DA0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005DA0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  rc_wr32(r0 + 4u, r1);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5DA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005DA4(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 0u;
  r14 = (base + 0x5DACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005DA0(ctx); if (!rc_finish_call(ctx, base + 0x5DACu, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5DB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005DB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = rc_rd32_a(base + 0x5DECu);
  r4 = r0;
  r6 = rc_rd32(r3 + 0u);
  rc_wr32(r0 + 84u, r1);
  r0 = (r6) + (0u);
  r14 = (base + 0x5DC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C18C4(ctx); if (!rc_finish_call(ctx, base + 0x5DC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 19u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_005DC8;
  r0 = 20u; cpsr = rc_set_nz(cpsr, r0);
  goto L_005DCE;
L_005DC8:
  r0 = (r6) + (0u);
  r14 = (base + 0x5DCEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C18C4(ctx); if (!rc_finish_call(ctx, base + 0x5DCEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005DCE:
  rc_wr32(r4 + 80u, r0);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_005DE4;
L_005DD4:
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x5DDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C18C8(ctx); if (!rc_finish_call(ctx, base + 0x5DDCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r5 << 2;
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
  r2 = rc_rd32(r0 + 4u);
  rc_wr32((r4 + r3), r2);
L_005DE4:
  r3 = rc_rd32(r4 + 80u);
  if ((int32_t)r5 < (int32_t)r3) goto L_005DD4;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5DF0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005DF0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r12=ctx->r[12]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r3 = rc_rd32_a(base + 0x5E3Cu);
  r5 = r0;
  r6 = rc_rd32(r3 + 0u);
  r0 = (r6) + (0u);
  r14 = (base + 0x5DFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C18C4(ctx); if (!rc_finish_call(ctx, base + 0x5DFEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r12=ctx->r[12]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_sub_f(&cpsr, r0, 1u, 0u);
  goto L_005E2C;
L_005E02:
  r1 = r4;
  r0 = (r6) + (0u);
  r14 = (base + 0x5E0Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C18C8(ctx); if (!rc_finish_call(ctx, base + 0x5E0Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r12=ctx->r[12]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r0 + 48u);
  r1 = r0;
  if (r3 != 0u) goto L_005E2A;
  r0 = rc_rd32(r5 + 80u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  goto L_005E24;
L_005E18:
  { uint32_t _a = r2; r7 = rc_rd32(_a + 0u); r2 = _a + 4u; }
  r12 = r7;
  r7 = rc_rd32(r1 + 4u);
  if (r12 == r7) goto L_005E2A;
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
L_005E24:
  (void)rc_sub_f(&cpsr, r3, r0, 0u);
  if (rc_cond(cpsr, 11u)) goto L_005E18;
  goto L_005E32;
L_005E2A:
  r4 = rc_sub_f(&cpsr, r4, 1u, 0u);
L_005E2C:
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_005E02;
  goto L_005E3A;
L_005E32:
  r0 = (r6) + (0u);
  r14 = (base + 0x5E38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C14C8(ctx); if (!rc_finish_call(ctx, base + 0x5E38u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r12=ctx->r[12]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_005E2A;
L_005E3A:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[12]=r12; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5E40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005E40(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r1;
  r5 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x5E68u);
  r14 = (base + 0x5E4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x5E4Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x5E6Cu);
  r1 = (r4) + (0u);
  r14 = (base + 0x5E54u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x5E54u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x5E5Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005D78(ctx); if (!rc_finish_call(ctx, base + 0x5E5Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_005E64;
  r14 = (base + 0x5E64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005DF0(ctx); if (!rc_finish_call(ctx, base + 0x5E64u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005E64:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5E70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005E70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  goto L_005E9C;
L_005E74:
  r5 = rc_rd32(r4 + 0u);
  r0 = (r5) + (0u);
  r14 = (base + 0x5E7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C18C4(ctx); if (!rc_finish_call(ctx, base + 0x5E7Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0 - 1u;
  r0 = (r5) + (0u);
  r14 = (base + 0x5E84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C18C8(ctx); if (!rc_finish_call(ctx, base + 0x5E84u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x5EACu);
  r14 = (base + 0x5E8Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x5E8Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x5EB0u);
  r1 = rc_rd32_a(base + 0x5EB4u);
  r14 = (base + 0x5E94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x5E94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 0u);
  r1 = (r5) + (0u);
  r14 = (base + 0x5E9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C14C8(ctx); if (!rc_finish_call(ctx, base + 0x5E9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005E9C:
  r4 = rc_rd32_a(base + 0x5EB8u);
  r0 = rc_rd32(r4 + 0u);
  r14 = (base + 0x5EA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C18C4(ctx); if (!rc_finish_call(ctx, base + 0x5EA4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_005E74;
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5EBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005EBC(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 88u;
  r14 = (base + 0x5EC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x5EC4u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5EC8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005EC8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x5ED0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005EBC(ctx); if (!rc_finish_call(ctx, base + 0x5ED0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5ED4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005ED4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_005EF0;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x5EEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005EC8(ctx); if (!rc_finish_call(ctx, base + 0x5EEEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_005EF0:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5EF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005EF4(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 176u;
  r14 = (base + 0x5EFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x5EFCu, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5F00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005F00(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x5F08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005EF4(ctx); if (!rc_finish_call(ctx, base + 0x5F08u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5F0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005F0C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd8(r0 + 12u);
  r4 = r0;
  r2 = rc_rd32(r0 + 4u);
  r5 = r5 << 31;
  r5 = r5 >> 31;
  r5 = r5 & 0xFFu;
  if (r5 != 0u) goto L_005F28;
  r0 = (r0) + (13u);
  r1 = rc_rd32(r4 + 0u);
  r14 = (base + 0x5F26u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F00(ctx); if (!rc_finish_call(ctx, base + 0x5F26u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
L_005F28:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5F2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005F2C(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 88u;
  r14 = (base + 0x5F34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x5F34u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5F38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005F38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x5F42u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F2C(ctx); if (!rc_finish_call(ctx, base + 0x5F42u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5F44u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005F44(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 88u;
  r1 = (r3) + (0u);
  r2 *= r0;
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x5F52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F38(ctx); if (!rc_finish_call(ctx, base + 0x5F52u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5F54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005F54(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_005F86;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_005F78;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x5F74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005EC8(ctx); if (!rc_finish_call(ctx, base + 0x5F74u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_005F86;
L_005F78:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x5F84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F44(ctx); if (!rc_finish_call(ctx, base + 0x5F84u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_005F86:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5F8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005F8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_005FA4;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_005F9C;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_005F9E;
L_005F9C:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_005F9E:
  r1 = (r3) + (r1);
  r14 = (base + 0x5FA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F54(ctx); if (!rc_finish_call(ctx, base + 0x5FA4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005FA4:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5FA8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005FA8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r1) + (1u);
  r14 = (base + 0x5FB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F8C(ctx); if (!rc_finish_call(ctx, base + 0x5FB4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 4u);
  r3 = 88u;
  r0 *= r3;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r0) + (r3);
  r14 = (base + 0x5FC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005C84(ctx); if (!rc_finish_call(ctx, base + 0x5FC2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 4u);
  r3 = (r0) + (1u);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x5FCCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_005FCC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = (r0) + (0u);
  r0 = rc_rd32_a(base + 0x6004u);
  r14 = (base + 0x5FD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x5FD8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x6008u);
  r1 = (r5) + (0u);
  r14 = (base + 0x5FE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x5FE0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x5FE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005D78(ctx); if (!rc_finish_call(ctx, base + 0x5FE8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_005FFA;
  r4 = r4 + 52u;
  r0 = (r4) + (0u);
  r14 = (base + 0x5FF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005FA8(ctx); if (!rc_finish_call(ctx, base + 0x5FF4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x5FFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005D5C(ctx); if (!rc_finish_call(ctx, base + 0x5FFAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_005FFA:
  r1 = (r5) + (0u);
  r14 = (base + 0x6000u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005DB0(ctx); if (!rc_finish_call(ctx, base + 0x6000u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x600Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00600C(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 176u;
  r14 = (base + 0x6014u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x6014u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6018u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006018(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x6022u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00600C(ctx); if (!rc_finish_call(ctx, base + 0x6022u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6024u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006024(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 176u;
  r1 = (r3) + (0u);
  r2 *= r0;
  r0 = rc_rd32_a(r13 + 8u);
  r14 = (base + 0x6032u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006018(ctx); if (!rc_finish_call(ctx, base + 0x6032u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6034u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006034(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_006066;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_006058;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x6054u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F00(ctx); if (!rc_finish_call(ctx, base + 0x6054u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_006066;
L_006058:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x6064u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006024(ctx); if (!rc_finish_call(ctx, base + 0x6064u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_006066:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x606Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00606C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_006084;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_00607C;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_00607E;
L_00607C:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_00607E:
  r1 = (r3) + (r1);
  r14 = (base + 0x6084u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006034(ctx); if (!rc_finish_call(ctx, base + 0x6084u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006084:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6088u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006088(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r1) + (1u);
  r14 = (base + 0x6094u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00606C(ctx); if (!rc_finish_call(ctx, base + 0x6094u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 4u);
  r3 = 176u;
  r0 *= r3;
  r3 = rc_rd32(r4 + 0u);
  r0 = (r0) + (r3);
  r14 = (base + 0x60A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005CD0(ctx); if (!rc_finish_call(ctx, base + 0x60A2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 4u);
  r3 = (r0) + (1u);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x60ACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0060AC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = r0;
  r0 = rc_rd32(r0 + 48u);
  if (r0 == 0u) goto L_0060D6;
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x60BCu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x60C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B91C0(ctx); if (!rc_finish_call(ctx, base + 0x60C0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x60D8u);
  r14 = (base + 0x60C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B91CC(ctx); if (!rc_finish_call(ctx, base + 0x60C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x60CAu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 218u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 32u, r0);
  rc_wr32(r4 + 36u, r1);
  r0 = rc_rd32(r4 + 48u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 12u);
  r14 = (base + 0x60D6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0060D6:
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6134u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006134(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = r1;
  r3 = r3 + 168u;
  r4 = r1;
  r0 = rc_rd32(r3 + 0u);
  if (r0 == 0u) goto L_006146;
  r14 = (base + 0x6146u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936A4(ctx); if (!rc_finish_call(ctx, base + 0x6146u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006146:
  r2 = r4;
  r2 = r2 + 168u;
  r4 = (r4) + (172u);
  r3 = 0u;
  rc_wr32(r2 + 0u, r3);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6154u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006154(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 24u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r6); rc_wr32_a(r13 + 16u, r7); rc_wr32_a(r13 + 20u, r14);
  r4 = r0;
  r5 = r1;
  r0 = (r1) + (0u);
  r1 = rc_rd32_a(base + 0x61ECu);
  r14 = (base + 0x6162u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 204u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = r0;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_00616C;
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  goto L_0061E6;
L_00616C:
  r14 = (base + 0x6170u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 162u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r5;
  r3 = r3 + 172u;
  rc_wr32(r3 + 0u, r0);
  if ((int32_t)r0 <= (int32_t)0u) goto L_0061DE;
  r0 = rc_rd32(r4 + 24u);
  r3 = rc_add_f(&cpsr, r0, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_006184;
  r14 = (base + 0x6184u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B34(ctx); if (!rc_finish_call(ctx, base + 0x6184u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006184:
  r3 = r5;
  r3 = (r3) + (172u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x618Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936B4(ctx); if (!rc_finish_call(ctx, base + 0x618Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r5;
  r3 = r3 + 168u;
  rc_wr32(r3 + 0u, r0);
  r3 = rc_rd32(r4 + 24u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_00619E;
  r14 = (base + 0x619Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8B00(ctx); if (!rc_finish_call(ctx, base + 0x619Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00619E:
  r3 = r5;
  r3 = r3 + 168u;
  r7 = rc_rd32(r3 + 0u);
  r3 = r3 + 4u;
  if (r7 == 0u) goto L_0061C8;
  r1 = rc_rd32(r3 + 0u);
  r0 = r7;
  r2 = 1u;
  r3 = (r6) + (0u);
  r14 = (base + 0x61B6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 57u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0061BE;
  r4 = 1u; cpsr = rc_set_nz(cpsr, r4);
  goto L_0061E0;
L_0061BE:
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x61C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006134(ctx); if (!rc_finish_call(ctx, base + 0x61C6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0061DE;
L_0061C8:
  r1 = rc_rd32(r3 + 0u);
  r0 = rc_rd32_a(base + 0x61F0u);
  r14 = (base + 0x61D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_090C18(ctx); if (!rc_finish_call(ctx, base + 0x61D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r14 = (base + 0x61D4u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 8u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_0061DE;
  r3 = 12u;
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r3 + 0u, r7);
L_0061DE:
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_0061E0:
  r0 = (r6) + (0u);
  r14 = (base + 0x61E6u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 10u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0061E6:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); r6 = rc_rd32_a(r13 + 12u); r7 = rc_rd32_a(r13 + 16u); { uint32_t _pc = rc_rd32_a(r13 + 20u); r13 += 24u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x61F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0061F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r13 -= 64u;
  r1 = 0u;
  r2 = 64u;
  r0 = r13;
  r14 = (base + 0x6202u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A0224(ctx); if (!rc_finish_call(ctx, base + 0x6202u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6224u);
  r0 = r13;
  rc_wr32_a(r13 + 0u, r3);
  r3 = rc_rd32_a(base + 0x6228u);
  rc_wr32_a(r13 + 24u, r3);
  r3 = rc_rd32_a(base + 0x622Cu);
  rc_wr32_a(r13 + 4u, r3);
  rc_wr32_a(r13 + 8u, r3);
  rc_wr32_a(r13 + 12u, r3);
  rc_wr32_a(r13 + 16u, r3);
  rc_wr32_a(r13 + 20u, r3);
  rc_wr32_a(r13 + 28u, r3);
  rc_wr32_a(r13 + 32u, r3);
  r14 = (base + 0x6220u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); s3e_import_call(ctx, 85u); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 64u;
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6230u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006230(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r3 = r1;
  r3 = r3 + 160u;
  r5 = r0;
  r3 = rc_rd32(r3 + 0u);
  r4 = r1;
  if (r3 != 1u) goto L_00627A;
  r3 = r1;
  r3 = r3 + 164u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_00625E;
  r3 = r1;
  r3 = (r3) + (168u);
  r0 = rc_rd32(r3 + 0u);
  r14 = (base + 0x6254u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B0C74(ctx); if (!rc_finish_call(ctx, base + 0x6254u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5;
  r1 = (r4) + (0u);
  r14 = (base + 0x625Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006134(ctx); if (!rc_finish_call(ctx, base + 0x625Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_006264;
L_00625E:
  r0 = (r1) + (0u);
  r14 = (base + 0x6264u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B0C04(ctx); if (!rc_finish_call(ctx, base + 0x6264u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006264:
  r3 = r4;
  r3 = (r3) + (160u);
  r2 = 2u;
  r0 = rc_rd32_a(base + 0x627Cu);
  rc_wr32(r3 + 0u, r2);
  r14 = (base + 0x6272u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x6272u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x6280u);
  r1 = (r4) + (0u);
  r14 = (base + 0x627Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x627Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00627A:
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6284u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006284(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r5 = rc_rd32(r0 + 8u);
  r4 = r0;
  r5 = r5 - 1u;
  r6 = rc_add_f(&cpsr, r0, 4u, 0u);
  goto L_0062A2;
L_006290:
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x6298u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005D24(ctx); if (!rc_finish_call(ctx, base + 0x6298u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r5 - 1u;
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x62A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006230(ctx); if (!rc_finish_call(ctx, base + 0x62A2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0062A2:
  if ((int32_t)r5 >= (int32_t)0u) goto L_006290;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x62A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0062A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x62D0u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x62B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006284(ctx); if (!rc_finish_call(ctx, base + 0x62B6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (52u);
  r14 = (base + 0x62BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005ED4(ctx); if (!rc_finish_call(ctx, base + 0x62BEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x62C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F0C(ctx); if (!rc_finish_call(ctx, base + 0x62C4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x62CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005CFC(ctx); if (!rc_finish_call(ctx, base + 0x62CAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x62D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0062D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x62FCu);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x62E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006284(ctx); if (!rc_finish_call(ctx, base + 0x62E2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (52u);
  r14 = (base + 0x62EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005ED4(ctx); if (!rc_finish_call(ctx, base + 0x62EAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x62F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F0C(ctx); if (!rc_finish_call(ctx, base + 0x62F0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x62F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005CFC(ctx); if (!rc_finish_call(ctx, base + 0x62F6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6300u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006300(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = 0u;
  r4 = (r0) + (0u);
  rc_wr8(r0 + 0u, (uint8_t)r3);
  r14 = (base + 0x630Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x630Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6310u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006310(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r1;
  r4 = (r0) + (0u);
  r14 = (base + 0x631Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00598C(ctx); if (!rc_finish_call(ctx, base + 0x631Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r5;
  r2 = r2 + 160u;
  r3 = r4;
  r2 = rc_rd32(r2 + 0u);
  r3 = r3 + 160u;
  r0 = r4;
  rc_wr32(r3 + 0u, r2);
  r2 = r5;
  r2 = r2 + 164u;
  r3 = r3 + 4u;
  r2 = rc_rd8(r2 + 0u);
  rc_wr8(r3 + 0u, (uint8_t)r2);
  r2 = r5;
  r2 = r2 + 168u;
  r5 = r5 + 172u;
  r2 = rc_rd32(r2 + 0u);
  r3 = r3 + 4u;
  rc_wr32(r3 + 0u, r2);
  r2 = rc_rd32(r5 + 0u);
  r3 = (r3) + (4u);
  rc_wr32(r3 + 0u, r2);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6348u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006348(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = 176u;
  r6 = r3;
  r13 -= 12u;
  r7 = r2;
  r5 = r1;
  r6 *= r1;
  r1 = r2 - r1;
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32_a(r13 + 4u, r1);
  r7 *= r3; cpsr = rc_set_nz(cpsr, r7);
  rc_wr32_a(r13 + 0u, r5);
  goto L_006376;
L_006362:
  r1 = rc_rd32(r4 + 0u);
  r0 = r1 + r6;
  r1 = (r1) + (r7);
  r14 = (base + 0x636Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006310(ctx); if (!rc_finish_call(ctx, base + 0x636Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u);
  r6 = r6 + 176u;
  r7 = r7 + 176u;
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  rc_wr32_a(r13 + 0u, r3);
L_006376:
  r3 = rc_rd32_a(r13 + 4u);
  r1 = rc_rd32(r4 + 4u);
  r1 = r1 - r3;
  r3 = rc_rd32_a(r13 + 0u);
  if (r3 < r1) goto L_006362;
  r0 = (r4) + (0u);
  r14 = (base + 0x6388u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005DA0(ctx); if (!rc_finish_call(ctx, base + 0x6388u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 12u;
  r0 = (r5) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6390u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006390(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = (r1) + (1u);
  r14 = (base + 0x6398u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006348(ctx); if (!rc_finish_call(ctx, base + 0x6398u, r13)) return; do { r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x639Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00639C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x63A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16D8(ctx); if (!rc_finish_call(ctx, base + 0x63A4u, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x63A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0063A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r1;
  r6 = r2;
  if (r1 == 0u) goto L_0063EA;
  r3 = rc_rd8(r1 + 0u);
  if (r3 == 0u) goto L_0063EA;
  r5 = r0 + 4u;
  r0 = (r5) + (0u);
  r14 = (base + 0x63C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006088(ctx); if (!rc_finish_call(ctx, base + 0x63C0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x63C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005D24(ctx); if (!rc_finish_call(ctx, base + 0x63C8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r4;
  r5 = (r0) + (0u);
  r14 = (base + 0x63D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00639C(ctx); if (!rc_finish_call(ctx, base + 0x63D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r5;
  r3 = r3 + 160u;
  r5 = (r5) + (164u);
  r2 = 0u;
  r0 = rc_rd32_a(base + 0x63ECu);
  rc_wr32(r3 + 0u, r2);
  rc_wr8(r5 + 0u, (uint8_t)r6);
  r14 = (base + 0x63E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x63E2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x63F0u);
  r1 = (r4) + (0u);
  r14 = (base + 0x63EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x63EAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0063EA:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x63F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0063F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x63FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A16AC(ctx); if (!rc_finish_call(ctx, base + 0x63FAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6400u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006400(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r4 = r0;
  rc_wr32_a(r13 + 4u, r1);
  r7 = rc_add_f(&cpsr, r0, 4u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_006444;
L_00640E:
  r1 = r5;
  r0 = (r7) + (0u);
  r14 = (base + 0x6416u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005D24(ctx); if (!rc_finish_call(ctx, base + 0x6416u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(r13 + 4u);
  r6 = (r0) + (0u);
  r14 = (base + 0x641Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0063F4(ctx); if (!rc_finish_call(ctx, base + 0x641Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_006442;
  r0 = r4;
  r1 = (r6) + (0u);
  r14 = (base + 0x642Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006230(ctx); if (!rc_finish_call(ctx, base + 0x642Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5;
  r0 = (r7) + (0u);
  r14 = (base + 0x6432u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006390(ctx); if (!rc_finish_call(ctx, base + 0x6432u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x6450u);
  r14 = (base + 0x6438u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x6438u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x6454u);
  r1 = rc_rd32_a(r13 + 4u);
  r14 = (base + 0x6440u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x6440u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_00644A;
L_006442:
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_006444:
  r3 = rc_rd32(r4 + 8u);
  if (r5 != r3) goto L_00640E;
L_00644A:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6458u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006458(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6484u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6466u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006284(ctx); if (!rc_finish_call(ctx, base + 0x6466u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (52u);
  r14 = (base + 0x646Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005ED4(ctx); if (!rc_finish_call(ctx, base + 0x646Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x6474u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F0C(ctx); if (!rc_finish_call(ctx, base + 0x6474u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x647Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005CFC(ctx); if (!rc_finish_call(ctx, base + 0x647Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6480u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6480u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6488u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006488(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x64A0u);
  r2 = 0u;
  rc_wr32(r0 + 0u, r3);
  r3 = rc_rd32_a(base + 0x64A4u);
  r4 = (r0) + (0u);
  rc_wr32(r3 + 0u, r2);
  r14 = (base + 0x649Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x649Au, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x64A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0064A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x64B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0064B0(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x64B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0064A8(ctx); if (!rc_finish_call(ctx, base + 0x64B6u, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x64B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0064B8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r3 = r1;
  r3 = r3 + 160u;
  r6 = r0;
  r3 = rc_rd32(r3 + 0u);
  r4 = r1;
  if (r3 == 2u) goto L_0064CC;
  if (r3 != 0u) goto L_00654C;
L_0064CC:
  r3 = r4;
  r3 = r3 + 164u;
  r3 = rc_rd8(r3 + 0u);
  if (r3 == 0u) goto L_0064F6;
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x64DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006154(ctx); if (!rc_finish_call(ctx, base + 0x64DEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_0064E6;
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_006504;
L_0064E6:
  r3 = r4;
  r3 = r3 + 168u;
  r0 = rc_rd32(r3 + 0u);
  r3 = (r3) + (4u);
  r1 = rc_rd32(r3 + 0u);
  r14 = (base + 0x64F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B0BBC(ctx); if (!rc_finish_call(ctx, base + 0x64F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_0064FC;
L_0064F6:
  r0 = (r4) + (0u);
  r14 = (base + 0x64FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B0AC8(ctx); if (!rc_finish_call(ctx, base + 0x64FCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0064FC:
  r5 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r5 = rc_add_f(&cpsr, r5, r0, (cpsr & CPSR_C) ? 1u : 0u);
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_006508;
L_006504:
  r3 = 3u; cpsr = rc_set_nz(cpsr, r3);
  goto L_00650A;
L_006508:
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
L_00650A:
  r2 = r4;
  r2 = (r2) + (160u);
  r0 = rc_rd32_a(base + 0x6550u);
  rc_wr32(r2 + 0u, r3);
  r14 = (base + 0x6516u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x6516u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_00651E;
  r2 = rc_rd32_a(base + 0x6554u);
  goto L_006520;
L_00651E:
  r2 = rc_rd32_a(base + 0x6558u);
L_006520:
  r0 = rc_rd32_a(base + 0x655Cu);
  r1 = (r4) + (0u);
  r14 = (base + 0x6528u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x6528u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 == 0u) goto L_00654C;
  r3 = rc_rd32_a(base + 0x6560u);
  r4 = 1u;
  r3 = rc_rd32(r3 + 0u);
  r2 = rc_rd32(r3 + 0u);
  r2 &= ~r4;
  rc_wr32(r3 + 0u, r2);
  r3 = rc_rd8(r6 + 20u);
  if (r3 == 0u) goto L_00654C;
  r3 = rc_rd8(r6 + 21u);
  if (r3 != 0u) goto L_00654C;
  r0 = (r6) + (0u);
  r14 = (base + 0x654Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0061F4(ctx); if (!rc_finish_call(ctx, base + 0x654Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr8(r6 + 21u, (uint8_t)r4);
L_00654C:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6564u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006564(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r6 = rc_add_f(&cpsr, r0, 4u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_006580;
L_00656E:
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x6576u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005D24(ctx); if (!rc_finish_call(ctx, base + 0x6576u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = r5 + 1u;
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6580u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0064B8(ctx); if (!rc_finish_call(ctx, base + 0x6580u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006580:
  r3 = rc_rd32(r4 + 8u);
  if (r5 != r3) goto L_00656E;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6588u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006588(ArmCtx *ctx) {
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
  r14 = (base + 0x65A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005DA0(ctx); if (!rc_finish_call(ctx, base + 0x65A6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x65ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005DA4(ctx); if (!rc_finish_call(ctx, base + 0x65ACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x65B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0065B0(ArmCtx *ctx) {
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
  r14 = (base + 0x65CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0064A8(ctx); if (!rc_finish_call(ctx, base + 0x65CCu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x65D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0064B0(ctx); if (!rc_finish_call(ctx, base + 0x65D2u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x65D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0065D8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if ((int32_t)r3 > (int32_t)1u) goto L_0065E6;
  r1 = 2u;
  r14 = (base + 0x65E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006034(ctx); if (!rc_finish_call(ctx, base + 0x65E6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0065E6:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x65E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0065E8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd8(r0 + 12u);
  r3 = 2u;
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 12u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x65F4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0065F4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 172u;
  r7 = r3;
  rc_wr32_a(r13 + 4u, r2);
  r3 = rc_rd32(r0 + 0u);
  r6 = r1;
  r4 = r13 + 8u;
  r3 = rc_rd32(r3 + 16u);
  r5 = (r0) + (0u);
  r14 = (base + 0x6608u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r6;
  r0 = (r4) + (0u);
  r14 = (base + 0x6610u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006300(ctx); if (!rc_finish_call(ctx, base + 0x6610u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r1 = rc_rd32_a(base + 0x6678u);
  r14 = (base + 0x6618u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A2694(ctx); if (!rc_finish_call(ctx, base + 0x6618u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_006622;
  r4 = r0 - r4;
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_00662A;
L_006622:
  r0 = r13 + 8u;
  r1 = rc_rd32_a(base + 0x6678u);
  r14 = (base + 0x662Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0A164C(ctx); if (!rc_finish_call(ctx, base + 0x662Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00662A:
  r0 = (r5) + (0u);
  r14 = (base + 0x6630u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0060AC(ctx); if (!rc_finish_call(ctx, base + 0x6630u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 4u);
  r6 = r13 + 8u;
  r0 = rc_rd32_a(base + 0x667Cu);
  r4 = rc_rd32_a(base + 0x6680u);
  if (r3 == 0u) goto L_006654;
  r14 = (base + 0x6640u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x6640u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = (r6) + (0u);
  r0 = rc_rd32_a(base + 0x6684u);
  r14 = (base + 0x6648u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x6648u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 0u);
  r1 = r6;
  r2 = (r7) + (0u);
  r14 = (base + 0x6652u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C1A4C(ctx); if (!rc_finish_call(ctx, base + 0x6652u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_00666A;
L_006654:
  r14 = (base + 0x6658u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0029DC(ctx); if (!rc_finish_call(ctx, base + 0x6658u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32_a(base + 0x6688u);
  r1 = (r6) + (0u);
  r14 = (base + 0x6660u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002778(ctx); if (!rc_finish_call(ctx, base + 0x6660u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 0u);
  r1 = r6;
  r2 = (r7) + (0u);
  r14 = (base + 0x666Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C1980(ctx); if (!rc_finish_call(ctx, base + 0x666Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00666A:
  r4 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x6672u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005CA8(ctx); if (!rc_finish_call(ctx, base + 0x6672u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 172u;
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x668Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00668C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if ((int32_t)r3 > (int32_t)1u) goto L_00669A;
  r1 = 2u;
  r14 = (base + 0x669Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005F54(ctx); if (!rc_finish_call(ctx, base + 0x669Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_00669A:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x669Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00669C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd8(r0 + 12u);
  r3 = 2u;
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 12u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x66A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0066A8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r5 = (r0) + (0u);
  r14 = (base + 0x66B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_005CE8(ctx); if (!rc_finish_call(ctx, base + 0x66B0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x66F4u);
  r6 = r5;
  r3 = r3 + 8u;
  r4 = r5;
  { uint32_t _a = r6; rc_wr32(_a + 0u, r3); r6 = _a + 4u; }
  r4 = r4 + 52u;
  r0 = (r6) + (0u);
  r14 = (base + 0x66C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006588(ctx); if (!rc_finish_call(ctx, base + 0x66C2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x66C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0065B0(ctx); if (!rc_finish_call(ctx, base + 0x66C8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x66CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0065D8(ctx); if (!rc_finish_call(ctx, base + 0x66CEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r6) + (0u);
  r14 = (base + 0x66D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0065E8(ctx); if (!rc_finish_call(ctx, base + 0x66D4u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x66DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00668C(ctx); if (!rc_finish_call(ctx, base + 0x66DAu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x66E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00669C(ctx); if (!rc_finish_call(ctx, base + 0x66E0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 0u;
  rc_wr32(r5 + 48u, r3);
  rc_wr8(r5 + 20u, (uint8_t)r3);
  rc_wr8(r5 + 21u, (uint8_t)r3);
  r3 = 1u;
  r3 = 0u - r3;
  r0 = (r5) + (0u);
  rc_wr32(r5 + 24u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x66F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0066F8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 *= r1;
  { uint32_t _c = (r0 >> 11) & 1u; r0 = (uint32_t)((int32_t)r0 >> 12); cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6700u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006700(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x670Cu);
  r0 = rc_rd32(r0 + 20u);
  r0 = r0 + r3;
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6710u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006710(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_add_f(&cpsr, r0, 5u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 31u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6718u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006718(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_add_f(&cpsr, r0, 5u, 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 31u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6720u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006720(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r5 = rc_rd32_a(base + 0x6830u);
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c; r2 = rc_arm_shift(cpsr, r2, 0u, r3, 1, &_c); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd8(r5 + 0u);
  r13 -= 20u;
  r2 = r2 & 0xFFu;
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32_a(r13 + 8u, r2);
  rc_wr32_a(r13 + 12u, r1);
  cpsr = rc_set_nz(cpsr, r2 & r1);
  if (rc_cond(cpsr, 1u)) goto L_00673E;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_006742;
L_00673E:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_00682C;
L_006742:
  r5 = r5 + 4u;
  r3 = r3 << 7;
  r4 = 254u;
  r5 = rc_add_f(&cpsr, r5, r3, 0u);
  { uint32_t _c = (r4 >> 28) & 1u; r4 = r4 << 4; cpsr = rc_set_nzc(cpsr, r4, _c); }
  goto L_006814;
L_00674E:
  r3 = r7 - 1u;
  (void)rc_sub_f(&cpsr, r3, 4u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_006810;
  r2 = rc_rd32_a(base + 0x6834u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r3 + r2));
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = (r3) & ~1u; ctx->cpsr = cpsr | CPSR_T; return;
L_006810:
  r5 = r5 + 2u;
  r4 = rc_sub_f(&cpsr, r4, 64u, 0u);
L_006814:
  r6 = 128u;
  r6 = r6 << 5;
  r2 = r4;
  r6 = r6 - r4;
  r2 = rc_add_f(&cpsr, r2, 32u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_00674E;
  r3 = rc_rd32_a(r13 + 12u);
  r2 = rc_rd32_a(r13 + 8u);
  r0 = 1u;
  r2 |= r3; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_rd32_a(base + 0x6830u);
  rc_wr8(r3 + 0u, (uint8_t)r2);
L_00682C:
  r13 += 20u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6838u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006838(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  r3 = rc_rd8(r1 + 16u);
  if (r3 == 0u) goto L_006860;
  r3 = rc_rd32_a(base + 0x6868u);
  r0 = rc_rd32(r1 + 0u);
  r2 &= r3;
  r3 = 128u;
  r0 = r2 - r0;
  r3 = r3 << 4;
  (void)rc_sub_f(&cpsr, r0, r3, 0u);
  if (rc_cond(cpsr, 13u)) goto L_006854;
  r3 = rc_rd32_a(base + 0x686Cu);
  goto L_00685E;
L_006854:
  r3 = rc_rd32_a(base + 0x6870u);
  if ((int32_t)r0 >= (int32_t)r3) goto L_006860;
  r3 = 128u;
  { uint32_t _c = (r3 >> 27) & 1u; r3 = r3 << 5; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_00685E:
  r2 = rc_add_f(&cpsr, r2, r3, 0u);
L_006860:
  r3 = rc_rd32(r1 + 0u);
  r2 = (r2) - (r3);
  rc_wr32(r1 + 4u, r2);
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6874u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006874(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32(r0 + 4u);
  r2 = r3 << 2;
  r3 = r2 + r3;
  r2 = rc_rd32(r0 + 0u);
  r3 = r3 << 2;
  r0 = rc_add_f(&cpsr, r3, r2, 0u);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6884u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006884(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = r1 << 2;
  r1 = r3 + r1;
  r3 = rc_rd32(r0 + 0u);
  r1 = r1 << 2;
  r0 = rc_add_f(&cpsr, r1, r3, 0u);
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6890u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006890(ArmCtx *ctx) {
  uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r1 = 20u;
  r14 = (base + 0x6898u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6BC(ctx); if (!rc_finish_call(ctx, base + 0x6898u, r13)) return; do { r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x689Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00689C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (r1) + (0u);
  r14 = (base + 0x68A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006890(ctx); if (!rc_finish_call(ctx, base + 0x68A4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x68A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0068A8(ArmCtx *ctx) {
  uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = 20u;
  r14 = (base + 0x68B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BD6D2(ctx); if (!rc_finish_call(ctx, base + 0x68B0u, r13)) return; do { r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x68B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0068B4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = r1;
  r1 = (r2) + (0u);
  r14 = (base + 0x68BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0068A8(ctx); if (!rc_finish_call(ctx, base + 0x68BEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x68C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0068C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r2 = r0 << 2;
  r2 = r2 + r0;
  r2 = r2 << 2;
  r0 = rc_rd32_a(r13 + 8u);
  r1 = (r3) + (0u);
  r14 = (base + 0x68D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0068B4(ctx); if (!rc_finish_call(ctx, base + 0x68D0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x68D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0068D4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 12u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r14);
  r3 = rc_rd32(r0 + 8u);
  r5 = r1;
  r13 -= 12u;
  r4 = r0;
  if (r3 == r5) goto L_006906;
  rc_wr32(r4 + 8u, r1);
  r0 = r0 + 13u;
  r3 = rc_rd32(r4 + 0u);
  if (r1 != 0u) goto L_0068F8;
  r1 = (r3) + (0u);
  r2 = 0u;
  r14 = (base + 0x68F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00689C(ctx); if (!rc_finish_call(ctx, base + 0x68F4u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r5);
  goto L_006906;
L_0068F8:
  rc_wr32_a(r13 + 0u, r0);
  r1 = rc_rd32(r4 + 4u);
  r0 = r5;
  r2 = (r5) + (0u);
  r14 = (base + 0x6904u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0068C0(ctx); if (!rc_finish_call(ctx, base + 0x6904u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 0u, r0);
L_006906:
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); { uint32_t _pc = rc_rd32_a(r13 + 8u); r13 += 12u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x690Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00690C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if (r1 <= r3) goto L_006924;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_00691C;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  goto L_00691E;
L_00691C:
  { uint32_t _c = (r3 >> 2) & 1u; r3 = r3 >> 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_00691E:
  r1 = (r3) + (r1);
  r14 = (base + 0x6924u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0068D4(ctx); if (!rc_finish_call(ctx, base + 0x6924u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006924:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6928u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006928(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r1 = rc_rd32(r0 + 4u);
  r4 = r0;
  r1 = (r1) + (1u);
  r14 = (base + 0x6934u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00690C(ctx); if (!rc_finish_call(ctx, base + 0x6934u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = rc_rd32(r4 + 4u);
  r3 = (r0) + (1u);
  rc_wr32(r4 + 4u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x693Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00693C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r1;
  r6 = r3;
  r5 = (r0) + (0u);
  r14 = (base + 0x6948u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006928(ctx); if (!rc_finish_call(ctx, base + 0x6948u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r5) + (0u);
  r14 = (base + 0x6950u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006884(ctx); if (!rc_finish_call(ctx, base + 0x6950u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 0u);
  r2 = 0u;
  rc_wr32(r0 + 0u, r3);
  rc_wr32(r0 + 8u, r4);
  rc_wr8(r0 + 16u, (uint8_t)r6);
  rc_wr32(r0 + 12u, r2);
  if (r6 == 0u) goto L_006966;
  r2 = rc_rd32_a(base + 0x6968u);
  r3 &= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
L_006966:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x696Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00696C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r2) + (0u);
  r2 = rc_rd32(r2 + 0u);
  r14 = (base + 0x6976u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00693C(ctx); if (!rc_finish_call(ctx, base + 0x6976u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r0 + 12u, r4);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x697Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_00697C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r2;
  r4 = (r0) + (0u);
  r14 = (base + 0x6986u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00693C(ctx); if (!rc_finish_call(ctx, base + 0x6986u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r2 = r5;
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6990u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006838(ctx); if (!rc_finish_call(ctx, base + 0x6990u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6994u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006994(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32(r0 + 8u);
  if ((int32_t)r1 <= (int32_t)r3) goto L_0069A0;
  r14 = (base + 0x69A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0068D4(ctx); if (!rc_finish_call(ctx, base + 0x69A0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_0069A0:
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x69A4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0069A4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r2 = rc_rd8(r0 + 12u);
  r3 = 2u;
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr8(r0 + 12u, (uint8_t)r3);
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x69B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0069B0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x69B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0069B8(ArmCtx *ctx) {
  uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r14 = (base + 0x69BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069B0(ctx); if (!rc_finish_call(ctx, base + 0x69BEu, r13)) return; do { r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x69C0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0069C0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x69C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069B8(ctx); if (!rc_finish_call(ctx, base + 0x69C8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = 128u;
  r3 = r3 << 5;
  rc_wr32(r4 + 20u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x69D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_0069D0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x69DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006700(ctx); if (!rc_finish_call(ctx, base + 0x69DAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 != 0u) goto L_006A5A;
  r3 = r4 + 5u;
  r3 = rc_rd8(r3 + 31u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_006A5A;
  goto L_006A5E;
L_0069E8:
  r0 = rc_rd32(r4 + 32u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_006A04;
  r14 = (base + 0x69F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006720(ctx); if (!rc_finish_call(ctx, base + 0x69F2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 32u);
  r6 = (uint32_t)((int32_t)r6 >> 6);
  r3 = r3 - 1u;
  r3 = r3 << 6;
  r6 = r3 + r6;
  r3 = rc_rd32_a(base + 0x6A78u);
  r6 = r6 << 1;
  r6 = rc_add_f(&cpsr, r6, r3, 0u);
  r6 = rc_rd16(r6 + 4u);
L_006A04:
  r5 = rc_rd32(r4 + 0u);
  goto L_006A3A;
L_006A08:
  r3 = rc_rd32(r5 + 12u);
  if (r3 == 0u) goto L_006A18;
  r2 = rc_rd32(r3 + 0u);
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6A18u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006838(ctx); if (!rc_finish_call(ctx, base + 0x6A18u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006A18:
  r1 = rc_rd32(r5 + 4u);
  r0 = (r6) + (0u);
  r14 = (base + 0x6A20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0066F8(ctx); if (!rc_finish_call(ctx, base + 0x6A20u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 8u);
  r2 = rc_rd32(r5 + 0u);
  r0 = r0 + r2;
  rc_wr32(r3 + 0u, r0);
  r3 = rc_rd8(r5 + 16u);
  if (r3 == 0u) goto L_006A38;
  r3 = rc_rd32(r5 + 8u);
  r2 = rc_rd32_a(base + 0x6A7Cu);
  r1 = rc_rd32(r3 + 0u);
  r2 &= r1; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 0u, r2);
L_006A38:
  r5 = rc_add_f(&cpsr, r5, 20u, 0u);
L_006A3A:
  r0 = (r4) + (0u);
  r14 = (base + 0x6A40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006874(ctx); if (!rc_finish_call(ctx, base + 0x6A40u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r5 != r0) goto L_006A08;
  rc_wr32(r4 + 20u, r6);
  r0 = (r4) + (0u);
  r14 = (base + 0x6A4Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006700(ctx); if (!rc_finish_call(ctx, base + 0x6A4Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_006A5A;
  r0 = (r4) + (0u);
  r14 = (base + 0x6A56u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069C0(ctx); if (!rc_finish_call(ctx, base + 0x6A56u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_006A5C;
L_006A5A:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_006A5C:
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
L_006A5E:
  r0 = rc_rd32(r4 + 24u);
  r1 = rc_rd32(r4 + 16u);
  r0 = (r5) + (r0);
  rc_wr32(r4 + 24u, r0);
  r14 = (base + 0x6A6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0066F8(ctx); if (!rc_finish_call(ctx, base + 0x6A6Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6A7Cu);
  r6 = r0;
  (void)rc_sub_f(&cpsr, r0, r3, 0u);
  if (rc_cond(cpsr, 13u)) goto L_0069E8;
  r6 = 128u;
  { uint32_t _c = (r6 >> 27) & 1u; r6 = r6 << 5; cpsr = rc_set_nzc(cpsr, r6, _c); }
  goto L_006A04;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6A80u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006A80(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r6 = r1;
  r5 = r2;
  if (r2 != 0u) goto L_006A90;
  r14 = (base + 0x6A90u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069B8(ctx); if (!rc_finish_call(ctx, base + 0x6A90u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006A90:
  r3 = 0u;
  rc_wr32(r4 + 24u, r3);
  rc_wr32(r4 + 28u, r5);
  rc_wr32(r4 + 32u, r6);
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_006AB4;
  { uint32_t _c = (r5 >> 12) & 1u; r3 = r5 << 20; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 1u)) goto L_006AA8;
  r0 = 128u;
  { uint32_t _c = (r5 >> 11) & 1u; r1 = (uint32_t)((int32_t)r5 >> 12); cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r0 >> 27) & 1u; r0 = r0 << 5; cpsr = rc_set_nzc(cpsr, r0, _c); }
  goto L_006AAE;
L_006AA8:
  r0 = 128u;
  r0 = r0 << 17;
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
L_006AAE:
  r14 = (base + 0x6AB2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0AA7D0(ctx); if (!rc_finish_call(ctx, base + 0x6AB2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 16u, r0);
L_006AB4:
  r3 = 0u;
  rc_wr32(r4 + 20u, r3);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6ABCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006ABC(ArmCtx *ctx) {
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
  r14 = (base + 0x6AD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069B0(ctx); if (!rc_finish_call(ctx, base + 0x6AD8u, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6ADEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069B8(ctx); if (!rc_finish_call(ctx, base + 0x6ADEu, r13)) return; do { r0=ctx->r[0]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6AE4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006AE4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6AEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006ABC(ctx); if (!rc_finish_call(ctx, base + 0x6AEEu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = r4 + 5u;
  r2 = 0u;
  rc_wr8(r3 + 31u, (uint8_t)r2);
  r3 = 128u;
  r3 = r3 << 5;
  rc_wr32(r4 + 20u, r3);
  if (r5 == 0u) goto L_006B0E;
  r0 = r4;
  r1 = (r5) + (0u);
  r14 = (base + 0x6B06u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006994(ctx); if (!rc_finish_call(ctx, base + 0x6B06u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6B0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0069A4(ctx); if (!rc_finish_call(ctx, base + 0x6B0Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_006B16;
L_006B0E:
  r0 = (r4) + (0u);
  r1 = 6u;
  r14 = (base + 0x6B16u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006994(ctx); if (!rc_finish_call(ctx, base + 0x6B16u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006B16:
  r0 = (r4) + (0u);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6B1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006B1C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6B20u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6B24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006B24(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6B28u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6B2Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006B2C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = 36u; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6B30u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006B30(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_rd32_a(base + 0x6B34u);
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6B38u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006B38(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6B58u);
  r4 = r0;
  r3 = r3 + 8u;
  rc_wr32(r0 + 0u, r3);
  r0 = (r0) + (20u);
  r14 = (base + 0x6B48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AD8(ctx); if (!rc_finish_call(ctx, base + 0x6B48u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6B4Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002110(ctx); if (!rc_finish_call(ctx, base + 0x6B4Eu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6B54u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6B54u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6B5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006B5C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6B78u);
  r4 = r0;
  r3 = r3 + 8u;
  rc_wr32(r0 + 0u, r3);
  r0 = (r0) + (20u);
  r14 = (base + 0x6B6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001AD8(ctx); if (!rc_finish_call(ctx, base + 0x6B6Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6B72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_002110(ctx); if (!rc_finish_call(ctx, base + 0x6B72u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6B7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006B7C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r6 = (r4) + (0u);
  r14 = (base + 0x6B86u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA084(ctx); if (!rc_finish_call(ctx, base + 0x6B86u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r6 = rc_add_f(&cpsr, r6, 20u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_006B9E;
L_006B8C:
  r1 = r5;
  r0 = (r6) + (0u);
  r14 = (base + 0x6B94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_00198C(ctx); if (!rc_finish_call(ctx, base + 0x6B94u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32_a(base + 0x6BA8u);
  r2 = 2u;
  r14 = (base + 0x6B9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C112C(ctx); if (!rc_finish_call(ctx, base + 0x6B9Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
L_006B9E:
  r3 = rc_rd32(r4 + 24u);
  if (r5 < r3) goto L_006B8C;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6BACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006BAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6BB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BA050(ctx); if (!rc_finish_call(ctx, base + 0x6BB4u, r13)) return; do { r0=ctx->r[0]; r4=ctx->r[4]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (20u);
  r14 = (base + 0x6BBCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BB894(ctx); if (!rc_finish_call(ctx, base + 0x6BBCu, r13)) return; do { r0=ctx->r[0]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6BF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006BF4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 *= r1;
  { uint32_t _c = (r0 >> 11) & 1u; r0 = (uint32_t)((int32_t)r0 >> 12); cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6BFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006BFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x6C04u);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6C08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006C08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = 128u;
  r4 = r1 - r0;
  r3 = r3 << 4;
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 13u)) goto L_006C18;
  r3 = rc_rd32_a(base + 0x6C40u);
  goto L_006C22;
L_006C18:
  r3 = rc_rd32_a(base + 0x6C44u);
  if ((int32_t)r4 >= (int32_t)r3) goto L_006C24;
  r3 = 128u;
  { uint32_t _c = (r3 >> 27) & 1u; r3 = r3 << 5; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_006C22:
  r1 = rc_add_f(&cpsr, r1, r3, 0u);
L_006C24:
  if ((int32_t)r0 >= (int32_t)r1) goto L_006C30;
  r0 = r2 + r0;
  (void)rc_sub_f(&cpsr, r1, r0, 0u);
  if (rc_cond(cpsr, 13u)) goto L_006C38;
  goto L_006C36;
L_006C30:
  r0 = r0 - r2;
  if ((int32_t)r1 >= (int32_t)r0) goto L_006C38;
L_006C36:
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
L_006C38:
  r0 = (r1) + (0u);
  r14 = (base + 0x6C3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006BFC(ctx); if (!rc_finish_call(ctx, base + 0x6C3Eu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6C48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006C48(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 4u; rc_wr32_a(r13 + 0u, r14);
  if ((int32_t)r0 > (int32_t)r1) goto L_006C5E;
  if ((int32_t)r1 < (int32_t)r2) goto L_006C56;
  if ((int32_t)r0 > (int32_t)r2) goto L_006C6E;
L_006C56:
  r0 = r2;
  (void)rc_sub_f(&cpsr, r2, r1, 0u);
  if (rc_cond(cpsr, 13u)) goto L_006C6E;
  goto L_006C6C;
L_006C5E:
  if ((int32_t)r1 > (int32_t)r2) goto L_006C66;
  if ((int32_t)r0 < (int32_t)r2) goto L_006C6E;
L_006C66:
  r0 = r2;
  if ((int32_t)r2 >= (int32_t)r1) goto L_006C6E;
L_006C6C:
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
L_006C6E:
  { uint32_t _pc = rc_rd32_a(r13 + 0u); r13 += 4u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6C70u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006C70(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r6 = r3;
  r4 = r0;
  r5 = (r1) + (0u);
  r14 = (base + 0x6C7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006C48(ctx); if (!rc_finish_call(ctx, base + 0x6C7Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r5 - r4;
  r3 = r0 - r4;
  r0 = rc_rd32_a(r13 + 16u);
  r0 = (r0) - (r6);
  r0 *= r3;
  r14 = (base + 0x6C8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0AA7D0(ctx); if (!rc_finish_call(ctx, base + 0x6C8Au, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r0) + (r6);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6C90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006C90(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r0 = rc_sub_f(&cpsr, r0, r1, 0u);
  { uint32_t _c = (r0 >> 12) & 1u; r0 = r0 << 20; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 19) & 1u; r0 = (uint32_t)((int32_t)r0 >> 20); cpsr = rc_set_nzc(cpsr, r0, _c); }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6C98u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006C98(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r14);
  r0 = (0u) - (r0);
  r14 = (base + 0x6CA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0BFF0C(ctx); if (!rc_finish_call(ctx, base + 0x6CA0u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6CA8u);
  r0 &= r3;
  r3 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006CAC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r4 = r0;
  r5 = r1;
  r0 = rc_rd32(r0 + 0u);
  r1 = rc_rd32(r4 + 8u);
  r6 = (r2) + (0u);
  r14 = (base + 0x6CBCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006C98(ctx); if (!rc_finish_call(ctx, base + 0x6CBCu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r5 + 0u, r0);
  r1 = rc_rd32(r4 + 0u);
  r0 = (r1) + (0u);
  r14 = (base + 0x6CC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006BF4(ctx); if (!rc_finish_call(ctx, base + 0x6CC6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = rc_rd32(r4 + 8u);
  r5 = r0;
  r0 = (r1) + (0u);
  r14 = (base + 0x6CD0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006BF4(ctx); if (!rc_finish_call(ctx, base + 0x6CD0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = rc_rd32(r4 + 4u);
  r4 = 0u - r4;
  r0 = (r0) + (r5);
  r14 = (base + 0x6CDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0C0F34(ctx); if (!rc_finish_call(ctx, base + 0x6CDAu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r1 = r0;
  r0 = (r4) + (0u);
  r14 = (base + 0x6CE2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006C98(ctx); if (!rc_finish_call(ctx, base + 0x6CE2u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r6 + 0u, r0);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006CE8(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x6CF0u);
  rc_wr32(r0 + 0u, r3);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6CF4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006CF4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D04u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E78(ctx); if (!rc_finish_call(ctx, base + 0x6D00u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006D08(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r3 = rc_rd32_a(base + 0x6D10u);
  rc_wr32(r3 + 0u, r0);
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, r14); return;
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006D14(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r4 = (r0) + (0u);
  r14 = (base + 0x6D1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006CF4(ctx); if (!rc_finish_call(ctx, base + 0x6D1Cu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(base + 0x6D24u);
  r0 = (r4) + (0u);
  rc_wr32(r4 + 0u, r3);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D28u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006D28(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6D38u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006CE8(ctx); if (!rc_finish_call(ctx, base + 0x6D34u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D60u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006D60(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r6 = rc_add_f(&cpsr, r0, 4u, 0u);
  goto L_006D82;
L_006D68:
  r0 = r6;
  r1 = (r4) + (0u);
  r14 = (base + 0x6D70u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8900(ctx); if (!rc_finish_call(ctx, base + 0x6D70u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r5 + 0u);
  r0 = (r5) + (0u);
  r1 = rc_rd32(r4 + 12u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6D7Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 0u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 4u);
  r14 = (base + 0x6D82u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006D82:
  r4 = rc_rd32(r5 + 12u);
  if (r4 != r6) goto L_006D68;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6D8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006D8C(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DACu);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6D9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006D60(ctx); if (!rc_finish_call(ctx, base + 0x6D9Au, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r14 = (base + 0x6DA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E6C(ctx); if (!rc_finish_call(ctx, base + 0x6DA2u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x6DA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E6C(ctx); if (!rc_finish_call(ctx, base + 0x6DA8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006DB0(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6DD0u);
  r4 = r0;
  r3 = (r3) + (8u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6DBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006D60(ctx); if (!rc_finish_call(ctx, base + 0x6DBEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r0 = (r0) + (16u);
  r14 = (base + 0x6DC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E6C(ctx); if (!rc_finish_call(ctx, base + 0x6DC6u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (4u);
  r14 = (base + 0x6DCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_001E6C(ctx); if (!rc_finish_call(ctx, base + 0x6DCCu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006DD4(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 16u; rc_wr32_a(r13 + 0u, r3); rc_wr32_a(r13 + 4u, r4); rc_wr32_a(r13 + 8u, r5); rc_wr32_a(r13 + 12u, r14);
  r5 = r0;
  r4 = rc_rd32(r0 + 24u);
  r0 = rc_add_f(&cpsr, r0, 16u, 0u);
  goto L_006DE0;
L_006DDE:
  r4 = rc_rd32(r4 + 8u);
L_006DE0:
  if (r4 == r0) goto L_006DEA;
  r3 = rc_rd32(r4 + 12u);
  if (r3 != r1) goto L_006DDE;
L_006DEA:
  r1 = (r4) + (0u);
  r14 = (base + 0x6DF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8900(ctx); if (!rc_finish_call(ctx, base + 0x6DF0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r5 + 4u;
  r1 = (r4) + (0u);
  r14 = (base + 0x6DF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B88F4(ctx); if (!rc_finish_call(ctx, base + 0x6DF8u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 0u); r4 = rc_rd32_a(r13 + 4u); r5 = rc_rd32_a(r13 + 8u); { uint32_t _pc = rc_rd32_a(r13 + 12u); r13 += 16u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6DFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006DFC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r13 -= 12u;
  r3 = r0 + 4u;
  r5 = r0;
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  rc_wr32_a(r13 + 4u, r3);
  goto L_006E2C;
L_006E0A:
  r3 = rc_rd32(r5 + 0u);
  r0 = r5;
  r6 = (r6) - (1u);
  r3 = rc_rd32(r3 + 12u);
  r14 = (base + 0x6E14u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r7 = (r0) + (0u);
  r0 = 16u;
  r14 = (base + 0x6E1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936D4(ctx); if (!rc_finish_call(ctx, base + 0x6E1Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r4 = (r0) + (0u);
  r14 = (base + 0x6E22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006D14(ctx); if (!rc_finish_call(ctx, base + 0x6E22u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  rc_wr32(r4 + 12u, r7);
  r0 = rc_rd32_a(r13 + 4u);
  r1 = (r4) + (0u);
  r14 = (base + 0x6E2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B88F4(ctx); if (!rc_finish_call(ctx, base + 0x6E2Cu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006E2C:
  if (r6 != 0u) goto L_006E0A;
  r13 += 12u;
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6E34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006E34(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r1=ctx->r[1]; uint32_t r2=ctx->r[2]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r5=ctx->r[5]; uint32_t r6=ctx->r[6]; uint32_t r7=ctx->r[7]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 20u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r5); rc_wr32_a(r13 + 8u, r6); rc_wr32_a(r13 + 12u, r7); rc_wr32_a(r13 + 16u, r14);
  r3 = rc_rd32(r0 + 0u);
  r13 -= 12u;
  r4 = (r0) + (0u);
  r3 = rc_rd32(r3 + 20u);
  r14 = (base + 0x6E40u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  if (r0 == 0u) goto L_006E8C;
  r2 = rc_rd32(r4 + 12u);
  r3 = r4 + 4u;
  if (r2 != r3) goto L_006E8C;
  r7 = r4;
  r3 = rc_rd32(r4 + 24u);
  r7 = r7 + 16u;
  if (r3 == r7) goto L_006E8C;
  r5 = rc_rd32(r4 + 20u);
  r0 = rc_rd32(r5 + 12u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 20u);
  r14 = (base + 0x6E60u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_006E70;
L_006E62:
  r0 = rc_rd32(r5 + 12u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 20u);
  r14 = (base + 0x6E6Au) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32_a(r13 + 4u);
  if ((int32_t)r0 >= (int32_t)r3) goto L_006E74;
L_006E70:
  r6 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr32_a(r13 + 4u, r0);
L_006E74:
  r5 = rc_rd32(r5 + 4u);
  if (r5 != r7) goto L_006E62;
  r0 = rc_rd32(r6 + 12u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 16u);
  r14 = (base + 0x6E82u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r3 = rc_rd32(r4 + 0u);
  r1 = rc_rd32(r6 + 12u);
  r0 = (r4) + (0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x6E8Cu) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006E8C:
  r3 = rc_rd32(r4 + 12u);
  r6 = r4 + 4u;
  if (r3 != r6) goto L_006EAC;
  r3 = rc_rd32_a(base + 0x6EC8u);
  r3 = rc_rd32(r3 + 0u);
  if (r3 == 0u) goto L_006EA2;
  r0 = (r4) + (0u);
  r14 = (base + 0x6EA0u) | 1u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); arm_call(ctx, r3); if (ctx->halted) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  goto L_006EAC;
L_006EA2:
  r0 = (r4) + (0u);
  r1 = 1u;
  r2 = 0u;
  r14 = (base + 0x6EACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006DFC(ctx); if (!rc_finish_call(ctx, base + 0x6EACu, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
L_006EAC:
  r5 = rc_rd32(r4 + 12u);
  r0 = r6;
  r1 = (r5) + (0u);
  r14 = (base + 0x6EB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B8900(ctx); if (!rc_finish_call(ctx, base + 0x6EB6u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = r4;
  r1 = r5;
  r0 = (r0) + (16u);
  r14 = (base + 0x6EC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0B88F4(ctx); if (!rc_finish_call(ctx, base + 0x6EC0u, r13)) return; do { r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r13 += 12u;
  r0 = rc_rd32(r5 + 12u);
  r4 = rc_rd32_a(r13 + 0u); r5 = rc_rd32_a(r13 + 4u); r6 = rc_rd32_a(r13 + 8u); r7 = rc_rd32_a(r13 + 12u); { uint32_t _pc = rc_rd32_a(r13 + 16u); r13 += 20u; do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6ECCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_006ECC(ArmCtx *ctx) {
  uint32_t r0=ctx->r[0]; uint32_t r3=ctx->r[3]; uint32_t r4=ctx->r[4]; uint32_t r13=ctx->r[13]; uint32_t r14=ctx->r[14]; uint32_t cpsr=ctx->cpsr; const uint32_t base=(uint32_t)ctx->image;
  r13 -= 8u; rc_wr32_a(r13 + 0u, r4); rc_wr32_a(r13 + 4u, r14);
  r3 = rc_rd32_a(base + 0x6EE4u);
  r4 = (r0) + (0u);
  rc_wr32(r0 + 0u, r3);
  r14 = (base + 0x6ED8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_006CE8(ctx); if (!rc_finish_call(ctx, base + 0x6ED8u, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r14 = (base + 0x6EDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); fn_0936C4(ctx); if (!rc_finish_call(ctx, base + 0x6EDEu, r13)) return; do { r0=ctx->r[0]; r3=ctx->r[3]; r13=ctx->r[13]; r14=ctx->r[14]; cpsr=ctx->cpsr; } while (0);
  r0 = (r4) + (0u);
  r4 = rc_rd32_a(r13 + 0u); { uint32_t _pc = rc_rd32_a(r13 + 4u); r13 += 8u; do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); rc_set_pc_bx(ctx, _pc); return; }
  do { ctx->r[0]=r0; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[13]=r13; ctx->r[14]=r14; ctx->cpsr=cpsr; } while (0); ctx->r[15] = base + 0x6EE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

