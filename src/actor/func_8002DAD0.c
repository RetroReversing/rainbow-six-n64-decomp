#include "common_local_source_940597838543.h"

s32 isPlayerTeamActor(void *);
s32 func_8002DAB8(void *);

/* Returns 1 when the actor is not on the player's team and func_8002DAB8 reports it idle; NULL returns 0. */ s32 isNonPlayerActorIdle(void *actor) {
    if (actor == NULL) {
        return 0;
    }
    if (isPlayerTeamActor(actor) == 0) {
        return func_8002DAB8(actor) == 0;
    }
    return 0;
}
