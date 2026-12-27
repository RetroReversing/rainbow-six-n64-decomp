#include "common_local_source_940597838355.h"

typedef struct {
    u32 type : 4;
    u32 value : 4;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 f4 : 8;
    u32 f5 : 10;
    u32 pad : 4;
    s32 pad2;
} Msg;

void osSendMesg(void *mq, void *msg, s32 flags);
extern s32 rumbleQueueReady;
extern u8 gRenderState[];

/* Sends a rumble message of type 3, carrying one byte of value, to the pak queue once the queue is ready. */
void queueRumbleValueMsg(u8 value) {
    Msg msg;

    if (rumbleQueueReady != 0) {
        msg.type = 3;
        msg.value = value;
        osSendMesg(gRenderState + 0x51938, &msg, 1);
    }
}
