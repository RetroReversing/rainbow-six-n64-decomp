#include "common.h"

extern s32 profileTags[];
extern u8 profileActive[];
extern u64 gProfileStartTicks[];
extern s32 gFrameTimeUs[];
extern s32 gProfileMaxUs[];

/* Clears all 16 profiler slots: tags, active flags, start ticks, frame times and peak times. */ void resetProfileSlots(void) {
    s32 slot;
    for (slot = 0; slot < 16; slot++) {
        profileTags[slot] = 0;
        profileActive[slot] = 0;
        gProfileStartTicks[slot] = 0;
        gFrameTimeUs[slot] = 0;
        gProfileMaxUs[slot] = 0;
    }
}
