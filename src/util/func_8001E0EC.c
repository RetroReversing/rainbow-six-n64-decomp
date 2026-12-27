#include "common_local_source_940597838312.h"

typedef struct Block {
    s32 addr;
    s32 size;
    struct Block *next;
} Block;

extern Block *heapFreeList;
void blockPoolFree(Block *block);

/* Merges a block being freed with any free-list neighbours that touch it, before the block goes back to the pool. Neighbours are unlinked from heapFreeList and returned to the block pool. */ void mergeFreeBlocks(Block *freed) {
    Block *cur = heapFreeList;
    Block *prev = NULL;

    while (cur != NULL) {
        if (freed->addr == cur->addr + cur->size) {
            freed->addr = cur->addr;
            freed->size += cur->size;
            if (prev != NULL) {
                prev->next = cur->next;
            } else {
                heapFreeList = cur->next;
            }
            blockPoolFree(cur);
            if (prev != NULL) {
                cur = prev->next;
            } else {
                cur = heapFreeList;
            }
        } else if (cur->addr == freed->addr + freed->size) {
            freed->size += cur->size;
            if (prev != NULL) {
                prev->next = cur->next;
            } else {
                heapFreeList = cur->next;
            }
            blockPoolFree(cur);
            if (prev != NULL) {
                cur = prev->next;
            } else {
                cur = heapFreeList;
            }
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
}
