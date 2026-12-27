#include "common_local_source_940597838660.h"

typedef struct {
    u8 pad0[0x351D0];
    s32 items[1];
} GameState;

f32 vec3fDistance(s32, s32);
extern s32 gActorCount;
extern GameState gRenderState;

s32 func_800335D0(s32 arg0, s32 arg1, f32 arg2) {
    f32 best = 10000000.0f;
    s32 i;
    s32 found = 0;

    for (i = 0; i < gActorCount; i++) {
        s32 cur = gRenderState.items[i];
        f32 dist = vec3fDistance(arg1, cur);
        if (dist < arg2) {
            if ((dist < best) & (cur != arg0)) {
                found = cur;
                best = dist;
            }
        }
    }
    return found;
}
