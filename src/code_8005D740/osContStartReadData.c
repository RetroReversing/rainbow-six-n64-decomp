#include "common.h"

/* identical to func_80077100 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E180 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800470A0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025080 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BB30 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A9D0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072C90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800BF700[];
extern u8 D_800CCF08;
s32 osRecvMesg(s32, s32, s32);
void func_800767B4(void);
void func_80076820(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
s32 osContStartReadData(s32 mq)
{
    s32 ret;

    func_800767B4();
    if (D_800CCF08 != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, D_800BF700);
        osRecvMesg(mq, 0, 1);
    }
    ret = __osSiRawStartDma(0, D_800BF700);
    D_800CCF08 = 1;
    func_80076820();
    return ret;
}
