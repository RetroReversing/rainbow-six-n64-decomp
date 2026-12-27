#include "common.h"

/* identical to func_8006EBE0 in South Park Rally (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010068 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095050 in CyberTiger (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001FCF0(s8 *arg0, s8 arg1, s32 arg2) {
    s32 var_a2;
    s8 *var_v1;

    var_a2 = arg2;
    var_v1 = arg0;
    if (var_a2 != 0) {
        do {
            *var_v1 = arg1;
            var_a2 -= 1;
            var_v1 += 1;
        } while (var_a2 != 0);
    }
    return (s32) arg0;
}
