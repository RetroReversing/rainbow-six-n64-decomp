#include "common_local_source_940597838325.h"

typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errno;
    u8 pad;
} OSContPad;

void resetPlayerPadState(void);
void waitForPakReady(void);
void osContGetReadData(OSContPad *);
s32 osContStartReadData(void *);
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
void signalRumbleThread(void);

extern s32 D_8007E504;
extern u8 gPadMesgQueue[];
extern u8 gPakMesgQueue[];
extern OSContPad gRawPads[4];
extern OSContPad gMergedPads[4];

#define ABS(x) ((x) < 0 ? -(x) : (x))

/* Reads the four controllers and merges them into gMergedPads: buttons OR together, the larger stick value wins, and the first non-zero error code sticks. */ void pollMergedControllers(void) {
    s32 reply;
    s32 i;

    osSendMesg(gPadMesgQueue, 0, 1);
    if (D_8007E504 != 0) {
        resetPlayerPadState();
        D_8007E504 = 0;
    }
    waitForPakReady();
    osContStartReadData(gPakMesgQueue);
    osRecvMesg(gPakMesgQueue, NULL, 1);
    osContGetReadData(gRawPads);
    signalRumbleThread();
    for (i = 0; i < 4; i++) {
        gMergedPads[i].button |= gRawPads[i].button;
        if (ABS(gRawPads[i].stick_x) > ABS(gMergedPads[i].stick_x)) {
            gMergedPads[i].stick_x = gRawPads[i].stick_x;
        }
        if (ABS(gRawPads[i].stick_y) > ABS(gMergedPads[i].stick_y)) {
            gMergedPads[i].stick_y = gRawPads[i].stick_y;
        }
        if (gMergedPads[i].errno == 0) {
            gMergedPads[i].errno = gRawPads[i].errno;
        }
    }
    osRecvMesg(gPadMesgQueue, &reply, 0);
}
