#include "common_local_source_940597839356.h"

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

void func_800614C4(s32 groupIdx, s32 itemIdx) {
    s32 i;
    s32 count = D_800C1C58.groups[groupIdx].count;

    for (i = 0; i < count; i++) {
        if (D_800C1C58.groups[groupIdx].items[i] == itemIdx) {
            break;
        }
    }
    for (; i < count - 1; i++) {
        D_800C1C58.groups[groupIdx].items[i] = D_800C1C58.groups[groupIdx].items[i + 1];
    }
    D_800C1C58.groups[groupIdx].items[i] = -1;
    D_800C1C58.groups[groupIdx].count--;
    D_800C1C58.items[itemIdx].id = -1;
}
