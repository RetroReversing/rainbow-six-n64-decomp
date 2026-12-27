#include "common.h"

/* Negates a plane's normal and distance in place. unused is ignored. */
void negatePlane(s32 unused, Plane *plane) {
    plane->normal.x = (f32) -plane->normal.x;
    plane->normal.y = (f32) -plane->normal.y;
    plane->normal.z = (f32) -plane->normal.z;
    plane->d = (f32) -plane->d;
}
