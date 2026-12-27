#include "common_local_source_940597838050.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 m[4][4];
} MtxF;

f32 vec3Dot(Vec3f *a, Vec3f *b);
void vec3fNormalize(Vec3f *v);
void func_8000F100(Vec3f *out, Vec3f *a, Vec3f *b);

/* Builds a view matrix for a camera at eye looking at target: forward is the normalised direction from target back to eye, up is upHint made orthogonal to it, and side is their cross product; the last row holds the translation. */ /* Builds a view matrix looking from eye toward target: forward is the normalised eye-to-target direction, up is upHint made orthogonal to it, and side is their cross product; the last row holds the translation. */ void mtxLookAt(MtxF *mtx, Vec3f *eye, Vec3f *target, Vec3f *upHint) {
    Vec3f side;
    Vec3f up;
    Vec3f forward;
    f32 upDot;

    forward.x = eye->x - target->x;
    forward.y = eye->y - target->y;
    forward.z = eye->z - target->z;
    vec3fNormalize(&forward);

    up.x = upHint->x;
    up.y = upHint->y;
    up.z = upHint->z;
    upDot = vec3Dot(&up, &forward);
    up.x -= upDot * forward.x;
    up.y -= upDot * forward.y;
    up.z -= upDot * forward.z;
    vec3fNormalize(&up);

    func_8000F100(&side, &forward, &up);

    mtx->m[0][0] = side.x;
    mtx->m[0][1] = up.x;
    mtx->m[0][2] = forward.x;
    mtx->m[0][3] = 0.0f;

    mtx->m[1][0] = side.y;
    mtx->m[1][1] = up.y;
    mtx->m[1][2] = forward.y;
    mtx->m[1][3] = 0.0f;

    mtx->m[2][0] = side.z;
    mtx->m[2][1] = up.z;
    mtx->m[2][2] = forward.z;
    mtx->m[2][3] = 0.0f;

    mtx->m[3][0] = -((side.x * eye->x) + (side.y * eye->y) + (side.z * eye->z));
    mtx->m[3][1] = -((up.x * eye->x) + (up.y * eye->y) + (up.z * eye->z));
    mtx->m[3][2] = -((forward.x * eye->x) + (forward.y * eye->y) + (forward.z * eye->z));
    mtx->m[3][3] = 1.0f;
}
