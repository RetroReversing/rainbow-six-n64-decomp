#include "common.h"

/* adapted from similar verified C in func_8006CB78 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800B5720[];

s32 isSaveSlotUsed(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 >= 0) {
        var_v0 = *(D_800B5720 + 0x83E8 + (arg0 * 0x90)) != 0;
    }
    return var_v0;
}
