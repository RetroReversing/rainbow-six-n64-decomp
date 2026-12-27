#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gRenderState[];

void func_80012F60(void) {
    char *var_v0;
    s32 var_v1;

    var_v1 = 4;
    var_v0 = (char *)gRenderState + 0x3D6E8;
    do {
        *(s32 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 0xC0;
    } while (var_v1 >= 0);
}

