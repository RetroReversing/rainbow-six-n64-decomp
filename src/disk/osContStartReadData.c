#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to func_80077100 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E180 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800470A0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025080 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BB30 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A9D0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072C90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char gContPif[];
extern u8 gPfsReqState;
s32 osRecvMesg(s32, s32, s32);
void __osSiGetAccess(void);
void __osSiRelAccess(void);
void packContReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
/* Starts a controller read: if the last PIF command was not a button read, sends the packed command first and waits for the reply. Then starts the PIF read DMA and returns its result. Holds the PIF lock for the whole sequence. */ s32 osContStartReadData(s32 msgQueue)
{
    s32 ret;

    __osSiGetAccess();
    if (gPfsReqState != 1) {
        packContReadData();
        __osSiRawStartDma(1, gContPif);
        osRecvMesg(msgQueue, 0, 1);
    }
    ret = __osSiRawStartDma(0, gContPif);
    gPfsReqState = 1;
    __osSiRelAccess();
    return ret;
}

