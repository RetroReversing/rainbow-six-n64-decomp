#include "common.h"

/* identical to __osPfsGetStatus in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B510 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C320 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073240 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084D40 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC6C0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005AA70 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_800A3B34;
extern u8 gContPifRam[];
s32 __osSiRawStartDma(s32, void *);
s32 __osPfsRequestOneChannel(s32);
s32 __osPfsGetOneChannelData(s32, void *);
s32 osRecvMesg(s32, void *, s32);

/* Requests the pak status for a channel and returns a code: 2 for a bad pak, 1 for a changed or unready pak, 4 for a pak with a no-bank flag, otherwise the DMA result. */ s32 __osPfsGetStatus(s32 mq, s32 channel) {
    u8 status[8];
    u8 dummy[8];
    s32 dmaResult;

    __osPfsRequestOneChannel(channel);
    __osSiRawStartDma(1, gContPifRam);
    osRecvMesg(mq, dummy, 1);
    dmaResult = __osSiRawStartDma(0, gContPifRam);
    osRecvMesg(mq, dummy, 1);
    __osPfsGetOneChannelData(channel, status);
    if ((status[2] & 1) && (status[2] & 2)) {
        return 2;
    }
    if ((*(u16 *)&status[2] & 0x1FF) != 0x100) {
        return 1;
    }
    if (status[2] & 4) {
        return 4;
    }
    return dmaResult;
}
