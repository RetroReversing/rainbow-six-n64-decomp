#include "common_local_source_940597838077.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float sinRad(float); /* matched callee */
extern f64 kPiOver180Alias;

/* Converts an angle in degrees to radians and computes its sine via sinRad. The result is discarded. */
void sinDeg(f32 degrees) {
    sinRad((f32) ((f64) degrees * kPiOver180Alias));
}
