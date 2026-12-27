#include "common_local_source_940597838140.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 d;
} Plane;

f32 vec3fLength(void *);
f32 vec3Dot(void *, void *);
void vec3Cross(void *, void *, void *);
void vec3fNormalize(void *);
/* Builds the plane through three points from the normalised cross product of two edges; returns 0 if the points are collinear. */ s32 planeFromTriangle(Plane *plane, Vec3f *p0, Vec3f *p1, Vec3f *p2) {
    Vec3f edgeA;
    Vec3f edgeB;

    edgeA.x = p2->x - p0->x;
    edgeA.y = p2->y - p0->y;
    edgeA.z = p2->z - p0->z;
    edgeB.x = p1->x - p0->x;
    edgeB.y = p1->y - p0->y;
    edgeB.z = p1->z - p0->z;
    vec3Cross(plane, &edgeA, &edgeB);
    if ((f64)vec3fLength(plane) != 0.0) {
        vec3fNormalize(plane);
        plane->d = -vec3Dot(plane, p0);
        return 1;
    }
    return 0;
}
