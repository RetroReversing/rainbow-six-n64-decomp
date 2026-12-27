#include "common.h"

/* identical to func_8007675C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynParam in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800242CC in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069D0C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B3B28 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A4DC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CF818_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F323C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __n_allocParam in PENNY RACERS (matched), with its names changed by decompdecomp */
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

extern void *gAudioOpen;

/* Pops the first free synth parameter block off the list at gAudioOpen+0x2C, or returns NULL if the list is empty. */ M2C_UNK *allocSynParam(void) {
    M2C_UNK *firstFree;
    M2C_UNK *param;

    firstFree = M2C_FIELD(gAudioOpen, M2C_UNK **, 0x2C);
    param = NULL;
    if (firstFree != NULL) {
        param = firstFree;
        M2C_FIELD(gAudioOpen, M2C_UNK **, 0x2C) = (M2C_UNK *) *param;
        *param = NULL;
    }
    return param;
}
