#include "common_local_source_940597838351.h"

typedef struct {
    u8 ready;
    u8 plugged;
    u8 pad2[2];
    u8 pfs[0x68];
    s32 err;
    u8 unk70;
    u8 pad71[0x1F];
} Ctrl;

void waitForPakReady(void);
void clearPakSlotHeader(u8 *);
s32 initPakSlot(s32);
s32 getPakFreeSpace(s32, s32 *, s32 *);
void osPfsIsPlug(void *, void *);
void signalRumbleThread(void);

extern Ctrl gPakCtrls[];
extern u8 gPakMesgQueue[];
extern u8 gPakPresentMask[];

/* Finds a usable controller pak slot, writes its index to *slotOut (-1 if none), and returns the status code of the last probe. */ s32 findFreePakSlot(s32 *slotOut, s32 arg1) {
    s32 probeA;
    s32 probeB;
    s32 i;
    s32 result;

    for (i = 0; i < 4; i++) {
        if (!gPakCtrls[i].plugged) {
            continue;
        }
        if (gPakCtrls[i].err == 1) {
            continue;
        }
        if ((gPakCtrls[i].err == 0xA) & (arg1 != 0)) {
            continue;
        }
        *slotOut = i;
        result = 0;
        goto done;
    }
    for (i = 0; i < 4; i++) {
        if (i >= 0 && gPakCtrls[i].ready) {
            *slotOut = i;
            result = getPakFreeSpace(i, &probeA, &probeB);
            if (result == 1) {
                gPakCtrls[i].err = result;
            } else if ((result == 0xA) & (arg1 != 0)) {
                gPakCtrls[i].err = result;
            } else {
                return result;
            }
        }
    }
    waitForPakReady();
    osPfsIsPlug(gPakMesgQueue, gPakPresentMask);
    signalRumbleThread();
    for (i = 0; i < 4; i++) {
        clearPakSlotHeader(&gPakCtrls[i].unk70);
        gPakCtrls[i].unk70 = 0xFF;
    }
    for (i = 0; i < 4; i++) {
        if (initPakSlot(i) == 1) {
            continue;
        }
        if ((gPakCtrls[i].err == 0xA) & (arg1 != 0)) {
            continue;
        }
        *slotOut = i;
        result = gPakCtrls[i].err;
        goto done;
    }
    *slotOut = -1;
    result = 0;
done:
    return result;
}
