#include "common_local_source_940597838427.h"

typedef struct { f32 x; f32 y; f32 z; } Vec3f;
/* Tests whether a point lies inside a triangle (a, b, c), projected onto the plane whose dominant axis is the largest component of the normal. Uses barycentric coordinates. */
s32 pointInTriangle(Vec3f *point, Vec3f *a, Vec3f *b, Vec3f *c, Vec3f *normal) {
    f32 nx, ny, nz;
    f64 pu, pv, bu, bv, cu, cv;
    f64 alpha, beta;

    nx = normal->x; if (nx < 0.0f) nx = -nx;
    ny = normal->y; if (ny < 0.0f) ny = -ny;
    nz = normal->z; if (nz < 0.0f) nz = -nz;

    if (nx <= nz && ny <= nz) {
        pu = point->x - a->x;
        pv = point->y - a->y;
        bu = b->x - a->x;
        bv = b->y - a->y;
        cu = c->x - a->x;
        cv = c->y - a->y;
    } else if (ny <= nx && nz <= nx) {
        pu = point->y - a->y;
        pv = point->z - a->z;
        bu = b->y - a->y;
        bv = b->z - a->z;
        cu = c->y - a->y;
        cv = c->z - a->z;
    } else {
        pu = point->x - a->x;
        pv = point->z - a->z;
        bu = b->x - a->x;
        bv = b->z - a->z;
        cu = c->x - a->x;
        cv = c->z - a->z;
    }
    if (bu == 0.0) {
        beta = pu / cu;
        if (beta >= 0.0 && beta <= 1.0) {
            alpha = (pv - beta * cv) / bv;
            if (alpha >= 0.0 && (alpha + beta) <= 1.0) goto inside;
        }
    } else {
        beta = (pv * bu - pu * bv) / (cv * bu - cu * bv);
        if (beta >= 0.0 && beta <= 1.0) {
            alpha = (pu - beta * cu) / bu;
            if (alpha >= 0.0 && (alpha + beta) <= 1.0) goto inside;
        }
    }
    return 0;
inside:
    return 1;
}
