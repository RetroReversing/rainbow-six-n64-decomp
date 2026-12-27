#include "common_local_source_940597838499.h"

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad1[4];
    s32 resId;
} Inner;

typedef struct {
    u8 pad0[0x80];
    Inner *inner;
} Slot;

typedef struct {
    Slot slots[4];
    s16 out[3];
} Manager;

extern Manager *D_800BFB6C;
s32 getTexTable(s32);
s32 scrollTexCoords(s32, s16 *, s32);

void func_8002AB3C(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_800BFB6C->slots[i + 1].inner->flags & 1) {
            scrollTexCoords(getTexTable(D_800BFB6C->slots[i + 1].inner->resId + 0x200000), &D_800BFB6C->out[i], 0x10);
        } else {
            D_800BFB6C->out[i] = 0;
        }
    }
}
