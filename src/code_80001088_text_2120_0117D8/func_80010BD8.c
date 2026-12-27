#include "common_local_source_940597838044.h"

void func_80012B0C(f32, f32 *, f32 *);

typedef struct {
    f32 m[4][4];
} MtxF;

void func_80010BD8(MtxF *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 sx, cx, sy, cy, sz, cz;
    f32 cz_sy, sz_sy;

    func_80012B0C(arg1, &sx, &cx);
    func_80012B0C(arg2, &sy, &cy);
    func_80012B0C(arg3, &sz, &cz);
    cz_sy = cz * sy;
    sz_sy = sz * sy;
    arg0->m[0][0] = cz * cy;
    arg0->m[0][1] = sz * cx + cz_sy * sx;
    arg0->m[0][2] = sz * sx - cz_sy * cx;
    arg0->m[0][3] = 0.0f;
    arg0->m[1][0] = -sz * cy;
    arg0->m[1][1] = cz * cx - sz_sy * sx;
    arg0->m[1][2] = cz * sx + sz_sy * cx;
    arg0->m[1][3] = 0.0f;
    arg0->m[2][0] = sy;
    arg0->m[2][1] = -cy * sx;
    arg0->m[2][2] = cy * cx;
    arg0->m[2][3] = 0.0f;
    arg0->m[3][0] = 0.0f;
    arg0->m[3][1] = 0.0f;
    arg0->m[3][2] = 0.0f;
    arg0->m[3][3] = 1.0f;
}
