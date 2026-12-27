#include "common.h"

/* identical to __osPfsRequestOneChannel in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B5F0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C400 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073320 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A830 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osPfsRequestOneChannel in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 gPfsPifFlag;
extern s8 gPfsReqState;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count
 * bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the
 * 0xFE terminator. The word at PIF offset 0x3C is set to 1 as the request flag. */
/* Writes one controller-pak request into the PIF RAM buffer: zeroCount zero bytes, the 6-byte command header, then the 0xFE terminator; sets the PIF flag word to 1. */ void __osPfsRequestOneChannel(s32 zeroCount) {
    s32 n;
    Pack6 header;
    Pack6 *pifBuf;
    s32 *pifFlag;
    u8 fillByte;
    s8 pad[8];

    pifFlag = &gPfsPifFlag;
    pifBuf = (Pack6 *)((s8 *)pifFlag - 0x3C);
    n = 0;
    *pifFlag = 1;
    header.a = 1;
    header.b = 3;
    gPfsReqState = 0;
    header.c = 0;
    fillByte = 0xFF;
    header.d = fillByte;
    header.e = fillByte;
    header.f = fillByte;
    if (zeroCount > 0) {
        do {
            *(s8 *)pifBuf = 0;
            n++;
            pifBuf = (Pack6 *)((s8 *)pifBuf + 1);
        } while (n < zeroCount);
    }
    *pifBuf = header;
    ((u8 *)pifBuf)[6] = 0xFE;
}
