#include "common.h"

s32 osRecvMesg(void *, void *, s32);
s32 updateRumble(void);
s32 applyVoiceCommand(u32 *);
s32 pollRumblePak(u32 *);
s32 func_80020720(u32 *);
extern u8 gRenderState[];

void func_800207DC(void) {
    u32 sp14;
    volatile s32 sp10;

    for (;;) {
        osRecvMesg(gRenderState + 0x51938, &sp14, 1);
        if ((sp14 & 0x80000000) && (*(s16 *)sp14 == 1)) {
            updateRumble();
            continue;
        }
        sp10 = sp14 >> 0x1C;
        switch (sp10) {
            case 1:
                applyVoiceCommand(&sp14);
                break;
            case 3:
                pollRumblePak(&sp14);
                break;
            case 5:
                func_80020720(&sp14);
                break;
        }
    }
}
