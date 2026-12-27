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

u8 *func_8001DCD8(s32);
void func_80045E9C(void);
void func_8006BB00(void *, void *, s32);

extern s32 D_8008C620;
extern s32 D_8008C624;
extern GameData gRenderState;

u8 * func_800459C4(s16 size, s32 tag) {
    s32 i;
    s32 free_idx;
    if (size <= 0) {
        func_8006BB00(&D_8008C620, &D_8008C624, 0x34);
    }
    if (size >= 0x80) {
        func_8006BB00(&D_8008C620, &D_8008C624, 0x35);
    }
    free_idx = -1;
    for (i = 0; i < 64; i++) {
        if (gRenderState.slabs[i].size == size && gRenderState.slabs[i].tag == tag && gRenderState.slabs[i].count < 64) {
            break;
        }
        if (gRenderState.slabs[i].size == 0) {
            free_idx = i;
        }
    }
    if (gRenderState.slabs[i].size != size) {
        if (free_idx == -1) {
            func_80045E9C();
            return 0;
        }
        gRenderState.slabs[free_idx].size = size;
        gRenderState.slabs[free_idx].tag = tag;
        gRenderState.slabs[free_idx].base = func_8001DCD8(size << 6);
        i = free_idx;
    }
    return gRenderState.slabs[i].base + (gRenderState.slabs[i].count++ * gRenderState.slabs[i].size);
}
