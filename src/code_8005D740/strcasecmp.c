#include "common.h"

/* identical to strcasecmp in Rayman 2 (matched), with its names changed by decompdecomp */
/* identical to strcasecmp in NFL BLITZ (matched), with its names changed by decompdecomp */
/* identical to strcasecmp in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_80089790 in monopoly (matched), with its names changed by decompdecomp */
/* identical to strcasecmp in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to strcasecmp in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to func_80016D40 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8008D110 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80252430 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800E7360 in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* identical to func_8005AA40 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8007AD00(u8);                              /* extern */

s32 strcasecmp(u8 *arg0, u8 *arg1) {
    s32 temp_s1;
    s32 temp_s1_2;
    u8 *var_s3;
    u8 *var_s4;
    u8 temp_s0;
    u8 temp_s2;

    var_s4 = arg0;
    var_s3 = arg1;
loop_1:
    temp_s2 = *var_s3;
    temp_s0 = *var_s4;
    temp_s1_2 = func_8007AD00(temp_s0);
    temp_s1 = temp_s1_2 - func_8007AD00(temp_s2 & 0xFF);
    if (((temp_s1 != 0) | (temp_s0 == 0)) == 0) {
        var_s4 += 1;
        var_s3 += 1;
        goto loop_1;
    }
    return temp_s1;
}
