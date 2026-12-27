#include "common_local_source_940597838357.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 readPakEntry();
void osDestroyThread(void *); /* matched callee */
s32 pfsInitPak();
s32 osStopThread();
extern s32 rumbleQueueReady;
extern char gRenderState[];

/* If the rumble queue is ready, stops and destroys the rumble thread, then re-initializes the four controller pak entries and reads each one back. */ void resetRumbleThread(void) {
    char *pakReq;
    s32 channel;
    void *threadObj;

    if (rumbleQueueReady != 0) {
        rumbleQueueReady = 0;
        threadObj = (char *)gRenderState + 0x2E310;
        osStopThread(threadObj);
        osDestroyThread(threadObj);
threadObj = 0;
        channel = 0;
        pakReq = (char *)gRenderState + 0x2E4DC;
        do {
            pfsInitPak((char *)gRenderState + 0x30540, pakReq, channel);
            readPakEntry(pakReq);
            channel += 1;
            pakReq += 0x90;
        } while (channel < 4);
    }
}
