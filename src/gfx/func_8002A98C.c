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
void scrollTexCoordsU(s32, s16 *, s32);

extern GameState *gFixedObjs;

/* Updates texture scrolling for the 16 fixed objects: object 0 is scrolled with mode 2, the rest with mode 8. Each is scrolled only while its descriptor's flag bit 0 is set, otherwise its offset is reset to 0. */ /* Updates texture scrolling for the 16 fixed objects: object 0 scrolls with table 2, the rest with a step of 8. A scroll stops when its descriptor's flag bit 0 is clear. */ void updateFixedObjScroll(void) {
    s32 i;
    Entry *entry;
    Desc *desc;

    entry = &gFixedObjs->entries[0];
    desc = entry->desc;
    if (desc->flags & 1) {
        scrollTexCoords(getTexTable(desc->offset + 0x200000), &gFixedObjs->values[0], 2);
    } else {
        gFixedObjs->values[0] = 0;
    }
    for (i = 0; i < 15; i++) {
        entry = &gFixedObjs->entries[i + 1];
        desc = entry->desc;
        if (desc->flags & 1) {
            scrollTexCoordsU(getTexTable(desc->offset + 0x200000), &gFixedObjs->values[i + 1], 8);
        } else {
            *(gFixedObjs->values + i + 1) = 0;
        }
    }
}
