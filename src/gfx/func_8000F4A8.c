#include "common_local_source_940597838024.h"

s32 vec3fNormalize(f32 *);
s32 vec3fTransformByMtx(s32, f32 *, s32 *);
s32 buildEulerMatrix(s32 *, f32, f32, f32);

/* Writes the direction of the unit (1,1,1) vector after rotating it by Euler angles (degrees) into dir. */
void eulerRotatedDiagonal(s32 dir, f32 angleX, f32 angleY, f32 angleZ) {
    u8 mtx[0x40];
    f32 diagonal[4];

    diagonal[0] = 1.0f;
    diagonal[1] = 1.0f;
    diagonal[2] = 1.0f;
    vec3fNormalize(diagonal);
    buildEulerMatrix((s32 *)mtx, angleX, angleY, angleZ);
    vec3fTransformByMtx(dir, diagonal, (s32 *)mtx);
}
