#include "common_local_source_940597838635.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} TeamList;

void updateObjSkeleton(s32);
extern TeamList gTeamLists[6];

/* Updates the skeleton of every object in each of the six team lists. */
void updateTeamSkeletons(void) {
    s32 teamIndex;
    s32 itemIndex;

    for (teamIndex = 0; teamIndex < 6; teamIndex++) {
        for (itemIndex = 0; itemIndex < gTeamLists[teamIndex].count; itemIndex++) {
            updateObjSkeleton(gTeamLists[teamIndex].items[itemIndex]);
        }
    }
}
