#include "common_local_source_940597838660.h"

typedef struct {
    u8 pad0[0x351D0];
    s32 items[1];
} GameState;

f32 vec3fDistance(s32, s32);
extern s32 gActorCount;
extern GameState gRenderState;

/* Returns the actor closest to from within maxDist, skipping exclude; 0 if there is none. */ s32 findNearestActor(s32 exclude, s32 from, f32 maxDist) {
    f32 bestDist = 10000000.0f;
    s32 i;
    s32 nearest = 0;

    for (i = 0; i < gActorCount; i++) {
        s32 candidate = gRenderState.items[i];
        f32 dist = vec3fDistance(from, candidate);
        if (dist < maxDist) {
            if ((dist < bestDist) & (candidate != exclude)) {
                nearest = candidate;
                bestDist = dist;
            }
        }
    }
    return nearest;
}
