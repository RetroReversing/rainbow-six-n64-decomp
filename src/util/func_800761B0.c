#include "common.h"

/* identical to func_8007C530 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074B90 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A440 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026D30 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075FC0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016660 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800709B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osResetGlobalIntMask in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt(s32);
extern s32 __osGlobalIntMask;

/* Clears the given interrupt bits in the global interrupt mask (keeping bits
 * 0x401 set), with interrupts disabled while the mask is changed. */
/**
 * libultra helper that clears interrupt bits in the global interrupt mask.
 */
void __osResetGlobalIntMask(s32 mask) {
    s32 savedInt;

    savedInt = __osDisableInt();
    __osGlobalIntMask &= ~mask | 0x401;
    __osRestoreInt(savedInt);
}
