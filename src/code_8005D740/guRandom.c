#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to guRandom in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRandom in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 D_80085DA0;

s32 guRandom(void) {
    s32 temp_v1;
    u32 temp_v0;

    temp_v1 = D_80085DA0 * 4;
    temp_v0 = (u32) ((temp_v1 + 2) * (temp_v1 + 3)) >> 2;
    D_80085DA0 = temp_v0;
    return (s32) temp_v0;
}

