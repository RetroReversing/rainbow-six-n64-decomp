#include "common.h"

/* identical to __osBlockSum in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B430C_code_800AE210 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B4A4 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083BEC in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_802DCA1C in Shadowman (matched), with its names changed by decompdecomp */
s32 __osContRamRead(s32, s32, u16, s32 *);
s32 __osSumcalc(s32 *, s32);
s32 __osPfsSelectBank(void *);

/* Adds up the checksum of one 256-byte block of controller pak data (eight 32-byte pages) into sum. Sets the busy flag around the reads. */ s32 __osBlockSum(void *pfs, u8 block, u16 *sum, s8 busy) {
    s32 page[8];
    s32 i;
    s32 r;

    *(s8 *)((char *)pfs + 0x65) = busy;
    r = __osPfsSelectBank(pfs);
    if (r != 0) {
        return r;
    }
    for (i = 0; i < 8; i++) {
        r = __osContRamRead(*(s32 *)((char *)pfs + 4), *(s32 *)((char *)pfs + 8), ((block & 0xFF) * 8) + i, page);
        if (r != 0) {
            *(s8 *)((char *)pfs + 0x65) = 0;
            __osPfsSelectBank(pfs);
            return r;
        }
        *sum += __osSumcalc(page, 0x20);
    }
    *(s8 *)((char *)pfs + 0x65) = 0;
    return __osPfsSelectBank(pfs);
}
