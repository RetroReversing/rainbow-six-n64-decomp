#include "common_local_source_940597838027.h"

typedef struct {
    f32 m[4][4];
} MtxF;

/* Scales a 4x4 matrix by per-axis factors: rows 0-2 by sx, sy and sz, and the translation row (3) by sx, sy and sz. */
void scaleMatrixAxes(MtxF *mtx, f32 sx, f32 sy, f32 sz) {
    mtx->m[0][0] *= sx;
    mtx->m[0][1] *= sx;
    mtx->m[0][2] *= sx;
    mtx->m[0][3] *= sx;
    mtx->m[1][0] *= sy;
    mtx->m[1][1] *= sy;
    mtx->m[1][2] *= sy;
    mtx->m[1][3] *= sy;
    mtx->m[2][0] *= sz;
    mtx->m[2][1] *= sz;
    mtx->m[2][2] *= sz;
    mtx->m[2][3] *= sz;
    mtx->m[3][0] *= sx;
    mtx->m[3][1] *= sy;
    mtx->m[3][2] *= sz;
}
