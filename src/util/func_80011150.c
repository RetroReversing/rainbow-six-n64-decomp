#include "common_local_source_940597838051.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 m[4][4];
} Mtx;

void vec3fNormalize(Vec3f *);
void vec3Cross(Vec3f *, Vec3f *, Vec3f *);
void vec3fCopy(Vec3f *, Vec3f *);

#define ABS(x) ((x) < 0.0f ? -(x) : (x))
#define VDIST(a, b) (ABS(ABS((a).x) - ABS((b).x)) + ABS(ABS((a).y) - ABS((b).y)) + ABS(ABS((a).z) - ABS((b).z)))

/* Builds a 4x4 basis matrix whose third row is the given direction, with two perpendicular axes. */ void buildBasisMatrix(Mtx *mtx, Vec3f *dir) {
    Vec3f axisX;
    Vec3f axisY;
    Vec3f axisZ;
    f32 distX;
    f32 distY;

    vec3fCopy(&axisZ, dir);
    axisX.x = 1.0f;
    axisX.y = 0.0f;
    axisX.z = 0.0f;
    axisY.x = 0.0f;
    axisY.y = 1.0f;
    axisY.z = 0.0f;
    distX = VDIST(axisX, axisZ);
    distY = VDIST(axisY, axisZ);
    if (distX < distY) {
        vec3Cross(&axisX, &axisY, &axisZ);
        vec3fNormalize(&axisX);
        vec3Cross(&axisY, &axisZ, &axisX);
    } else {
        vec3Cross(&axisY, &axisZ, &axisX);
        vec3fNormalize(&axisY);
        vec3Cross(&axisX, &axisY, &axisZ);
    }
    mtx->m[0][0] = axisX.x;
    mtx->m[0][1] = axisX.y;
    mtx->m[0][2] = axisX.z;
    mtx->m[0][3] = 0.0f;
    mtx->m[1][0] = axisY.x;
    mtx->m[1][1] = axisY.y;
    mtx->m[1][2] = axisY.z;
    mtx->m[1][3] = 0.0f;
    mtx->m[2][0] = axisZ.x;
    mtx->m[2][1] = axisZ.y;
    mtx->m[2][2] = axisZ.z;
    mtx->m[2][3] = 0.0f;
    mtx->m[3][0] = 0.0f;
    mtx->m[3][1] = 0.0f;
    mtx->m[3][2] = 0.0f;
    mtx->m[3][3] = 1.0f;
}
