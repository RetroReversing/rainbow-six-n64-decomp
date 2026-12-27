#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
f32 vec3Dot(void *, void *);
void Vec3f_Sub(void *, void *, void *);

/* Returns 1 if target lies behind the actor's facing vector (at offset 0x15C), i.e. their dot product is negative. */
s32 func_8000B7E8(void *actor, void *target) {
    u8 facing[0x10];
    u8 toTarget[0x10];

    Vec3f_Sub(toTarget, target, actor);
    Vec3f_Sub(facing, (u8 *) actor + 0x15C, actor);
    return (f64) vec3Dot(toTarget, facing) < 0.0;
}
