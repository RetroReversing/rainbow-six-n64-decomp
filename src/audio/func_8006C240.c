#include "common.h"

/* identical to func_800736E0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800274F0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070810 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B43E0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017460 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D00D0_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800673F0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alMainBusNew in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 initAudioFilter();
extern s32 alAuxBusPull;
extern s32 alSynCommandAppend;

/* Initialises an aux audio bus as a filter with the pull and output hooks, clears its field at 0x14 and stores the two setup values. */ void alAuxBusNew(void *aux, s32 arg1, s32 arg2) {
    initAudioFilter(aux, &alAuxBusPull, &alSynCommandAppend, 6);
    M2C_FIELD(aux, s32 *, 0x14) = 0;
    M2C_FIELD(aux, s32 *, 0x18) = arg2;
    M2C_FIELD(aux, s32 *, 0x1C) = arg1;
}
