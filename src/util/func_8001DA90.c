#include "common_local_source_940597838307.h"

typedef struct PoolBlock {
    s32 unk0;
    s32 unk4;
    struct PoolBlock *next;
} PoolBlock;

extern PoolBlock *blockPoolFreeList;
extern s32 blockPoolFreeCount;

/* Returns a block to the front of the free block-pool list. */
void blockPoolFree(PoolBlock *block) {
    block->next = blockPoolFreeList;
    blockPoolFreeList = block;
    blockPoolFreeCount++;
}
