#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

void func_80011150(Mtx *arg0, Vec3f *arg1) {
    Vec3f v1;
    Vec3f v2;
    Vec3f v3;
    f32 d1;
    f32 d2;

    vec3fCopy(&v3, arg1);
    v1.x = 1.0f;
    v1.y = 0.0f;
    v1.z = 0.0f;
    v2.x = 0.0f;
    v2.y = 1.0f;
    v2.z = 0.0f;
    d1 = VDIST(v1, v3);
    d2 = VDIST(v2, v3);
    if (d1 < d2) {
        vec3Cross(&v1, &v2, &v3);
        vec3fNormalize(&v1);
        vec3Cross(&v2, &v3, &v1);
    } else {
        vec3Cross(&v2, &v3, &v1);
        vec3fNormalize(&v2);
        vec3Cross(&v1, &v2, &v3);
    }
    arg0->m[0][0] = v1.x;
    arg0->m[0][1] = v1.y;
    arg0->m[0][2] = v1.z;
    arg0->m[0][3] = 0.0f;
    arg0->m[1][0] = v2.x;
    arg0->m[1][1] = v2.y;
    arg0->m[1][2] = v2.z;
    arg0->m[1][3] = 0.0f;
    arg0->m[2][0] = v3.x;
    arg0->m[2][1] = v3.y;
    arg0->m[2][2] = v3.z;
    arg0->m[2][3] = 0.0f;
    arg0->m[3][0] = 0.0f;
    arg0->m[3][1] = 0.0f;
    arg0->m[3][2] = 0.0f;
    arg0->m[3][3] = 1.0f;
}

