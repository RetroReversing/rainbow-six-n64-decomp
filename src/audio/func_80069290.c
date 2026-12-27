#include "common.h"

typedef struct DmaBuf {
    struct DmaBuf *f0;
    struct DmaBuf *f4;
    s32 f8;
    s32 fC;
    s32 f10;
} DmaBuf;
s32 osCartRomInit(void);
s32 audioHeapAlloc(s32);
void memsetBytes(DmaBuf *, s32, s32);
void osCreateMesgQueue(void *, s32, s32);
s32 getRomToRamAddrPtr(void);
extern s32 gDmaCacheHead;
extern DmaBuf *gDmaCacheFree;
extern DmaBuf *gDmaBlocks;
extern s32 gDmaIoMesgs;
extern s32 gDmaMsgBuf;
extern s32 gDmaBlockSize;
extern s32 gDmaMsgIndex;
extern u8 gDmaQueue[];
extern s32 gCartPiHandle;

/* Sets up the DMA block pool: allocates blockCount blocks, each with its own bufSize buffer, links them into the free list, and creates the DMA message queue. Returns the DMA read function. */
void *initDmaPool(s32 blockCount, s32 bufSize) {
    s32 blockIdx;

    gCartPiHandle = osCartRomInit();
    gDmaIoMesgs = audioHeapAlloc(blockCount * 48);
    gDmaMsgBuf = audioHeapAlloc(blockCount * 8);
    gDmaBlocks = (DmaBuf *)audioHeapAlloc(blockCount * sizeof(DmaBuf));
    memsetBytes(gDmaBlocks, 0, blockCount * sizeof(DmaBuf));
    for (blockIdx = 0; blockIdx < blockCount - 1; blockIdx++) {
        gDmaBlocks[blockIdx].f4 = &gDmaBlocks[blockIdx] + 1;
        gDmaBlocks[blockIdx + 1].f0 = &gDmaBlocks[blockIdx];
        gDmaBlocks[blockIdx].f10 = audioHeapAlloc(bufSize);
        gDmaBlocks[blockIdx].fC = -1;
    }
    gDmaBlocks[blockIdx].f10 = audioHeapAlloc(bufSize);
    gDmaBlocks[blockIdx].fC = -1;
    gDmaBlockSize = bufSize;
    gDmaMsgIndex = 0;
    gDmaCacheHead = 0;
    gDmaCacheFree = gDmaBlocks;
    osCreateMesgQueue(gDmaQueue, gDmaMsgBuf, blockCount * 2);
    return getRomToRamAddrPtr;
}
