#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to osContStartQuery in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024FE0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006ADD0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A930 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069DF0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartQuery in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 __osSiGetAccess();
extern s32 __osSiRelAccess();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 gContPif[];
extern u8 gPfsReqState;

/* Starts a controller status query on the message queue mq. If gPfsReqState is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears gPfsReqState, and returns the read's status. */
/* Starts a controller status query on the message queue mq: takes the SI bus, sends any pending PIF request and waits for its reply, then reads the PIF RAM result and releases the bus. */ s32 osContStartQuery(s32 mq)
{
    s32 status;

    __osSiGetAccess();
    if (gPfsReqState != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, gContPif);
        osRecvMesg(mq, 0, 1);
    }
    status = __osSiRawStartDma(0, gContPif);
    gPfsReqState = 0;
    __osSiRelAccess();
    return status;
}

