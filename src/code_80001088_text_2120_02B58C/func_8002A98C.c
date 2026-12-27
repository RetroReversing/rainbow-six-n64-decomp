#include "common_local_source_940597838496.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[4];
    s32 offset;
} Desc;

typedef struct {
    u8 pad0[0x80];
    Desc *desc;
} Entry;

typedef struct {
    Entry entries[16];
    s16 values[16];
} GameState;

s32 func_80021F50(s32);
void func_80028624(s32, s16 *, s32);
void func_8002858C(s32, s16 *, s32);

extern GameState *D_800E5FB0;

void func_8002A98C(void) {
    s32 i;
    Entry *e;
    Desc *desc;

    e = &D_800E5FB0->entries[0];
    desc = e->desc;
    if (desc->flags & 1) {
        func_80028624(func_80021F50(desc->offset + 0x200000), &D_800E5FB0->values[0], 2);
    } else {
        D_800E5FB0->values[0] = 0;
    }
    for (i = 0; i < 15; i++) {
        e = &D_800E5FB0->entries[i + 1];
        desc = e->desc;
        if (desc->flags & 1) {
            func_8002858C(func_80021F50(desc->offset + 0x200000), &D_800E5FB0->values[i + 1], 8);
        } else {
            *(D_800E5FB0->values + i + 1) = 0;
        }
    }
}
