#include "common_local_source_940597838356.h"

extern s32 rumbleQueueReady;
extern u8 gRenderState[];
void osSendMesg(void *, s32, s32);

/* If the rumble queue is ready, builds a rumble request message (tagged 0x50000000 | 0x0F000000) and posts it to the queue. */ void queueRumbleRequest(void) {
    s32 pad[2];
    s32 msg;

    if (rumbleQueueReady != 0) {
        msg = pad[0] & 0x0FFFFFFF;
        msg |= 0x50000000;
        msg |= 0x0F000000;
        pad[0] = msg;
        osSendMesg(gRenderState + 0x51938, msg, 0);
    }
}
