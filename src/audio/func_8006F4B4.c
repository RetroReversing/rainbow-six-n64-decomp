#include "common.h"

/* identical to func_80076834 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800243A4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069DE4 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A5B4 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033C94 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018E414 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020894 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080E54 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B565C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80103694 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800581A4 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014B64 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E044 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006E84 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F9F4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069744 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800451B4 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

extern f64 D_8008F2C0;
extern f64 D_8008F2C8;

/* Converts a time to a sample count using the synth's rate at +0x44, without rounding the result. */ s32 timeToSamplesNoRound(void *synth, s32 time) {
    return (s32) (f32) (((f64) ((f32) time * (f32) M2C_FIELD(synth, s32 *, 0x44)) / D_8008F2C0) + D_8008F2C8);
}
