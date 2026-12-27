#include "common_local_source_940597838047.h"

#define FTOFIX32(x) (s32)((x) * 65536.0)

/* Converts a 4x4 float matrix to the packed 16.16 fixed-point layout the RDP expects: integer halves first, fraction halves after. */
void floatMtxToFixed(f32 floatMtx[4][4], s32 *fixedMtx) {
    s32 i;
    s32 e0, e1, e2, e3;
    s32 *intHalf, *fracHalf;

    intHalf = fixedMtx;
    fracHalf = fixedMtx + 8;

    for (i = 0; i < 4; i++) {
        e0 = FTOFIX32(floatMtx[i][0]);
        e1 = FTOFIX32(floatMtx[i][1]);
        e2 = FTOFIX32(floatMtx[i][2]);
        e3 = FTOFIX32(floatMtx[i][3]);
        *intHalf++ = (e0 & 0xFFFF0000) | (((u32)e1) >> 16);
        *intHalf++ = (e2 & 0xFFFF0000) | (((u32)e3) >> 16);
        *fracHalf++ = (e0 << 16) | (e1 & 0xFFFF);
        *fracHalf++ = (e2 << 16) | (e3 & 0xFFFF);
    }
}
