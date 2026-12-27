#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gRenderState[];

void func_80058EFC(s32 arg0) {
    s32 temp_v1;

    if (arg0 >= 0) {
        temp_v1 = arg0 * 0x30;
        if (*(gRenderState + 0x25880 + temp_v1) != 0) {
            *(gRenderState + 0x25880 + temp_v1) = 0;
        }
    }
}

