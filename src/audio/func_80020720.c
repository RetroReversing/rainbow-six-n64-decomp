#include "common_local_source_940597838363.h"

u32 readPakEntry();
s32 waitForPakReady();
s32 signalRumbleThread();
s32 pfsInitPak();
extern char gRenderState[];

/* Initializes the rumble pak for each controller in connectedMask, clears the matching mask words, then signals the rumble thread. */
void initRumblePaks(u8 *connectedMask) {
    char *slot;
    char *maskWord;
    s32 pakIndex;
    u32 mask;

    waitForPakReady();
    pakIndex = 0;
    mask = 0x7FFFFFFF;
    maskWord = (char *)gRenderState + 0x518F0;
    slot = (char *)gRenderState + 0x2E4DC;
    do {
        if (((s32) (*connectedMask & 0xF) >> pakIndex) & 1) {
            pfsInitPak((char *)gRenderState + 0x30540, slot, pakIndex);
            readPakEntry(slot);
        }
        slot += 0x90;
        pakIndex += 1;
        *(u32 *)maskWord &= mask;
        maskWord += 8;
    } while (pakIndex < 4);
    signalRumbleThread();
}
