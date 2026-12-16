#ifndef RECOMP_GLES_PSP_H
#define RECOMP_GLES_PSP_H

#include "arm_ctx.h"

void gles_psp_init(void);
void gles_psp_shutdown(void);
int  gles_import_call(ArmCtx *ctx, uint32_t imp_idx);
int  gles_play_pspv(const char *path);
void gles_boot_progress(int pct, const char *label);
void gles_boot_finish(void);

#endif /* RECOMP_GLES_PSP_H */
