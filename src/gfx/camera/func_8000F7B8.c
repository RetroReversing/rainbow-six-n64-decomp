#include "common.h"

/* Copies the 3x3 rotation part of a 4x4 matrix (row stride 4) from src into dst, transposed; the translation column is not touched. */ void copyMtxRotationTransposed(f32 *dst, f32 *src) {
    f32 tmp;
    f32 tmp2;

    dst[0] = src[0];
    dst[5] = src[5];
    dst[10] = src[10];
    tmp = src[4];
    tmp2 = src[1];
    dst[1] = tmp;
    dst[4] = tmp2;
    tmp = src[8];
    tmp2 = src[2];
    dst[2] = tmp;
    dst[8] = tmp2;
    tmp = src[9];
    tmp2 = src[6];
    dst[6] = tmp;
    dst[9] = tmp2;
}
