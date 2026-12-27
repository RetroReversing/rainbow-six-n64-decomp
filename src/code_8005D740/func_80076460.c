#include "common.h"

/* identical to __osSpRawStartDma in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A600 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A160 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800741F0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038D20 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088520 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD5C0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076090 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sp_dma_start in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BB900 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018C80 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800778C0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060970 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0B90 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800763F0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B460 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009B4F0 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095990 in V-RALLY (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();
s32 func_8006BB00();
s32 func_800763F0();
extern char D_8008F410[];
extern char D_8008F414[];

s32 __osSpRawStartDma(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 & 7) {
        func_8006BB00(D_8008F410, D_8008F414, 0x3A);
    }
    if (arg2 & 7) {
        func_8006BB00(D_8008F410, D_8008F414, 0x3B);
    }
    if (arg3 & 7) {
        func_8006BB00(D_8008F410, D_8008F414, 0x3C);
    }
    if (func_800763F0() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = arg1;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(arg2);
    if (arg0 == 0) {
        *(vs32 *)0xA404000C = arg3 - 1;
    } else {
        *(vs32 *)0xA4040008 = arg3 - 1;
    }
    return 0;
}
