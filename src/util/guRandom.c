#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to guRandom in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRandom in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 randomState;

/* Advances randomState and returns the new value as a signed 32-bit random number. */ s32 guRandom(void) {
    s32 scaledState;
    u32 nextState;

    scaledState = randomState * 4;
    nextState = (u32) ((scaledState + 2) * (scaledState + 3)) >> 2;
    randomState = nextState;
    return (s32) nextState;
}

