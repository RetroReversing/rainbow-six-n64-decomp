#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void Vec3f_Sub(void *, void *, void *); /* matched callee */
/* Returns the squared distance between two 3D points. */ f32 vec3fDistSq(void *a, void *b) {
    f32 delta[3];

    Vec3f_Sub(delta, a, b);
    return (delta[0] * delta[0]) + (delta[1] * delta[1]) + (delta[2] * delta[2]);
}
