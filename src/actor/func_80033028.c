#include "common_local_source_940597838637.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;
void memSet(void *, s32, s32);
void freeTeamActor(s32);
extern s32 gActorCount;
extern char gRenderState[];
extern Entry gTeamLists[6];

/* Frees every actor in the six team lists, zeroes the lists and the 60-entry table after gRenderState, then resets gActorCount. */ void clearTeamLists(void) {
    s32 i, j;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < gTeamLists[i].count; j++) {
            freeTeamActor(gTeamLists[i].items[j]);
        }
    }
    memSet(gTeamLists, 0, sizeof(gTeamLists));
    for (i = 0x3B; i >= 0; i--) {
        ((s32 *)(gRenderState + 0x351D0))[i] = 0;
    }
    gActorCount = 0;
}
