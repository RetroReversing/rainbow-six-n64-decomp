#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern f64 kScrollOffsetLimit;
extern f64 kScrollOffsetStep;
extern char gRenderState[];

/* Advances the two scroll offsets by one step per tick until the first reaches the limit, and nudges the HUD panel's third value by the same step. */ void func_800522C4(void) {
    char *scroller;
    f32 *uvOffsets;
    f32 *uvOffsetsAgain;
    f64 offsetU;
    char *hudPanel;

    scroller = *(char **)(gRenderState + 0x25640);
    uvOffsets = *(f32 **)(*(char **)(scroller + 0xC) + 8);
    offsetU = (f64) *uvOffsets;
    if (offsetU < kScrollOffsetLimit) {
        f64 step = kScrollOffsetStep;
        *uvOffsets = (f32) (offsetU + step);
        uvOffsetsAgain = *(f32 **)(*(char **)(scroller + 0xC) + 8);
        uvOffsetsAgain[1] = (f32) ((f64) uvOffsetsAgain[1] + step);
        hudPanel = *(char **)(gRenderState + 0x2563C);
        *(f32 *)(hudPanel + 0x1C) = (f32) ((f64) *(f32 *)(hudPanel + 0x1C) + step);
    }
}

