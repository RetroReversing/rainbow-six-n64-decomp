#include "common_local_source_940597838043.h"

void sinCosDeg(f32, f32 *, f32 *);
typedef struct {
    f32 m[4][4];
} MtxF;

/* Builds a rotation matrix from Euler angles in degrees: rotation about X, then Y, then Z. Writes the 4x4 result to mtx. */
void buildEulerMatrix(MtxF *mtx, f32 angleX, f32 angleY, f32 angleZ) {
    f32 sx, cx, sy, cy, sz, cz;
    f32 sxSy, cxSy;

    sinCosDeg(angleX, &sx, &cx);
    sinCosDeg(angleY, &sy, &cy);
    sinCosDeg(angleZ, &sz, &cz);
    sxSy = sx * sy;
    cxSy = cx * sy;
    mtx->m[0][0] = cy * cz;
    mtx->m[0][1] = cy * sz;
    mtx->m[0][2] = -sy;
    mtx->m[0][3] = 0.0f;
    mtx->m[1][0] = sxSy * cz - cx * sz;
    mtx->m[1][1] = sxSy * sz + cx * cz;
    mtx->m[1][2] = sx * cy;
    mtx->m[1][3] = 0.0f;
    mtx->m[2][0] = cxSy * cz + sx * sz;
    mtx->m[2][1] = cxSy * sz - sx * cz;
    mtx->m[2][2] = cx * cy;
    mtx->m[2][3] = 0.0f;
    mtx->m[3][0] = 0.0f;
    mtx->m[3][1] = 0.0f;
    mtx->m[3][2] = 0.0f;
    mtx->m[3][3] = 1.0f;
}
