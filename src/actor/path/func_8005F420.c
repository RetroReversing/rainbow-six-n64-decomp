#include "common.h"

typedef struct {
    u8 b[0xC];
} Item;

extern s32 gPathNodeNext;
extern Item gPathNodePool[];

/**
 * Hands out path nodes from a fixed ring pool, reusing the oldest node once the pool is full.
 */
Item *allocPathNode(void) {
    if (gPathNodeNext == 0x800) {
        gPathNodeNext = 0;
    }
    return &gPathNodePool[gPathNodeNext++];
}
