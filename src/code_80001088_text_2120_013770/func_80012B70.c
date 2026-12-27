#include "common_local_source_940597838077.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float sinRad(float); /* matched callee */
extern f64 D_80087958;

void sinDeg(f32 arg0) {
    sinRad((f32) ((f64) arg0 * D_80087958));
}
