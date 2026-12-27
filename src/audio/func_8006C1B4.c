#include "common.h"

/* identical to func_80073654 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027464 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070784 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800173D4 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034284 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034B24 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018B234 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D594 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DB54 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B5E3C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F5B4 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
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

s32 alHeapDBAlloc();
s32 initAudioFilter();
extern s32 alResamplePull;
extern s32 alResampleParam;

/* Sets up a resampler object: installs the resample filter, allocates its history buffer from the audio heap and zeroes its state with a unit rate. */ void alResampleNew(void *resample, s32 bufLen) {
    initAudioFilter(resample, &alResamplePull, &alResampleParam, 1);
    M2C_FIELD(resample, s32 *, 0x14) = alHeapDBAlloc(0, 0, bufLen, 1, 0x20);
    M2C_FIELD(resample, s32 *, 0x20) = 0;
    M2C_FIELD(resample, s32 *, 0x24) = 1;
    M2C_FIELD(resample, s32 *, 0x30) = 0;
    M2C_FIELD(resample, s32 *, 0x1C) = 0;
    M2C_FIELD(resample, s32 *, 0x28) = 0;
    M2C_FIELD(resample, s32 *, 0x2C) = 0;
    M2C_FIELD(resample, f32 *, 0x18) = 1.0f;
}
