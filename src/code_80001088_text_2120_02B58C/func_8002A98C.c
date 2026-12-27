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

s32 getTexTable(s32);
void scrollTexCoords(s32, s16 *, s32);
void func_8002858C(s32, s16 *, s32);

extern GameState *gFixedObjs;

void func_8002A98C(void) {
    s32 i;
    Entry *e;
    Desc *desc;

    e = &gFixedObjs->entries[0];
    desc = e->desc;
    if (desc->flags & 1) {
        scrollTexCoords(getTexTable(desc->offset + 0x200000), &gFixedObjs->values[0], 2);
    } else {
        gFixedObjs->values[0] = 0;
    }
    for (i = 0; i < 15; i++) {
        e = &gFixedObjs->entries[i + 1];
        desc = e->desc;
        if (desc->flags & 1) {
            func_8002858C(getTexTable(desc->offset + 0x200000), &gFixedObjs->values[i + 1], 8);
        } else {
            *(gFixedObjs->values + i + 1) = 0;
        }
    }
}
