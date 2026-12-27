#include "common.h"

/* identical to func_8002D6D4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D834 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CFFC4 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800356A4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800BB284;

s32 func_800676D8(s32 arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;

    var_a2 = 0;
    do {
        temp_a1 = D_800BB284 * 2;
        temp_v0 = D_800BB284 & 0x48000000;
        temp_v1 = (temp_v0 == 0x48000000) | (temp_v0 == 0x08000000);
        D_800BB284 = temp_a1;
        var_a2 += 1;
        if (temp_v1 != 0) {
            D_800BB284 = temp_a1 | 1;
        }
    } while (var_a2 < 8);
    return (s32) ((f32) arg0 * (((f32) D_800BB284 / 65536.0f) / 65536.0f));
}
