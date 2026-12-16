#ifndef RECOMP_S3E_RUNTIME_H
#define RECOMP_S3E_RUNTIME_H

#include "arm_ctx.h"

void s3e_runtime_init(void);
void s3e_runtime_shutdown(void);
void s3e_poll_psp_input(void);
int  s3e_should_quit(void);

#endif /* RECOMP_S3E_RUNTIME_H */
