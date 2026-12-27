#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern char gRenderState[];

/* Moves the two scroll offsets back by one step per tick while the first is above 0.11, and nudges the HUD panel's third value by the same step: the reverse of tickScrollOffsets. */ void func_80052348(void) {
    char *scroller;
    f32 *uvOffsets;
    f32 *uvOffsetsAgain;
    f64 offsetU;
    char *hudPanel;

    scroller = *(char **)(gRenderState + 0x25640);
    uvOffsets = *(f32 **)(*(char **)(scroller + 0xC) + 8);
    offsetU = (f64) *uvOffsets;
    if (offsetU > 0.11) {
        *uvOffsets = (f32) (offsetU - 0.01);
        uvOffsetsAgain = *(f32 **)(*(char **)(scroller + 0xC) + 8);
        uvOffsetsAgain[1] = (f32) ((f64) uvOffsetsAgain[1] - 0.01);
        hudPanel = *(char **)(gRenderState + 0x2563C);
        *(f32 *)(hudPanel + 0x1C) = (f32) ((f64) *(f32 *)(hudPanel + 0x1C) - 0.01);
    }
}

