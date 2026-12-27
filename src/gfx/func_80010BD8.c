#include "common_local_source_940597838044.h"

void sinCosDeg(f32, f32 *, f32 *);

typedef struct {
    f32 m[4][4];
} MtxF;

/* Fills mtx with the rotation for Euler angles in degrees: rotX, rotY and rotZ, applied in that
 * order. Writes a homogeneous 4x4 matrix with no translation. */
void buildRotationMatrixDeg(MtxF *mtx, f32 rotX, f32 rotY, f32 rotZ) {
    f32 sx, cx, sy, cy, sz, cz;
    f32 cz_sy, sz_sy;

    sinCosDeg(rotX, &sx, &cx);
    sinCosDeg(rotY, &sy, &cy);
    sinCosDeg(rotZ, &sz, &cz);
    cz_sy = cz * sy;
    sz_sy = sz * sy;
    mtx->m[0][0] = cz * cy;
    mtx->m[0][1] = sz * cx + cz_sy * sx;
    mtx->m[0][2] = sz * sx - cz_sy * cx;
    mtx->m[0][3] = 0.0f;
    mtx->m[1][0] = -sz * cy;
    mtx->m[1][1] = cz * cx - sz_sy * sx;
    mtx->m[1][2] = cz * sx + sz_sy * cx;
    mtx->m[1][3] = 0.0f;
    mtx->m[2][0] = sy;
    mtx->m[2][1] = -cy * sx;
    mtx->m[2][2] = cy * cx;
    mtx->m[2][3] = 0.0f;
    mtx->m[3][0] = 0.0f;
    mtx->m[3][1] = 0.0f;
    mtx->m[3][2] = 0.0f;
    mtx->m[3][3] = 1.0f;
}
