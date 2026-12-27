#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to guTranslate in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D36E4_code_800CAE6C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069754 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C064 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D874 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061004 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007BDF0 in PENNY RACERS (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

/**
 * Builds a translation matrix and writes it to a fixed-point matrix.
 */
void guTranslate(void *dst, f32 x, f32 y, f32 z)
{
    f32 mtx[4][4];
    f32 *m;

    m = &mtx[0][0];
    guMtxIdentF(m);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    guMtxF2L(m, dst);
}

