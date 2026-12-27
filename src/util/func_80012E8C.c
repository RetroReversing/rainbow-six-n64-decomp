#include "common_local_source_940597838082.h"

extern u16 acosLookup[];

/* Arccosine in degrees for a dot product in [-1, 1], from acosLookup. The table covers |dot| in
 * steps of 1/1024 and stores 16-bit binary angles. Negative dots map to the obtuse angle 180 - a. */
f32 dotToAngleDeg(f32 dot) {
    f32 x = dot;
    s32 idx;
    f32 r;

    if (dot < 0.0f) {
        x = -dot;
    }
    idx = (s32) (((f64) (x * 1024.0f)) + 0.5);
    idx = acosLookup[idx];
    r = (f32) idx;
    r = (f32) ((360.0 * (f64) r) / 65536.0);
    if ((f64) dot < 0.0) {
        r = (f32) (180.0 - (f64) r);
    }
    return r;
}
