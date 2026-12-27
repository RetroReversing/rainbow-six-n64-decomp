#include "common_local_source_940597838802.h"

typedef struct {
    s32 items[6];
    s32 count;
    s32 pad;
} Entry;

extern Entry *levelEntryTable;

/* Removes an actor id from a ladder group's list, shifting later entries down and clearing the freed last slot. Does nothing if the id is not in the group. */ void removeFromLadderGroup(s32 actorId, s32 groupIdx) {
    s32 foundIdx = -1;
    s32 i;

    for (i = 0; i < levelEntryTable[groupIdx].count; i++) {
        if (levelEntryTable[groupIdx].items[i] == actorId) {
            foundIdx = i;
        }
    }
    if (foundIdx != -1) {
        levelEntryTable[groupIdx].count--;
        for (i = foundIdx; i < levelEntryTable[groupIdx].count; i++) {
            levelEntryTable[groupIdx].items[i] = levelEntryTable[groupIdx].items[i + 1];
        }
        levelEntryTable[groupIdx].items[i] = 0;
    }
}
