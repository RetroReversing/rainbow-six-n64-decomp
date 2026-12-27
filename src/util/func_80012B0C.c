#include "common_local_source_940597838076.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float cosRad(float); /* matched callee */
float sinRad(float); /* matched callee */
extern f64 kPiOver180;

/* Converts an angle in degrees to radians and stores its sine and cosine through the out pointers. */ void sinCosDeg(f32 degrees, f32 *outSin, f32 *outCos) {
    f32 radians;

    radians = (f32) ((f64) degrees * kPiOver180);
    *outCos = cosRad(radians);
    *outSin = sinRad(radians);
}
