#include "common.h"

/* identical to func_80076160 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023DA0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to waitForAudioSignal in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019EE0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E840 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018DD40 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080780 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B0198 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057B10 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D970 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004AB0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alSynNewAlt();                            /* extern */
extern s32 gAudioOpen;

/* Records the audio globals pointer and starts the synth once; later calls do nothing. */ void alInit(s32 globals) {
    if (gAudioOpen == 0) {
        gAudioOpen = globals;
        alSynNewAlt();
    }
}
