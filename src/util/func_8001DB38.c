#include "common_local_source_940597838309.h"

typedef struct Blk {
    u32 start;
    s32 size;
    struct Blk *next;
} Blk;

extern Blk *heapFreeList;
extern Blk *heapAllocList;
extern s32 heapBytesUsed;
extern s32 heapBytesFree;
Blk *blockPoolAlloc(void);

/* Allocates requestedSize bytes at addr (rounded to 8, with a 4-byte guard word) out of the free list. Splits the free block around the allocation, returns the start address, or 0 if no free block covers it. */ u32 heapAllocAt(u32 addr, u32 requestedSize) {
    Blk *prevFree;
    Blk *freeBlk;
    Blk *newBlk;
    u32 allocSize;
    u32 allocStart;
    u32 allocEnd;

    prevFree = NULL;
    freeBlk = heapFreeList;
    allocSize = (requestedSize + 0xB) & ~7;
    allocStart = (addr + 7) & ~7;
    if (freeBlk == NULL) {
        return 0;
    }
    allocEnd = allocStart + allocSize;
    while (freeBlk != NULL) {
        if (allocStart >= freeBlk->start) {
            if (freeBlk->start + freeBlk->size < allocEnd) {
                prevFree = freeBlk;
                freeBlk = freeBlk->next;
                continue;
            }
            if (prevFree != NULL) {
            prevFree->next = freeBlk->next;
    } else {
            heapFreeList = freeBlk->next;
    }
    if (allocStart != (u32)freeBlk) {
            newBlk = blockPoolAlloc();
            newBlk->start = freeBlk->start;
            newBlk->size = allocStart - freeBlk->start;
            newBlk->next = heapFreeList;
            heapFreeList = newBlk;
    }
    if (freeBlk->start + freeBlk->size != allocEnd) {
            newBlk = blockPoolAlloc();
            newBlk->start = allocEnd;
            newBlk->size = freeBlk->start + freeBlk->size - allocEnd;
            newBlk->next = heapFreeList;
            heapFreeList = newBlk;
    }
    freeBlk->start = allocStart;
    freeBlk->size = allocSize;
    freeBlk->next = heapAllocList;
    heapAllocList = freeBlk;
    heapBytesUsed += allocSize;
    heapBytesFree -= allocSize;
    *(u32 *)(freeBlk->start + freeBlk->size - 4) = 0xDEADDEAD;
    return allocStart;


        }
        prevFree = freeBlk;
        freeBlk = freeBlk->next;
    }
    return 0;
}
