#include "common.h"

/* adapted from similar verified C in __MusIntDmaSample in RALLY CHALLENGE (matched), with its names changed by decompdecomp */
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

extern u32 D_800E0FA4;
extern DmaBlock *D_800BB2C0;
extern DmaBlock *D_800BB2C4;
extern OSIoMesg *D_800BB2CC;
extern u32 D_800BB2D4;
extern s32 D_800BB2D8;
extern OSMesgQueue D_800BB2E0;
extern OSPiHandle *D_800BB2F8;
extern OSPiHandle *D_800C1F48;

DmaBlock *func_8006954C(u32 addr, s32 len) {
    OSPiHandle *handle;
    DmaBlock *node;
    DmaBlock *prev;
    DmaBlock *newBlock;
    OSIoMesg *dmaMsg;
    u32 end;

    if ((addr & 0xFF000000) == 0xFF000000) {
        handle = D_800C1F48;
        addr &= 0xFFFFFF;
        addr += 0x140000;
    } else {
        if (D_800E0FA4 & 1) {
            return 0;
        }
        handle = D_800BB2F8;
    }
    end = addr + len;
    prev = 0;
    for (node = D_800BB2C0; node != 0; node = node->next) {
        if (addr < node->addr) {
            break;
        }
        if (node->addr + D_800BB2D4 >= end) {
            return node;
        }
        prev = node;
    }
    newBlock = D_800BB2C4;
    if (newBlock == 0) {
        return D_800BB2C0;
    }
    D_800BB2C4 = newBlock->next;
    if (prev != 0) {
        newBlock->next = prev->next;
        if (newBlock->next != 0) {
            newBlock->next->prev = newBlock;
        }
        newBlock->prev = prev;
        prev->next = newBlock;
    } else {
        newBlock->prev = 0;
        newBlock->next = D_800BB2C0;
        if (D_800BB2C0 != 0) {
            D_800BB2C0->prev = newBlock;
        }
        D_800BB2C0 = newBlock;
    }
    newBlock->addr = addr & ~1;
    newBlock->state = 2;
    dmaMsg = &D_800BB2CC[D_800BB2D8++];
    dmaMsg->hdr.pri = 0;
    dmaMsg->hdr.retQueue = &D_800BB2E0;
    dmaMsg->dramAddr = newBlock->buf;
    dmaMsg->devAddr = newBlock->addr;
    dmaMsg->size = D_800BB2D4;
    osEPiStartDma(handle, dmaMsg, 0);
    return newBlock;
}
