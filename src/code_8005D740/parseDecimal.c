#include "common.h"

/* adapted from similar verified C in func_800A9C4C in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8008C4FC in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80015EFC in Donald Duck Goin' Qu (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8005385C in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* Partial candidate from function #687194769505 in project #160; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gCharTypeTable[];

s32 parseDecimal(u8 *arg0) {
    s32 var_a2;
    s8 temp_v1;
    char *var_a0;
    u8 temp_a1;
    s32 add_0x30;

    var_a0 = arg0;
    var_a2 = 0;
    while (*(gCharTypeTable + *(u8 *)var_a0) & 1) {
        var_a0 += 1;
    }
    if (((temp_v1 = (s8) *(u8 *)var_a0) == 0x2D) || (temp_v1 == 0x2B)) {
        var_a0 += 1;
    }
    for (;;) {
        temp_a1 = *(u8 *)var_a0;
        var_a0 += 1;
        if (!(*(gCharTypeTable + (temp_a1 & 0xFF)) & 8)) {
            break;
        }
        add_0x30 = 0x30;
        var_a2 = (var_a2 * 0xA) - add_0x30 + (s8) temp_a1;
    }
    if (temp_v1 == 0x2D) {
        var_a2 = -var_a2;
    }
    return var_a2;
}
