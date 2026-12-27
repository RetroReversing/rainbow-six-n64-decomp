#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the signed shortest turn in degrees from fromDeg to toDeg, normalising both angles to 0..360 first; the result lies in -180..180. */ f32 angleDiffDeg(f32 fromDeg, f32 toDeg) {
    f32 diff;
    f32 fromNorm;
    f32 toNorm;

    fromNorm = fromDeg;
    toNorm = toDeg;
    if (fromNorm > 360.0f) {
        do {
            fromNorm -= 360.0f;
        } while (fromNorm > 360.0f);
    }
    if (fromNorm < 0.0f) {
        do {
            fromNorm += 360.0f;
        } while (fromNorm < 0.0f);
    }
    if (toNorm > 360.0f) {
        do {
            toNorm -= 360.0f;
        } while (toNorm > 360.0f);
    }
    if (toNorm < 0.0f) {
        do {
            toNorm += 360.0f;
        } while (toNorm < 0.0f);
    }
    diff = toNorm - fromNorm;
    if (diff > 180.0f) {
        diff = -(360.0f - diff);
    } else if (diff < -180.0f) {
        diff += 360.0f;
    }
    return diff;
}
