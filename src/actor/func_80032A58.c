#include "common_local_source_940597838622.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 flag;
} TeamList;

typedef struct {
    u8 pad0[0x748];
    s32 teamSlot;
} Actor;

extern TeamList gTeamLists[6];

/* Returns the first member of the first team after this actor's team slot whose flag is set, then falls back to teams 2 to 5. Returns 0 if no team has its flag set. */
s32 findActiveTeamHead(Actor *actor)
{
    s32 i;

    for (i = actor->teamSlot + 1; i < 6; i++) {
        if (gTeamLists[i].flag != 0) {
            return gTeamLists[i].items[0];
        }
    }
    for (i = 2; i < 6; i++) {
        if (gTeamLists[i].flag != 0) {
            return gTeamLists[i].items[0];
        }
    }
    return 0;
}
