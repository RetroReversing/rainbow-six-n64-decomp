#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gWorld[];

void func_8001E498(void) {
    s32 var_a0;
    s32 var_v1;

    var_a0 = 0;
    var_v1 = 0;
    do {
        *(u16 *)(gWorld + 0x55D8 + var_v1) = 0;
        *(gWorld + 0x55DA + var_v1) = 0;
        *(gWorld + 0x55DB + var_v1) = 0;
        *(gWorld + 0x55DC + var_v1) = 0;
        var_a0 += 1;
        var_v1 += 6;
    } while (var_a0 < 4);
}

