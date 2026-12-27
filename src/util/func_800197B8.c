#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 guRandom(void); /* matched callee */
extern f64 D_80087B30;

/* Returns a pseudo-random float from about -1 to 1, built from guRandom. */ f32 randomFloat(void) {
    return (f32) ((f64) (f32) guRandom() / D_80087B30);
}
