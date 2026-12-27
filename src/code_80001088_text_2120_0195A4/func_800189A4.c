#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern f32 quatDot(void *, void *);
extern f32 sqrtf(f32);
f32 func_800189A4(void *vec) {
    return sqrtf(quatDot(vec, vec));
}

