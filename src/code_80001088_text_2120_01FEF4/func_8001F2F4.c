#include "common_local_source_940597838343.h"

/* adapted from similar verified C in func_8001AA24 in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* identical to func_8006CBA4 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093DE4 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001F2C8(s32);                             /* extern */

s32 func_8001F2F4(s32 *arg0, s32 *arg1) {
    s32 var_s0;

    var_s0 = 0;
    *arg0 = 0;
    *arg1 = -1;
    do {
        if (func_8001F2C8(var_s0) != 0) {
            if (*arg1 == -1) {
                *arg1 = var_s0;
            }
            *arg0 += 1;
        }
        var_s0 += 1;
    } while (var_s0 < 4);
    return 0;
}
