#include "common.h"

extern f32 gSpawnBoxMinX;
extern f32 gSpawnBoxMaxX;
extern f32 gSpawnBoxMinY;
extern f32 gSpawnBoxMaxY;
void getPredictedPos();

/* Returns 1 if the actor's position, or its predicted position when usePredicted is set, lies inside the spawn box. */
s32 isInSpawnBox(void *actor, s32 usePredicted) {
    Vec3 pos;
    s32 inside;

    if (usePredicted != 0) {
        getPredictedPos(actor, &pos, actor);
    } else {
        pos = *(Vec3 *)actor;
    }
    inside = 0;
    if ((pos.x >= gSpawnBoxMinX) && (pos.x <= gSpawnBoxMaxX) && (pos.y >= gSpawnBoxMinY) && (pos.y <= gSpawnBoxMaxY)) {
        inside = 1;
    }
    return inside;
}
