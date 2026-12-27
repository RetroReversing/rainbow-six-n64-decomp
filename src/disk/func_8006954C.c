#include "common.h"

typedef struct OSMesgQueue OSMesgQueue;
typedef struct OSPiHandle OSPiHandle;
typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    OSMesgQueue *retQueue;
} OSIoMesgHdr;
typedef struct {
    OSIoMesgHdr hdr;
    void *dramAddr;
    u32 devAddr;
    u32 size;
    OSPiHandle *piHandle;
} OSIoMesg;
s32 osEPiStartDma(OSPiHandle *, OSIoMesg *, s32);

typedef struct DmaBlock {
    struct DmaBlock *prev;
    struct DmaBlock *next;
    s32 state;
    u32 addr;
    void *buf;
} DmaBlock;

extern u32 gDmaFlags;
extern DmaBlock *gDmaCacheHead;
extern DmaBlock *gDmaCacheFree;
extern OSIoMesg *gDmaIoMesgs;
extern u32 gDmaBlockSize;
extern s32 gDmaMsgIndex;
extern OSMesgQueue gDmaQueue;
extern OSPiHandle *gCartPiHandle;
extern OSPiHandle *gAltPiHandle;

/* Returns a DMA cache block holding ROM bytes [romAddr, romAddr + size). If no
 * cached block covers the range, takes one from the free list, links it into the
 * in-use list in address order and starts its DMA. Returns NULL when cached reads
 * are disabled, and the head block when the free list is empty. */
DmaBlock *dmaCacheGet(u32 romAddr, s32 size) {
    OSPiHandle *piHandle;
    DmaBlock *node;
    DmaBlock *prev;
    DmaBlock *newBlock;
    OSIoMesg *dmaMsg;
    u32 romEnd;

    if ((romAddr & 0xFF000000) == 0xFF000000) {
        piHandle = gAltPiHandle;
        romAddr &= 0xFFFFFF;
        romAddr += 0x140000;
    } else {
        if (gDmaFlags & 1) {
            return 0;
        }
        piHandle = gCartPiHandle;
    }
    romEnd = romAddr + size;
    prev = 0;
    for (node = gDmaCacheHead; node != 0; node = node->next) {
        if (romAddr < node->addr) {
            break;
        }
        if (node->addr + gDmaBlockSize >= romEnd) {
            return node;
        }
        prev = node;
    }
    newBlock = gDmaCacheFree;
    if (newBlock == 0) {
        return gDmaCacheHead;
    }
    gDmaCacheFree = newBlock->next;
    if (prev != 0) {
        newBlock->next = prev->next;
        if (newBlock->next != 0) {
            newBlock->next->prev = newBlock;
        }
        newBlock->prev = prev;
        prev->next = newBlock;
    } else {
        newBlock->prev = 0;
        newBlock->next = gDmaCacheHead;
        if (gDmaCacheHead != 0) {
            gDmaCacheHead->prev = newBlock;
        }
        gDmaCacheHead = newBlock;
    }
    newBlock->addr = romAddr & ~1;
    newBlock->state = 2;
    dmaMsg = &gDmaIoMesgs[gDmaMsgIndex++];
    dmaMsg->hdr.pri = 0;
    dmaMsg->hdr.retQueue = &gDmaQueue;
    dmaMsg->dramAddr = newBlock->buf;
    dmaMsg->devAddr = newBlock->addr;
    dmaMsg->size = gDmaBlockSize;
    osEPiStartDma(piHandle, dmaMsg, 0);
    return newBlock;
}
