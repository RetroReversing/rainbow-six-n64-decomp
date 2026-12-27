#include "common_local_source_940597839354.h"

void func_800614C4(s32, s32);

typedef struct {
    s16 id;
    u8 pad2[0xC];
} Item;

typedef struct {
    s16 count;
    s16 items[4];
} List;

typedef struct {
    Item items[0x14];
    u8 pad118[0x2C2 - 0x118];
    List list;
} State;

extern State D_800C1C58;

void func_80061354(s32 arg0) {
    s32 i;
    s32 count = D_800C1C58.list.count;

    for (i = 0; i < count; i++) {
        if (D_800C1C58.list.items[i] == arg0) {
            break;
        }
    }
    for (; i < count - 1; i++) {
        D_800C1C58.list.items[i] = D_800C1C58.list.items[i + 1];
    }
    D_800C1C58.list.items[i] = -1;
    D_800C1C58.list.count--;
    if (D_800C1C58.items[arg0].id != -1) {
        func_800614C4(D_800C1C58.items[arg0].id, arg0);
    }
}
