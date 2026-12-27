#include "common.h"

/* adapted from similar verified C in func_800626A8 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* identical to func_8008D268 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns how far time lies between keyframe index and index+1 of track (0 at the first key, 1 at the next). */ f32 animKeyBlendFactor(void *track, f32 time, s32 index) {
    f32 startTime;
    void *keyTime;

    keyTime = ((s32) (index << 0x10) >> 0xE) + M2C_FIELD(track, s32 *, 20);
    startTime = M2C_FIELD(keyTime, f32 *, 0);
    return (time - startTime) / (M2C_FIELD(keyTime, f32 *, 4) - startTime);
}
