#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 clearHudBarDirty(void);
extern f64 D_8008EB80;
extern char gRenderState[];

/* Stores value in the HUD bar at barIndex when that bar is active. Values at or above the limit in D_8008EB80 are not stored; clearHudBarDirty is called instead. */ void setHudBarValue(s32 barIndex, f32 value) {
    s32 offset;

    if (barIndex >= 0) {
        offset = barIndex * 0x30;
        if (*(unsigned char *)(gRenderState + 0x25880 + offset) != 0) {
            if ((f64)value < D_8008EB80) {
                *(f32 *)(gRenderState + 0x25884 + offset) = value;
            } else {
                clearHudBarDirty();
            }
        }
    }
}

