#include "common_local_source_940597837929.h"

f32 vec3Dot(void *, void *);
void Vec3f_Sub(void *, void *, void *);

/* Returns 1 if target lies behind the actor's facing vector (at offset 0x15C), i.e. their dot product is negative. */
s32 isTargetBehind(void *actor, void *target) {
    u8 facing[0x10];
    u8 toTarget[0x10];

    Vec3f_Sub(toTarget, target, actor);
    Vec3f_Sub(facing, (u8 *) actor + 0x15C, actor);
    return (f64) vec3Dot(toTarget, facing) < 0.0;
}
