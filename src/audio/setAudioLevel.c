#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to func_8006D07C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D588_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004BDD8 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B494 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C648 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019B604 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_800BB27C;
extern s16 D_800BB27E;

/* Sets audio level 1 (bit 0 of mask) and/or level 2 (bit 1 of mask) to level. */ void setAudioLevel(s32 mask, s16 level) {
    if (mask & 1) {
        D_800BB27C = level;
    }
    if (mask & 2) {
        D_800BB27E = level;
    }
}

