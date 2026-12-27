#include "common_local_source_940597838637.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;
void memSet(void *, s32, s32);
void func_8002E300(s32);
extern s32 gActorCount;
extern char gRenderState[];
extern Entry gTeamLists[6];

void func_80033028(void) {
    s32 i, j;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < gTeamLists[i].count; j++) {
            func_8002E300(gTeamLists[i].items[j]);
        }
    }
    memSet(gTeamLists, 0, sizeof(gTeamLists));
    for (i = 0x3B; i >= 0; i--) {
        ((s32 *)(gRenderState + 0x351D0))[i] = 0;
    }
    gActorCount = 0;
}
