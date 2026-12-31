#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to func_8007A010 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BC00_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024950 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AAC0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FE90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072020 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016DEA0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017B270 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030660 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80196E50 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020DF0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E330 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081B60 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D670 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F6C0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DFB70 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800097B0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readViCounter in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 __osDisableInt(void);
void __osRestoreInt(s32);
extern s32 *viContextBufferPtr;

/* Reads word 1 of the VI context with interrupts disabled, so the value is read consistently, and returns it. */ /* Reads word 1 of the VI context with interrupts disabled, so the value is read consistently, and returns it. */ s32 readViCounter(void) {
    s32 counter;
    s32 savedInterrupts;

    savedInterrupts = __osDisableInt();
    counter = viContextBufferPtr[1];
    __osRestoreInt(savedInterrupts);
    return counter;
}

