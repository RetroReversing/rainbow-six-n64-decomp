#include "common_local_source_940597838427.h"

typedef struct { f32 x; f32 y; f32 z; } Vec3f;
s32 func_800258D8(Vec3f *arg0, Vec3f *arg1, Vec3f *arg2, Vec3f *arg3, Vec3f *arg4) {
    f32 nx, ny, nz;
    f64 u0, v0, u1, v1, u2, v2;
    f64 alpha, beta;

    nx = arg4->x; if (nx < 0.0f) nx = -nx;
    ny = arg4->y; if (ny < 0.0f) ny = -ny;
    nz = arg4->z; if (nz < 0.0f) nz = -nz;

    if (nx <= nz && ny <= nz) {
        u0 = arg0->x - arg1->x;
        v0 = arg0->y - arg1->y;
        u1 = arg2->x - arg1->x;
        v1 = arg2->y - arg1->y;
        u2 = arg3->x - arg1->x;
        v2 = arg3->y - arg1->y;
    } else if (ny <= nx && nz <= nx) {
        u0 = arg0->y - arg1->y;
        v0 = arg0->z - arg1->z;
        u1 = arg2->y - arg1->y;
        v1 = arg2->z - arg1->z;
        u2 = arg3->y - arg1->y;
        v2 = arg3->z - arg1->z;
    } else {
        u0 = arg0->x - arg1->x;
        v0 = arg0->z - arg1->z;
        u1 = arg2->x - arg1->x;
        v1 = arg2->z - arg1->z;
        u2 = arg3->x - arg1->x;
        v2 = arg3->z - arg1->z;
    }
    if (u1 == 0.0) {
        beta = u0 / u2;
        if (beta >= 0.0 && beta <= 1.0) {
            alpha = (v0 - beta * v2) / v1;
            if (alpha >= 0.0 && (alpha + beta) <= 1.0) goto yes;
        }
    } else {
        beta = (v0 * u1 - u0 * v1) / (v2 * u1 - u2 * v1);
        if (beta >= 0.0 && beta <= 1.0) {
            alpha = (u0 - beta * u2) / u1;
            if (alpha >= 0.0 && (alpha + beta) <= 1.0) goto yes;
        }
    }
    return 0;
yes:
    return 1;
}
