#include "common_local_source_940597838082.h"

extern u16 D_8007D908[];

f32 dotToAngleDeg(f32 arg0) {
    f32 x = arg0;
    s32 idx;
    f32 r;

    if (arg0 < 0.0f) {
        x = -arg0;
    }
    idx = (s32) (((f64) (x * 1024.0f)) + 0.5);
    idx = D_8007D908[idx];
    r = (f32) idx;
    r = (f32) ((360.0 * (f64) r) / 65536.0);
    if ((f64) arg0 < 0.0) {
        r = (f32) (180.0 - (f64) r);
    }
    return r;
}
