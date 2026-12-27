#include "common.h"

extern f64 D_8008A380;

/* Intersects the segment origin + t * dir (0 <= t <= 1) with a plane. On a hit, writes the point to hit and returns 1. */
s32 rayPlaneIntersect(Vec3 *origin, Vec3 *dir, Plane *plane, Vec3 *hit) {
    s32 hitFound = 0;
    f32 denom;
    f32 t;

    denom = dir->x * plane->normal.x + dir->y * plane->normal.y + dir->z * plane->normal.z;
    if (denom != 0.0f) {
        t = -((plane->d + (origin->x * plane->normal.x + origin->y * plane->normal.y + origin->z * plane->normal.z)) / (dir->x * plane->normal.x + dir->y * plane->normal.y + dir->z * plane->normal.z));
        if (!((f64)t < 0.0) && !(D_8008A380 < (f64)t)) {
            hit->x = (f32)(origin->x + t * dir->x);
            hit->y = (f32)(origin->y + t * dir->y);
            hitFound = 1;
            hit->z = (f32)(origin->z + t * dir->z);
        }
    }
    return hitFound;
}
