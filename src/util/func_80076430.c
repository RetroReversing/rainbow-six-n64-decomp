#include "common.h"

/* identical to func_80082400 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800719A0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A5D0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024620 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073350 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E520 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800741C0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FC660 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rsp_set_pc_if_halted in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */
/* Sets the RSP program counter to pc, only while the RSP is halted; returns -1 otherwise. */ s32 __osSpSetPc(s32 pc) {
    s32 result;

    if (*(vu32 *)0xA4040010 & 1) {
        *(vs32 *)0xA4080000 = pc;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}
