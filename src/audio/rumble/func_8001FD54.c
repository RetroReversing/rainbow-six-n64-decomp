#include "common_local_source_940597838354.h"

typedef struct {
    u32 type : 4;
    u32 slotMask : 4;
    u32 reserved : 1;
    u32 flag : 1;
    u32 param8 : 8;
    u32 param10 : 10;
    u32 pad : 4;
    s32 pad2;
} RumbleMsg;

void osSendMesg(void *mq, s32 msg, s32 flags);
extern s32 rumbleQueueReady;
extern u8 gRenderState[];

/* Sends a rumble command message to the pak queue once the queue is ready. */
void queueRumbleMsg(u8 slotMask, u8 param8, u8 param10, u8 flag) {
    RumbleMsg msg;

    if (rumbleQueueReady != 0) {
        msg.type = 1;
        msg.slotMask = slotMask;
        msg.reserved = 0;
        msg.flag = flag;
        msg.param10 = param10;
        msg.param8 = param8;
        osSendMesg(gRenderState + 0x51938, *(s32 *)&msg, 0);
    }
}
