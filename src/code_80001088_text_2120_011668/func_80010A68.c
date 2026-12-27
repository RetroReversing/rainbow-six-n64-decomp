#include "common_local_source_940597838043.h"

void func_80012B0C(f32, f32 *, f32 *);

typedef struct {
    f32 m[4][4];
} MtxF;

void func_80010A68(MtxF *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 sx, cx, sy, cy, sz, cz;
    f32 sx_sy, cx_sy;

    func_80012B0C(arg1, &sx, &cx);
    func_80012B0C(arg2, &sy, &cy);
    func_80012B0C(arg3, &sz, &cz);
    sx_sy = sx * sy;
    cx_sy = cx * sy;
    arg0->m[0][0] = cy * cz;
    arg0->m[0][1] = cy * sz;
    arg0->m[0][2] = -sy;
    arg0->m[0][3] = 0.0f;
    arg0->m[1][0] = sx_sy * cz - cx * sz;
    arg0->m[1][1] = sx_sy * sz + cx * cz;
    arg0->m[1][2] = sx * cy;
    arg0->m[1][3] = 0.0f;
    arg0->m[2][0] = cx_sy * cz + sx * sz;
    arg0->m[2][1] = cx_sy * sz - sx * cz;
    arg0->m[2][2] = cx * cy;
    arg0->m[2][3] = 0.0f;
    arg0->m[3][0] = 0.0f;
    arg0->m[3][1] = 0.0f;
    arg0->m[3][2] = 0.0f;
    arg0->m[3][3] = 1.0f;
}
