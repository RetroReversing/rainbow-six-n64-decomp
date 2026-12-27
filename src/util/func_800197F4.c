#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 guRandom(void); /* matched callee */
extern f64 D_80087B38;
extern f64 D_80087B40;

/* Returns a random float from guRandom, with 1.0 subtracted. */ /* Returns a random float from guRandom, with 1.0 subtracted (randomFloat shifted by -1). */ f32 randomCenteredFloat(void) {
    return (f32) (((f64) (f32) guRandom() / D_80087B38) - D_80087B40);
}
