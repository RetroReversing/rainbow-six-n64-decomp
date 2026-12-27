#include "common_local_source_940597838038.h"

void func_80012B0C(f32, f32 *, f32 *);
typedef struct {
    f32 m[4][4];
} MtxF;
void func_80010678(MtxF *arg0, f32 arg1) {
    f32 s, c;
    f32 m10, m11, m12, m20, m21, m22;
    func_80012B0C(arg1, &s, &c);
    m10 = c * arg0->m[1][0] + s * arg0->m[2][0];
    m11 = c * arg0->m[1][1] + s * arg0->m[2][1];
    m12 = c * arg0->m[1][2] + s * arg0->m[2][2];
    m20 = -s * arg0->m[1][0] + c * arg0->m[2][0];
    m21 = -s * arg0->m[1][1] + c * arg0->m[2][1];
    m22 = -s * arg0->m[1][2] + c * arg0->m[2][2];
    arg0->m[1][0] = m10;
    arg0->m[1][1] = m11;
    arg0->m[1][2] = m12;
    arg0->m[2][0] = m20;
    arg0->m[2][1] = m21;
    arg0->m[2][2] = m22;
}
