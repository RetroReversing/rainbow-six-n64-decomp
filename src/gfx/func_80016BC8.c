#include "common_local_source_940597838127.h"

extern s32 gViewportWidth;
extern s32 gViewportHeight;
s32 playSound(s32);

/* Plays the transition sound, then copies srcBuf into dstBuf and fills the seven pixels after each copied pixel with fillColor, giving a streak wipe. */ void wipeScreenStreaks(u16 *srcBuf, u16 *dstBuf) {
    s32 x, y, k;
    s32 width = gViewportWidth;
    s32 height = gViewportHeight;
    s16 fillColor = -0x800;
    playSound(0x20);
    for (x = 0; x < width; x++) {
        for (y = 0; y < height; y++) {
            u16 *q = srcBuf + x + y * width;
            u16 *p = dstBuf + x + y * width;
            *p = *q;
            for (k = x + 1; k < x + 8; k++) {
                if (k < width) {
                    *++p = fillColor;
                }
            }
        }
    }
}
