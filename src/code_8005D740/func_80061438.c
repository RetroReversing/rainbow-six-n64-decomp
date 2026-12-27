#include "common.h"

typedef struct {
    s16 id;
    u8 pad2[0xC];
} Item;

typedef struct {
    s16 count;
    s16 items[0x33];
} Group;

typedef struct {
    Item items[0x14];
    Group groups[1];
} State;

extern State D_800C1C58;

s32 func_80061438(s32 groupIdx, s32 itemIdx) {
    s16 count = D_800C1C58.groups[groupIdx].count;

    if (count == 2) {
        return 0;
    }
    D_800C1C58.groups[groupIdx].items[count] = itemIdx;
    D_800C1C58.groups[groupIdx].count++;
    D_800C1C58.items[itemIdx].id = groupIdx;
    return 1;
}
