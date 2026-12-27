#include "common_local_source_940597838027.h"

typedef struct {
    f32 m[4][4];
} MtxF;

void func_8000F63C(MtxF *m, f32 x, f32 y, f32 z) {
    m->m[0][0] *= x;
    m->m[0][1] *= x;
    m->m[0][2] *= x;
    m->m[0][3] *= x;
    m->m[1][0] *= y;
    m->m[1][1] *= y;
    m->m[1][2] *= y;
    m->m[1][3] *= y;
    m->m[2][0] *= z;
    m->m[2][1] *= z;
    m->m[2][2] *= z;
    m->m[2][3] *= z;
    m->m[3][0] *= x;
    m->m[3][1] *= y;
    m->m[3][2] *= z;
}
