#include "common_local_source_940597838144.h"

extern f32 sqrtf(f32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Quat;

typedef struct {
    f32 m[4][4];
} Mtx;

/* Converts the rotation part of a 4x4 matrix to a unit quaternion (Shepperd's method: uses the largest diagonal term when the trace is not positive). */
void mtxToQuat(Mtx *mat, Quat *q) {
    f32 trace;
    f32 s;
    f32 qt[4];
    s32 i;
    s32 j;
    s32 k;
    s32 nxt[3] = {1, 2, 0};

    trace = mat->m[0][0] + mat->m[1][1] + mat->m[2][2];
    if (trace > 0.0) {
        s = sqrtf(trace + 1.0);
        q->w = s / 2.0;
        s = 0.5 / s;
        q->x = (mat->m[1][2] - mat->m[2][1]) * s;
        q->y = (mat->m[2][0] - mat->m[0][2]) * s;
        q->z = (mat->m[0][1] - mat->m[1][0]) * s;
    } else {
        i = 0;
        if (mat->m[1][1] > mat->m[0][0]) {
            i = 1;
        }
        if (mat->m[2][2] > mat->m[i][i]) {
            i = 2;
        }
        j = nxt[i];
        k = nxt[j];
        s = sqrtf((mat->m[i][i] - (mat->m[j][j] + mat->m[k][k])) + 1.0);
        qt[i] = s * 0.5;
        if (s != 0.0) {
            s = 0.5 / s;
        }
        qt[3] = (mat->m[j][k] - mat->m[k][j]) * s;
        qt[j] = (mat->m[i][j] + mat->m[j][i]) * s;
        qt[k] = (mat->m[i][k] + mat->m[k][i]) * s;
        q->x = qt[0];
        q->y = qt[1];
        q->z = qt[2];
        q->w = qt[3];
    }
}
