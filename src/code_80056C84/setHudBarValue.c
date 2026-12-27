#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 func_80058EFC(void);
extern f64 D_8008EB80;
extern char gRenderState[];

void setHudBarValue(s32 arg0, f32 arg1) {
    s32 temp_v1;

    if (arg0 >= 0) {
        temp_v1 = arg0 * 0x30;
        if (*(unsigned char *)(gRenderState + 0x25880 + temp_v1) != 0) {
            if ((f64)arg1 < D_8008EB80) {
                *(f32 *)(gRenderState + 0x25884 + temp_v1) = arg1;
            } else {
                func_80058EFC();
            }
        }
    }
}

