#include "common_local_source_940597838366.h"

void osCreateMesgQueue(void *, s32, s32);
void osStartThread(void *);
s32 schedAddClient();
s32 osCreateThread();
extern s32 rumbleQueueReady;
extern char gRenderState[];
extern s32 rumbleThreadMain;

/* Clears four status bits, creates the rumble message queue, starts rumbleThreadMain and marks pak init as pending */ void initRumbleThread(void) {
    u32 *statusWord;
    s32 i;
    void *thread;
    void *queue;

    i = 0;
    statusWord = (u32 *)gRenderState;
    do {
        i += 1;
        statusWord[0x518F0 / 4] &= 0xEFFFFFFF;
        statusWord[0x518F0 / 4] &= 0xBFFFFFFF;
        statusWord += 2;
    } while (i < 4);
    queue = gRenderState + 0x51938;
    osCreateMesgQueue(queue, (s32) (gRenderState + 0x32920), 0xA);
    thread = gRenderState + 0x2E310;
    osCreateThread(thread, 0xA, &rumbleThreadMain, 0, gRenderState + 0x30530, 9);
    osStartThread(thread);
    schedAddClient(gRenderState + 0x2FA10, gRenderState + 0x24400, queue);
    rumbleQueueReady = 1;
}
