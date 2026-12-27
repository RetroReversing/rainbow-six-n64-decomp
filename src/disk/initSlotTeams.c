#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern void memSet(void *dst, s32 val, s32 n);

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

extern State gSlotTeams;

/* Resets the slot-team table to empty: item ids and group slots to -1, group data cleared, and the flags at items 8, 9, 12-15, 18 and 19 set to 0. */ void initSlotTeams(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 0x14; i++) {
        gSlotTeams.items[i].f0 = -1;
        gSlotTeams.items[i].f4 = -1;
        gSlotTeams.items[i].f6 = -1;
        gSlotTeams.items[i].f8 = -1;
        gSlotTeams.items[i].fA = -1;
        gSlotTeams.items[i].fC = -1;
    }
    for (i = 0; i < 4; i++) {
        gSlotTeams.groups[i].count = 0;
        for (j = 1; j >= 0; j--) {
            gSlotTeams.groups[i].slot[j] = -1;
        }
        memSet(gSlotTeams.groups[i].data, 0, 0x58);
    }
    for (i = 0; i < 2; i++) {
        gSlotTeams.extra[i] = -1;
    }
    gSlotTeams.count2 = 0;
    for (i = 0; i < 4; i++) {
        gSlotTeams.arr2[i] = -1;
    }
    gSlotTeams.items[8].f2 = 0;
    gSlotTeams.items[9].f2 = 0;
    gSlotTeams.items[12].f2 = 0;
    gSlotTeams.items[13].f2 = 0;
    gSlotTeams.items[14].f2 = 0;
    gSlotTeams.items[15].f2 = 0;
    gSlotTeams.items[18].f2 = 0;
    gSlotTeams.items[19].f2 = 0;
}

