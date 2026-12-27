#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to strcasecmp in Rayman 2 (matched), with its names changed by decompdecomp */
/* identical to strcasecmp in NFL BLITZ (matched), with its names changed by decompdecomp */
/* identical to strcasecmp in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_80089790 in monopoly (matched), with its names changed by decompdecomp */
/* identical to strcasecmp in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to strcasecmp in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to boundsAddPoint in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8008D110 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80252430 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800E7360 in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* identical to func_8005AA40 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 toUpperChar(u8);                              /* extern */

/* Case-insensitive string compare: returns the difference between the first pair of characters that differ after uppercasing, or 0 if the strings are equal. */ s32 strcasecmp(u8 *str1, u8 *str2) {
    s32 diff;
    s32 upper1;
    u8 *p2;
    u8 *p1;
    u8 c1;
    u8 c2;

    p1 = str1;
    p2 = str2;
loop_1:
    c2 = *p2;
    c1 = *p1;
    upper1 = toUpperChar(c1);
    diff = upper1 - toUpperChar(c2 & 0xFF);
    if (((diff != 0) | (c1 == 0)) == 0) {
        p1 += 1;
        p2 += 1;
        goto loop_1;
    }
    return diff;
}

