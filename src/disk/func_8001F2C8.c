#include "common.h"

/* adapted from similar verified C in func_8006CB78 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800B5720[];

/* Returns 1 when save slot is a valid index and its in-use flag is set, otherwise 0. */ s32 isSaveSlotUsed(s32 slot) {
    s32 used;

    used = 0;
    if (slot >= 0) {
        used = *(D_800B5720 + 0x83E8 + (slot * 0x90)) != 0;
    }
    return used;
}
