#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to osPfsFreeBlocks in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B34E0_code_800AE210 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BD70 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800847A0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAA48 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005A4D0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001CA10 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078170 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A900 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osCheckId(void *arg0);
s32 __osPfsRWInode(void *arg0, u16 *arg1, s32 arg2, s32 arg3);
typedef struct {
    u32 unk0;
    u8 pad[0x5C];
    s32 unk60;
    u8 unk64;
} S0A900;

s32 __osCheckId(void *arg0);
s32 __osPfsRWInode(void *arg0, u16 *arg1, s32 arg2, s32 arg3);

/* Counts the free controller-pak blocks by scanning every inode table, and stores the free space in bytes. */ s32 osPfsFreeBlocks(S0A900 *arg0, s32 *arg1) {
    u16 inodeBuf[128];
    u32 i;
    s32 j;
    s32 start;
    u32 k;
    u32 freeBlocks;
    s32 r;

    freeBlocks = 0;
    if ((arg0->unk0 & 1) == 0) {
        return 5;
    }
    if (__osCheckId(arg0) == 2) {
        return 2;
    }
    i = 0;
    if (freeBlocks < arg0->unk64) {
        do {
            k = i & 0xFF;
            r = __osPfsRWInode(arg0, inodeBuf, 0, k);
            if (r != 0) {
                return r;
            }
            start = k ? 1 : arg0->unk60;
            for (j = start; j < 0x80; j++) {
                freeBlocks += (inodeBuf[j] == 3);
            }
            i++;
        } while ((i & 0xFF) < arg0->unk64);
    }
    *arg1 = freeBlocks << 8;
    return 0;
}

