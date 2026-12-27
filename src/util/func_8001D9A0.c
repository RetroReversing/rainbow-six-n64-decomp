#include "common_local_source_940597838305.h"

typedef struct Node { s32 a; s32 b; struct Node *next; } Node;
extern Node gWorld[0x401];
extern Node *blockPoolFreeList;
extern s32 heapSize;
extern s32 heapOutOfMemoryHook;
extern void *heapFreeList;
extern s32 heapAllocList;
extern s32 heapBytesUsed;
extern s32 heapBytesFree;
extern s32 blockPoolFreeCount;
void pushHeapMode(s32);
s32 hasExpansionRam(void);

/* Sets up the heap: links the 0x400 spare nodes in gWorld into a free list, resets the counters and records the out-of-memory hook. The heap is 8 MB when the expansion RAM is present, otherwise 4 MB. */
void initHeap(s32 outOfMemoryHook) {
    s32 i;
    pushHeapMode(1);
    for (i = 0; i < 0x400; i++) {
        gWorld[i].next = &gWorld[i + 1];
    }
    blockPoolFreeList = &gWorld[0];
    gWorld[0x400].next = NULL;
    heapFreeList = NULL;
    heapAllocList = 0;
    heapBytesUsed = 0;
    heapBytesFree = 0;
    blockPoolFreeCount = 0x400;
    heapOutOfMemoryHook = outOfMemoryHook;
    if (hasExpansionRam()) {
        heapSize = 0x800000;
    } else {
        heapSize = 0x400000;
    }
}
