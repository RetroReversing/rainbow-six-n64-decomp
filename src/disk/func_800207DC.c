#include "common.h"

s32 osRecvMesg(void *, void *, s32);
s32 updateRumble(void);
s32 applyVoiceCommand(u32 *);
s32 pollRumblePak(u32 *);
s32 initRumblePaks(u32 *);
extern u8 gRenderState[];

/* Rumble thread loop: waits on the rumble message queue and dispatches each message: a timer tick runs updateRumble, and types 1, 3 and 5 apply a voice command, poll the rumble paks or init the paks. */ void rumbleThreadMain(void) {
    u32 msg;
    volatile s32 msgType;

    for (;;) {
        osRecvMesg(gRenderState + 0x51938, &msg, 1);
        if ((msg & 0x80000000) && (*(s16 *)msg == 1)) {
            updateRumble();
            continue;
        }
        msgType = msg >> 0x1C;
        switch (msgType) {
            case 1:
                applyVoiceCommand(&msg);
                break;
            case 3:
                pollRumblePak(&msg);
                break;
            case 5:
                initRumblePaks(&msg);
                break;
        }
    }
}
