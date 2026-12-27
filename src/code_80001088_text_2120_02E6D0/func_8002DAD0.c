#include "common_local_source_940597838543.h"

s32 isPlayerTeamActor(void *);
s32 func_8002DAB8(void *);

s32 isNonPlayerActorIdle(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    if (isPlayerTeamActor(arg0) == 0) {
        return func_8002DAB8(arg0) == 0;
    }
    return 0;
}
