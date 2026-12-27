#include "common_local_source_940597837888.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s16 fadeStep;
    u8 pad2[0x12];
    Vec3f vel;
    Vec3f pos;
    Vec3f prev;
    u8 pad38[3];
    u8 fadeA;
    u8 pad3C[3];
    u8 fadeB;
} TrailEffect;
extern f32 gFrameTime;
/* Per-frame update for a trail effect: saves the previous position, moves the end point by its velocity scaled by the frame time, and fades the trail colour while fadeStep is below 8. */
void updateTrailEffect(TrailEffect *effect) {
    effect->prev.x = effect->pos.x - effect->vel.x;
    effect->prev.y = effect->pos.y - effect->vel.y;
    effect->prev.z = effect->pos.z - effect->vel.z;
    effect->pos.x += effect->vel.x * gFrameTime;
    effect->pos.y += effect->vel.y * gFrameTime;
    effect->pos.z += effect->vel.z * gFrameTime;
    if (effect->fadeStep < 8) {
        effect->fadeA = effect->fadeStep << 5;
        effect->fadeB = effect->fadeStep << 5;
    }
}
