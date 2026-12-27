#include "common.h"

extern void mtxCopy(void *, void *);

/* Multiplies two 4x4 float matrices, dst = lhs * rhs. Both inputs are copied first, so dst
   may point at either of them. */
void mtxMultiplyCopy(void *dst, void *lhs, void *rhs) {
    f32 a[4][4];
    f32 b[4][4];
    f32 (*outMtx)[4];

    mtxCopy(a, lhs);
    mtxCopy(b, rhs);
    outMtx = dst;
    outMtx[0][0] = (a[0][0] * b[0][0]) + (a[0][1] * b[1][0]) + (a[0][2] * b[2][0]);
    outMtx[0][1] = (a[0][0] * b[0][1]) + (a[0][1] * b[1][1]) + (a[0][2] * b[2][1]);
    outMtx[0][2] = (a[0][0] * b[0][2]) + (a[0][1] * b[1][2]) + (a[0][2] * b[2][2]);
    outMtx[0][3] = 0;
    outMtx[1][0] = (a[1][0] * b[0][0]) + (a[1][1] * b[1][0]) + (a[1][2] * b[2][0]);
    outMtx[1][1] = (a[1][0] * b[0][1]) + (a[1][1] * b[1][1]) + (a[1][2] * b[2][1]);
    outMtx[1][2] = (a[1][0] * b[0][2]) + (a[1][1] * b[1][2]) + (a[1][2] * b[2][2]);
    outMtx[1][3] = 0;
    outMtx[2][0] = (a[2][0] * b[0][0]) + (a[2][1] * b[1][0]) + (a[2][2] * b[2][0]);
    outMtx[2][1] = (a[2][0] * b[0][1]) + (a[2][1] * b[1][1]) + (a[2][2] * b[2][1]);
    outMtx[2][2] = (a[2][0] * b[0][2]) + (a[2][1] * b[1][2]) + (a[2][2] * b[2][2]);
    outMtx[2][3] = 0;
    outMtx[3][0] = 0;
    outMtx[3][1] = 0;
    outMtx[3][2] = 0;
    outMtx[3][3] = 1.0f;
}
