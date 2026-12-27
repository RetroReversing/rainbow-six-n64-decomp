#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_80021C90 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067FD0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007BDF0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D600 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F110 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049EE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

void guScale(void *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    f32 mtx[4][4];
    f32 *m;

    m = &mtx[0][0];
    guMtxIdentF(m);
    m[0] = arg1;
    m[5] = arg2;
    m[10] = arg3;
    m[15] = 1.0f;
    guMtxF2L(m, arg0);
}

