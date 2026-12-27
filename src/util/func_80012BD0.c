#include "common.h"

/* identical to func_80064708 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void sinCosDeg(f32, f32 *, f32 *); /* matched callee */
/* Returns the tangent of an angle in degrees, computed as sin divided by cos. */ f32 tanDeg(f32 degrees) {
    f32 sinValue;
    f32 cosValue;

    sinCosDeg(degrees, &sinValue, &cosValue);
    return sinValue / cosValue;
}
