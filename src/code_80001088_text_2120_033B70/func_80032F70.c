#include "common_local_source_940597838635.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;
void updateObjSkeleton(s32);
extern Entry gTeamLists[6];

void func_80032F70(void) {
    s32 i, j;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < gTeamLists[i].count; j++) {
            updateObjSkeleton(gTeamLists[i].items[j]);
        }
    }
}
