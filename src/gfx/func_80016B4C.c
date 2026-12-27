#include "common_local_source_940597838126.h"

extern s32 wipeRequested;
extern s32 gDisp;
extern s32 gFrameBufferBase;
extern s32 gFrameBufferCount;
extern s32 gFrameBufferStride;
s32 wipeScreenStreaks(s32, s32, s32);

/* Runs the streak wipe from the previous frame buffer into the current one, then clears wipeRequested. */ void runScreenWipe(void) {
    s32 curIdx = gDisp;
    s32 curBuf = gFrameBufferBase + curIdx * gFrameBufferStride;
    s32 prevIdx = curIdx - 1;
    if (prevIdx < 0) {
        prevIdx = gFrameBufferCount - 1;
    }
    wipeScreenStreaks(curBuf, gFrameBufferBase + prevIdx * gFrameBufferStride, gFrameBufferBase);
    wipeRequested = 0;
}
