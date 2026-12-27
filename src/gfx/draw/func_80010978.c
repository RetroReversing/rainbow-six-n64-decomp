#include "common_local_source_940597838042.h"

void sinCosDeg(f32, f32 *, f32 *);
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
} Mtx;
/* Rotates mtx by angleDeg around the Z axis, mixing its first two basis rows (m0..m8 and m10..m18). */ void rotateMatrixAroundZ(Mtx *mtx, f32 angleDeg) {
    f32 s, c;
    f32 a, b, d, e, f, g;
    sinCosDeg(angleDeg, &s, &c);
    a = c * mtx->m0 + s * mtx->m10;
    b = c * mtx->m4 + s * mtx->m14;
    d = c * mtx->m8 + s * mtx->m18;
    e = -s * mtx->m0 + c * mtx->m10;
    f = -s * mtx->m4 + c * mtx->m14;
    g = -s * mtx->m8 + c * mtx->m18;
    mtx->m0 = a;
    mtx->m4 = b;
    mtx->m8 = d;
    mtx->m10 = e;
    mtx->m14 = f;
    mtx->m18 = g;
}
