#include "common.h"

/* identical to func_8007687C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800243EC in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069E2C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A5FC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033CDC in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018E45C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800208DC in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080E9C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B56A4 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801036DC in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800581EC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014BAC in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E08C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006ECC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FA3C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006978C in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800451FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamples in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

extern f64 sMicrosPerSecond;
extern f64 sHalfSample;

/* Converts a duration in microseconds to a sample count at the synth's output rate, rounded to the nearest sample and then to a 16-sample block. */ s32 timeToSamples(void *synth, s32 microseconds) {
    return (s32) (f32) (((f64) ((f32) microseconds * (f32) M2C_FIELD(synth, s32 *, 0x44)) / sMicrosPerSecond) + sHalfSample) & ~0xF;
}
