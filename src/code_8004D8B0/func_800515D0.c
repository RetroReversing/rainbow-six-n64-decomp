#include "common_local_source_940597839180.h"

s32 func_80048D30(void *);
s32 sprintf(char *, const char *, ...);
extern char *D_80084C14;
extern char sFmtDecimal[];
extern u8 gRenderState[];

void updateSelectionLabel(void) {
    s32 s0 = 1;
    s32 s1 = 1;
    while (s0 != func_80048D30(*(void **)(gRenderState + 0x25640))) {
        s0 <<= 1;
        s1++;
    }
    sprintf(D_80084C14, sFmtDecimal, s1);
}
