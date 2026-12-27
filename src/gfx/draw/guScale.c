#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

/* Writes a scale matrix with factors sx, sy and sz to dest, as a fixed-point matrix.
 * Built in a float matrix first, then converted with guMtxF2L. */
void guScale(void *dest, f32 sx, f32 sy, f32 sz)
{
    f32 mtx[4][4];
    f32 *mf;

    mf = &mtx[0][0];
    guMtxIdentF(mf);
    mf[0] = sx;
    mf[5] = sy;
    mf[10] = sz;
    mf[15] = 1.0f;
    guMtxF2L(mf, dest);
}
