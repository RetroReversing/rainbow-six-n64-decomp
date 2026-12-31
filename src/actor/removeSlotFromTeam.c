#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

/* Removes a slot from a team group: finds its index in the group, shifts the later entries down, clears the last entry, decrements the group count, and marks the slot's item as unused (id -1). */ void removeSlotFromTeam(s32 groupIdx, s32 itemIdx) {
    s32 i;
    s32 count = gSlotTeams.groups[groupIdx].count;

    for (i = 0; i < count; i++) {
        if (gSlotTeams.groups[groupIdx].items[i] == itemIdx) {
            break;
        }
    }
    for (; i < count - 1; i++) {
        gSlotTeams.groups[groupIdx].items[i] = gSlotTeams.groups[groupIdx].items[i + 1];
    }
    gSlotTeams.groups[groupIdx].items[i] = -1;
    gSlotTeams.groups[groupIdx].count--;
    gSlotTeams.items[itemIdx].id = -1;
}

