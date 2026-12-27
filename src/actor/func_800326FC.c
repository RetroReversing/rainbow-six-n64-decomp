#include "common_local_source_940597838618.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Bucket;

extern Bucket gTeamLists[];
void updateActorState(s32);

/* Runs updateActorState once for every actor in each of the six team lists. */ void updateTeamActors(void) {
    s32 team;
    s32 member;

    for (team = 0; team < 6; team++) {
        for (member = 0; member < gTeamLists[team].count; member++) {
            updateActorState(gTeamLists[team].items[member]);
        }
    }
}
