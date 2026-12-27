#include "common_local_source_940597838143.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Quat;

typedef struct {
    f32 m[4][4];
} MtxF;

/* Builds a 4x4 rotation matrix from a unit quaternion (the inverse of mtxToQuat). */ void quatToMtx(MtxF *mtx, Quat *quat) {
    f32 x = quat->x;
    f32 y = quat->y;
    f32 z = quat->z;
    f32 w = quat->w;
    f32 x2 = 2.0f * x;
    f32 y2 = 2.0f * y;
    f32 z2 = 2.0f * z;
    f32 xx = x * x2;
    f32 yy = y * y2;
    f32 xy = x * y2;
    f32 wy = w * y2;
    f32 zz = z * z2;
    f32 wz = w * z2;
    f32 xz = x * z2;
    f32 wx = w * x2;
    f32 yz = y * z2;

    mtx->m[0][0] = 1.0 - (yy + zz);
    mtx->m[0][1] = xy - wz;
    mtx->m[0][2] = xz + wy;
    mtx->m[0][3] = 0.0f;
    mtx->m[1][0] = xy + wz;
    mtx->m[1][1] = 1.0 - (xx + zz);
    mtx->m[1][2] = yz - wx;
    mtx->m[1][3] = 0.0f;
    mtx->m[2][0] = xz - wy;
    mtx->m[2][1] = yz + wx;
    mtx->m[2][2] = 1.0 - (xx + yy);
    mtx->m[2][3] = 0.0f;
    mtx->m[3][0] = 0.0f;
    mtx->m[3][1] = 0.0f;
    mtx->m[3][2] = 0.0f;
    mtx->m[3][3] = 1.0f;
}
