#include "common_local_source_940597838078.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float cosRad(float); /* matched callee */
extern f64 gDegToRad;

/* Cosine of an angle given in degrees: converts to radians with gDegToRad (pi/180) and calls cosRad. */ void cosDeg(f32 degrees) {
    cosRad((f32) ((f64) degrees * gDegToRad));
}
