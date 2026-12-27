#include "common_local_source_940597838319.h"

void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void schedAddClient(void *, void *, void *);
void padThreadMain(void *);

extern s32 gPadMesgQueue;
extern u64 sPadThreadStack[0x400];
extern s32 sPadMsgBuf;
extern s32 gIoMesgQueue;
extern s32 sIoMsgBuf;
extern s32 gPadThread;
extern s32 D_800BF040;
extern s32 D_800B17E0;

/* Creates the pad and I/O message queues, starts the pad thread on its own stack, and runs the helper that sets up the I/O state. */ void initPadSystem(void) {
    osCreateMesgQueue(&gPadMesgQueue, &sPadMsgBuf, 1);
    osCreateMesgQueue(&gIoMesgQueue, &sIoMsgBuf, 8);
    osCreateThread(&gPadThread, 70, padThreadMain, NULL, sPadThreadStack + 0x400, 15);
    osStartThread(&gPadThread);
    schedAddClient(&D_800BF040, &D_800B17E0, &gIoMesgQueue);
}
