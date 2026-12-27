#include "common_local_source_940597838040.h"

void sinCosDeg(f32, f32 *, f32 *);
typedef struct {
    f32 m0; f32 m4; f32 m8; char padC[0x14];
    f32 m20; f32 m24; f32 m28;
} M;
/* Rotates the X and Z axis columns of a matrix about the Y axis by an angle in degrees. */ void rotateMatrixAroundY(M *mtx, f32 angleDeg) {
    f32 s, c;
    f32 a0, a1, a2, b0, b1, b2;
    sinCosDeg(angleDeg, &s, &c);
    a0 = c * mtx->m0 - s * mtx->m20;
    a1 = c * mtx->m4 - s * mtx->m24;
    a2 = c * mtx->m8 - s * mtx->m28;
    b0 = s * mtx->m0 + c * mtx->m20;
    b1 = s * mtx->m4 + c * mtx->m24;
    b2 = s * mtx->m8 + c * mtx->m28;
    mtx->m0 = a0; mtx->m4 = a1; mtx->m8 = a2;
    mtx->m20 = b0; mtx->m24 = b1; mtx->m28 = b2;
}
