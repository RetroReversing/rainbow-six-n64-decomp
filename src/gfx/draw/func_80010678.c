#include "common_local_source_940597838038.h"

void sinCosDeg(f32, f32 *, f32 *);
typedef struct {
    f32 m[4][4];
} MtxF;
/* Rotates the Y and Z rows of a 4x4 matrix about the X axis by an angle in degrees. */ void rotateMatrixAroundX(MtxF *mtx, f32 angleDeg) {
    f32 sinA, c;
    f32 m10, m11, m12, m20, m21, m22;
    sinCosDeg(angleDeg, &sinA, &c);
    m10 = c * mtx->m[1][0] + sinA * mtx->m[2][0];
    m11 = c * mtx->m[1][1] + sinA * mtx->m[2][1];
    m12 = c * mtx->m[1][2] + sinA * mtx->m[2][2];
    m20 = -sinA * mtx->m[1][0] + c * mtx->m[2][0];
    m21 = -sinA * mtx->m[1][1] + c * mtx->m[2][1];
    m22 = -sinA * mtx->m[1][2] + c * mtx->m[2][2];
    mtx->m[1][0] = m10;
    mtx->m[1][1] = m11;
    mtx->m[1][2] = m12;
    mtx->m[2][0] = m20;
    mtx->m[2][1] = m21;
    mtx->m[2][2] = m22;
}
