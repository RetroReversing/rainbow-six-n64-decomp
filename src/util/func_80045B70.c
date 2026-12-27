#include "common_local_source_940597838969.h"

extern u8 D_800B3CFC[];
extern void *gPoolSnapshots;
void *slabAlloc(s32, s32);
s32 nodeListPushFront(void **, void *);
void *memcpy(void *, const void *, u32);

/* Takes a 64-byte sample of the default table at D_800B3CFC (every 16th byte), copies it into a new slab block and pushes that block onto gPoolSnapshots. */ void initSceneDefaults(void) {
    u8 sample[0x40];
    s32 i;
    u8 *cursor;
    void *node;

    cursor = sample;
    for (i = 0; i < 0x400; i += 0x10) {
        *cursor++ = D_800B3CFC[i];
    }
    node = slabAlloc(0x40, 0);
    memcpy(node, sample, 0x40);
    nodeListPushFront(&gPoolSnapshots, node);
}
