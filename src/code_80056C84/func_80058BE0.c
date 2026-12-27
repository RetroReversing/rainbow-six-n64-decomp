#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gRenderState[];

void func_80058BE0(void) {
    s32 var_v0;

    var_v0 = 0x30;
    do {
        *(gRenderState + 0x25880 + var_v0) = 0;
        var_v0 -= 0x30;
    } while (var_v0 >= 0);
}

