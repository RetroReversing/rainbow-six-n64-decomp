#include "common.h"

/* identical to func_8002D6D4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D834 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CFFC4 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800356A4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gRandState;

/* Steps the random state gRandState eight times (shift left, with feedback on two tap bits) and returns scale multiplied by the state as a fraction in [0, 1). */ s32 randScale(s32 scale) {
    s32 shifted;
    s32 masked;
    s32 feedback;
    s32 i;

    i = 0;
    do {
        shifted = gRandState * 2;
        masked = gRandState & 0x48000000;
        feedback = (masked == 0x48000000) | (masked == 0x08000000);
        gRandState = shifted;
        i += 1;
        if (feedback != 0) {
            gRandState = shifted | 1;
        }
    } while (i < 8);
    return (s32) ((f32) scale * (((f32) gRandState / 65536.0f) / 65536.0f));
}
