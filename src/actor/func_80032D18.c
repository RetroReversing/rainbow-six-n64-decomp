#include "common_local_source_940597838631.h"

typedef struct {
    u8 pad758[0x758];
    s32 flags;
    s32 count;
    u8 pad760[0x10];
    s32 state;
} Obj;

typedef struct {
    Obj *ptrs[0x32];
    s32 count;
    s32 unkCC;
} Team;

s32 isActorAction(Obj *, s32);
extern Team gTeamLists[];

/* For a team index 2-5 whose leader is in state 3, returns an actor from team 1 doing action 0x19 if any, else the last flagged member of that team; NULL otherwise. */ void *findTeamTargetActor(Obj *team, s32 teamIndex) {
    s32 i;
    Obj *ret;

    if ((u32)(teamIndex - 2) < 4U) {
        ret = NULL;
        if (gTeamLists[teamIndex].ptrs[0]->state == 3) {
            for (i = 0; i < team->count; i++) {
                if (isActorAction(gTeamLists[1].ptrs[i], 0x19) != 0) {
                    ret = gTeamLists[1].ptrs[i];
                }
            }
            if (ret != NULL) {
                return ret;
            }
            for (i = gTeamLists[teamIndex].count - 1; i >= 0; i--) {
                ret = gTeamLists[teamIndex].ptrs[i];
                if (ret->flags & 1) {
                    return ret;
                }
            }
        }
    }
    return NULL;
}
