#include "common_local_source_940597838081.h"

extern u16 D_8007D104[];
extern f64 D_80087998;
extern f64 D_800879A0;
extern f64 D_800879A8;

f32 func_80012DCC(f32 arg0) {
    f32 x = arg0;
    s32 idx;
    f32 r;
    if (arg0 < 0.0f) { x = -arg0; }
    idx = (s32)((f64)(x * 1024.0f) + D_80087998);
    idx = D_8007D104[idx];
    r = idx;
    r = r * D_800879A0 / D_800879A8;
    if ((f64)arg0 < 0.0) r = D_800879A0 - r;
    return r;
}
