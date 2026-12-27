#include "common_local_source_940597839343.h"

extern void func_8001FCF0(void *dst, s32 val, s32 n);

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
} Item;

typedef struct {
    s16 count;
    s16 slot[2];
    s16 pad6;
    u8 data[0x58];
    u8 pad60[0x8];
} Group;

typedef struct {
    Item items[0x14];
    Group groups[4];
    u8 pad2B8[0x6];
    s16 extra[2];
    s16 count2;
    s16 arr2[4];
} State;

extern State D_800C1C58;

void func_800609E8(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 0x14; i++) {
        D_800C1C58.items[i].f0 = -1;
        D_800C1C58.items[i].f4 = -1;
        D_800C1C58.items[i].f6 = -1;
        D_800C1C58.items[i].f8 = -1;
        D_800C1C58.items[i].fA = -1;
        D_800C1C58.items[i].fC = -1;
    }
    for (i = 0; i < 4; i++) {
        D_800C1C58.groups[i].count = 0;
        for (j = 1; j >= 0; j--) {
            D_800C1C58.groups[i].slot[j] = -1;
        }
        func_8001FCF0(D_800C1C58.groups[i].data, 0, 0x58);
    }
    for (i = 0; i < 2; i++) {
        D_800C1C58.extra[i] = -1;
    }
    D_800C1C58.count2 = 0;
    for (i = 0; i < 4; i++) {
        D_800C1C58.arr2[i] = -1;
    }
    D_800C1C58.items[8].f2 = 0;
    D_800C1C58.items[9].f2 = 0;
    D_800C1C58.items[12].f2 = 0;
    D_800C1C58.items[13].f2 = 0;
    D_800C1C58.items[14].f2 = 0;
    D_800C1C58.items[15].f2 = 0;
    D_800C1C58.items[18].f2 = 0;
    D_800C1C58.items[19].f2 = 0;
}
