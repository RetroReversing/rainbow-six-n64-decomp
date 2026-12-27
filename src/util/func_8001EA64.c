#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern u64 gLastFrameOsTime;
u64 osGetTime(void);
extern f32 gFrameTime;

/* Sets gFrameTime to the time since the last call, scaled so one nominal frame is about 1.0 and
 * clamped to the range 0.5 to 2.5, so motion stays steady when the frame rate drops. */
void func_8001EA64(void) {
    u64 now = osGetTime();
    u64 delta = now - gLastFrameOsTime;
    f32 val;
    gLastFrameOsTime = now;
    val = (f32)((delta * 64) / 3000) / 33300.0;
    gFrameTime = val;
    if (val < 0.5) {
        gFrameTime = 0.5f;
    } else if (val > 2.5) {
        gFrameTime = 2.5f;
    }
}
