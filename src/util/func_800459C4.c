#include "common_local_source_940597838968.h"

typedef struct {
    s16 size;
    u8 pad2[2];
    s32 tag;
    u8 *base;
    u8 count;
    u8 padD[3];
} Slab;

typedef struct {
    u8 pad0[0x246C0];
    Slab slabs[64];
} GameData;

u8 *heapAlloc(s32);
void onSlabPoolFull(void);
void osAssertFail(void *, void *, s32);

extern s32 D_8008C620;
extern s32 D_8008C624;
extern GameData gRenderState;

/* Returns the next block of the given size and tag from the slab pool, opening a new slab in a free entry when none matches; returns NULL when no entry is free. */ u8 * slabAlloc(s16 size, s32 tag) {
    s32 i;
    s32 freeIdx;
    if (size <= 0) {
        osAssertFail(&D_8008C620, &D_8008C624, 0x34);
    }
    if (size >= 0x80) {
        osAssertFail(&D_8008C620, &D_8008C624, 0x35);
    }
    freeIdx = -1;
    for (i = 0; i < 64; i++) {
        if (gRenderState.slabs[i].size == size && gRenderState.slabs[i].tag == tag && gRenderState.slabs[i].count < 64) {
            break;
        }
        if (gRenderState.slabs[i].size == 0) {
            freeIdx = i;
        }
    }
    if (gRenderState.slabs[i].size != size) {
        if (freeIdx == -1) {
            onSlabPoolFull();
            return 0;
        }
        gRenderState.slabs[freeIdx].size = size;
        gRenderState.slabs[freeIdx].tag = tag;
        gRenderState.slabs[freeIdx].base = heapAlloc(size << 6);
        i = freeIdx;
    }
    return gRenderState.slabs[i].base + (gRenderState.slabs[i].count++ * gRenderState.slabs[i].size);
}
