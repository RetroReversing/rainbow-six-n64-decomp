#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_8007006C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E354 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E44C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067FAC in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_8008EF68;
extern f64 D_8008EF70;

typedef struct {
    u8 pad_0[0x20];
    f32 f20;
    u8 pad_24[0x92];
    volatile u8 fB6;
    u8 pad_B7[0x1E];
    volatile u8 fD5;
    u8 pad_D6[6];
    f32 fDC;
} Obj8C630;

u8 *func_800682F0(Obj8C630 *effect, u8 *cursor) {
    f64 seg;
    f64 rate;

    effect->fB6 = *cursor++;
    effect->fD5 = *cursor;
    seg = D_8008EF68 / (f64)(f32)effect->fD5;
    cursor++;
    rate = (f64)-(f32)*cursor / D_8008EF70;
    effect->fDC = (f32)seg;
    effect->f20 = (f32)rate;
    return cursor + 1;
}

