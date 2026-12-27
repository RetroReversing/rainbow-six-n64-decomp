#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gRenderState[];

/* Zeroes the first word of each of five 0xC0-byte render slots in gRenderState, counting down from the last one. */ void clearRenderSlotHeads(void) {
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
