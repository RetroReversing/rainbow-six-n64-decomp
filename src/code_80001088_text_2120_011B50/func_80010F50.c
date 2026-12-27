#include "common_local_source_940597838050.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 m[4][4];
} MtxF;

f32 func_8000EF88(Vec3f *a, Vec3f *b);
void func_8000EFB8(Vec3f *v);
void func_8000F100(Vec3f *out, Vec3f *a, Vec3f *b);

void func_80010F50(MtxF *mtx, Vec3f *eye, Vec3f *at, Vec3f *upIn) {
    Vec3f side;
    Vec3f up;
    Vec3f fwd;
    f32 dot;

    fwd.x = eye->x - at->x;
    fwd.y = eye->y - at->y;
    fwd.z = eye->z - at->z;
    func_8000EFB8(&fwd);

    up.x = upIn->x;
    up.y = upIn->y;
    up.z = upIn->z;
    dot = func_8000EF88(&up, &fwd);
    up.x -= dot * fwd.x;
    up.y -= dot * fwd.y;
    up.z -= dot * fwd.z;
    func_8000EFB8(&up);

    func_8000F100(&side, &fwd, &up);

    mtx->m[0][0] = side.x;
    mtx->m[0][1] = up.x;
    mtx->m[0][2] = fwd.x;
    mtx->m[0][3] = 0.0f;

    mtx->m[1][0] = side.y;
    mtx->m[1][1] = up.y;
    mtx->m[1][2] = fwd.y;
    mtx->m[1][3] = 0.0f;

    mtx->m[2][0] = side.z;
    mtx->m[2][1] = up.z;
    mtx->m[2][2] = fwd.z;
    mtx->m[2][3] = 0.0f;

    mtx->m[3][0] = -((side.x * eye->x) + (side.y * eye->y) + (side.z * eye->z));
    mtx->m[3][1] = -((up.x * eye->x) + (up.y * eye->y) + (up.z * eye->z));
    mtx->m[3][2] = -((fwd.x * eye->x) + (fwd.y * eye->y) + (fwd.z * eye->z));
    mtx->m[3][3] = 1.0f;
}
