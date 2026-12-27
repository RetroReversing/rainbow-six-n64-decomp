#include "common_local_source_940597838593.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 padC[0x10];
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    u8 pad2C[0x72C];
    s32 flags;
} Obj;


f32 sinDeg(f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
void applyActorVelocity(Obj *);
void updateActorSurface(Obj *, s32);
s32 isNearPoint2D(Obj *, Vec3f *, f32);
void updatePositionHistory(Obj *);

extern f32 gFrameTime;

/* Turns the actor to face the target, sets its per-frame step toward it, and returns 1 once it is within walking distance. */ s32 walkToPoint(Obj *actor, Vec3f *target, f32 speed) {
    f32 heading;
    f32 stepDist = speed / 30.0f;
    Vec3f diff;

    heading = atan2Deg(target->y - actor->pos.y, target->x - actor->pos.x);
    actor->f1C = cosDeg(heading);
    actor->f20 = sinDeg(heading);
    actor->f24 = 0.0f;
    actor->flags |= 0x1000;
    actor->f28 = stepDist * gFrameTime;
    applyActorVelocity(actor);
    updateActorSurface(actor, 0);
    updatePositionHistory(actor);
    return isNearPoint2D(actor, target, 6.096f) != 0;
}
