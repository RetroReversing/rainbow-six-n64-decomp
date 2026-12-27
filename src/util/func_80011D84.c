#include "common_local_source_940597838064.h"

u64 osGetTime(void);
extern u64 gProfileStartTicks[];
extern s32 gFrameTimeUs[];
extern s32 gProfileMaxUs[];

/* Ends the profile timer in slot: stores the time since its profileStart in gFrameTimeUs and raises gProfileMaxUs if this is a new peak. Ticks are converted to microseconds (64/3000 of the 46.875 MHz count). */ void profileStop(s32 slot) {
    s32 elapsedUs = ((osGetTime() * 64) / 3000) - gProfileStartTicks[slot];
    gFrameTimeUs[slot] = elapsedUs;
    if (gProfileMaxUs[slot] < elapsedUs) {
        gProfileMaxUs[slot] = elapsedUs;
    }
}
