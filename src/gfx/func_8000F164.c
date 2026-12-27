#include "common.h"

/* Adds vectors a and b component-wise, storing the result in dst. */
void vec3Add(Vec3 *dst, Vec3 *a, Vec3 *b) {
    dst->x = (f32) (a->x + b->x);
    dst->y = (f32) (a->y + b->y);
    dst->z = (f32) (a->z + b->z);
}
