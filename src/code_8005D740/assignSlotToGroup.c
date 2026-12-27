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

extern State gSlotTeams;

s32 assignSlotToGroup(s32 groupIdx, s32 itemIdx) {
    s16 count = gSlotTeams.groups[groupIdx].count;

    if (count == 2) {
        return 0;
    }
    gSlotTeams.groups[groupIdx].items[count] = itemIdx;
    gSlotTeams.groups[groupIdx].count++;
    gSlotTeams.items[itemIdx].id = groupIdx;
    return 1;
}
