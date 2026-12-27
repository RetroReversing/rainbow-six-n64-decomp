#include "common_local_source_940597838010.h"

void vec3Cross(void *, void *, void *);
f32 vec3fLength(void *);
s32 vec3fNormalize(void *);

/* Writes the unit normal of triangle pointA, pointB, pointC into normal. Returns 0 when the triangle is degenerate, leaving normal as the zero vector. */ /* Writes the unit normal of triangle pointA, pointB, pointC into normal. Returns 0 and leaves normal unnormalized when the triangle is degenerate. */ s32 computeTriangleNormal(void *normal, void *pointA, void *pointB, void *pointC) {
    f32 edgeCA[3];
    f32 edgeBA[3];

    edgeCA[0] = *(f32 *)((s8 *)pointC + 0) - *(f32 *)((s8 *)pointA + 0);
    edgeCA[1] = *(f32 *)((s8 *)pointC + 4) - *(f32 *)((s8 *)pointA + 4);
    edgeCA[2] = *(f32 *)((s8 *)pointC + 8) - *(f32 *)((s8 *)pointA + 8);
    edgeBA[0] = *(f32 *)((s8 *)pointB + 0) - *(f32 *)((s8 *)pointA + 0);
    edgeBA[1] = *(f32 *)((s8 *)pointB + 4) - *(f32 *)((s8 *)pointA + 4);
    edgeBA[2] = *(f32 *)((s8 *)pointB + 8) - *(f32 *)((s8 *)pointA + 8);
    vec3Cross(normal, edgeCA, edgeBA);
    if ((f64)vec3fLength(normal) != 0.0) {
        vec3fNormalize(normal);
        return 1;
    }
    return 0;
}
