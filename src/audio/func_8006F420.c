#include "common.h"

/* identical to func_800767A0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024310 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sqrtf in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B3BAC in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A520 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CF89C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in collectPVoices in V-RALLY-PAL (matched), with its names changed by decompdecomp */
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

s32 alLink();
s32 alUnlink();

/* Moves every voice on the list at +0x14 of the audio block onto the list at +0x4 (alUnlink then alLink). */
/**
 * Moves pending audio voices from one list to another.
 */
void collectPVoices(void *audioBlock) {
    s32 voice;
    void *blk;

    blk = audioBlock;
    voice = *(s32 *)((char *)blk + 0x14);
    if (voice != 0) {
        do {
            alUnlink(voice);
            alLink(voice, blk + 4);
            voice = *(s32 *)((char *)blk + 0x14);
        } while (voice != 0);
    }
}
