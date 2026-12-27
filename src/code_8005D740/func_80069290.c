#include "common.h"

/* identical to func_8002F2F0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019F3E0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D1AE0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CEF0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AE70 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080BD0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099630 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initDmaPool in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct DmaBuf {
    struct DmaBuf *f0;
    struct DmaBuf *f4;
    s32 f8;
    s32 fC;
    s32 f10;
} DmaBuf;
s32 osCartRomInit(void);
s32 func_80069B9C(s32);
void func_80069BF0(DmaBuf *, s32, s32);
void osCreateMesgQueue(void *, s32, s32);
s32 func_800694D4(void);
extern s32 D_800BB2C0;
extern DmaBuf *D_800BB2C4;
extern DmaBuf *D_800BB2C8;
extern s32 D_800BB2CC;
extern s32 D_800BB2D0;
extern s32 D_800BB2D4;
extern s32 D_800BB2D8;
extern u8 D_800BB2E0[];
extern s32 D_800BB2F8;

/* Sets up the DMA block pool: allocates blockCount blocks, each with its own bufSize buffer, links them into the free list, and creates the DMA message queue. Returns the DMA read function. */ void *func_80069290(s32 blockCount, s32 bufSize) {
    s32 i;

    D_800BB2F8 = osCartRomInit();
    D_800BB2CC = func_80069B9C(blockCount * 48);
    D_800BB2D0 = func_80069B9C(blockCount * 8);
    D_800BB2C8 = (DmaBuf *)func_80069B9C(blockCount * sizeof(DmaBuf));
    func_80069BF0(D_800BB2C8, 0, blockCount * sizeof(DmaBuf));
    for (i = 0; i < blockCount - 1; i++) {
        D_800BB2C8[i].f4 = &D_800BB2C8[i] + 1;
        D_800BB2C8[i + 1].f0 = &D_800BB2C8[i];
        D_800BB2C8[i].f10 = func_80069B9C(bufSize);
        D_800BB2C8[i].fC = -1;
    }
    D_800BB2C8[i].f10 = func_80069B9C(bufSize);
    D_800BB2C8[i].fC = -1;
    D_800BB2D4 = bufSize;
    D_800BB2D8 = 0;
    D_800BB2C0 = 0;
    D_800BB2C4 = D_800BB2C8;
    osCreateMesgQueue(D_800BB2E0, D_800BB2D0, blockCount * 2);
    return func_800694D4;
}
