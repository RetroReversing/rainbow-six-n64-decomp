#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
void removeSlotFromTeam(s32, s32);

typedef struct {
    s16 teamIdx;
    u8 pad2[0xC];
} Slot;

typedef struct {
    s16 count;
    s16 slotIdxs[4];
} SlotList;

typedef struct {
    Slot slots[0x14];
    u8 pad118[0x2C2 - 0x118];
    SlotList teamSlots;
} State;

extern State gSlotTeams;

/* Removes a slot from the team slot list, shifting later entries down. If the slot still has a team assigned, that team link is cleared too. */
void unassignSlot(s32 slotIdx) {
    s32 i;
    s32 count = gSlotTeams.teamSlots.count;

    for (i = 0; i < count; i++) {
        if (gSlotTeams.teamSlots.slotIdxs[i] == slotIdx) {
            break;
        }
    }
    for (; i < count - 1; i++) {
        gSlotTeams.teamSlots.slotIdxs[i] = gSlotTeams.teamSlots.slotIdxs[i + 1];
    }
    gSlotTeams.teamSlots.slotIdxs[i] = -1;
    gSlotTeams.teamSlots.count--;
    if (gSlotTeams.slots[slotIdx].teamIdx != -1) {
        removeSlotFromTeam(gSlotTeams.slots[slotIdx].teamIdx, slotIdx);
    }
}

