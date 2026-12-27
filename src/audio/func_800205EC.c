#include "common.h"

void waitForPakReady(void);
void signalRumbleThread(void);
void checkRumblePak(s32);
extern char gRenderState[];

/* Per-frame rumble poll: when enabled (bit 0 of *enabled), checks the rumble pak in each slot and clears its active bit (0x80000000) in the rumble state word, then signals the rumble thread. */
void pollRumblePak(u8 *enabled) {
    s32 flags;

    waitForPakReady();
    if ((*enabled & 1) && (*(s32 *)(gRenderState + 0x518F0) & 0x20000000)) {
        checkRumblePak(0);
    }
    flags = *(s32 *)(gRenderState + 0x518F0) & 0x7FFFFFFF;
    *(s32 *)(gRenderState + 0x518F0) = flags;
    if ((*enabled & 1) && (flags & 0x20000000)) {
        checkRumblePak(0);
    }
    flags = *(s32 *)(gRenderState + 0x518F0) & 0x7FFFFFFF;
    *(s32 *)(gRenderState + 0x518F0) = flags;
    if ((*enabled & 1) && (flags & 0x20000000)) {
        checkRumblePak(0);
    }
    flags = *(s32 *)(gRenderState + 0x518F0) & 0x7FFFFFFF;
    *(s32 *)(gRenderState + 0x518F0) = flags;
    if ((*enabled & 1) && (flags & 0x20000000)) {
        checkRumblePak(0);
    }
    *(s32 *)(gRenderState + 0x518F0) &= 0x7FFFFFFF;
    signalRumbleThread();
}
