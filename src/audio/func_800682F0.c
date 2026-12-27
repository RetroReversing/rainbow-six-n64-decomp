#include "common.h"

/* identical to func_8007006C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E354 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E44C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067FAC in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern f64 gTwoPi;
extern f64 gRateDivisor;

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

/* Reads three bytes of effect parameters from the script cursor: the segment count (sets the angle per segment from gTwoPi) and a rate, then returns the cursor past them. */ u8 *readEffectParams(Obj8C630 *effect, u8 *cursor) {
    f64 segAngle;
    f64 rateValue;

    effect->fB6 = *cursor++;
    effect->fD5 = *cursor;
    segAngle = gTwoPi / (f64)(f32)effect->fD5;
    cursor++;
    rateValue = (f64)-(f32)*cursor / gRateDivisor;
    effect->fDC = (f32)segAngle;
    effect->f20 = (f32)rateValue;
    return cursor + 1;
}
