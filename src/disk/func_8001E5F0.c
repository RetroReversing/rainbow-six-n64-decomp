#include "common_local_source_940597838322.h"

typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errno;
    u8 pad;
} OSContPad;

typedef struct {
    u16 held;       /* 0x0 */
    s8 stick_x;     /* 0x2 */
    s8 stick_y;     /* 0x3 */
    u16 pad4;       /* 0x4 */
    u16 stickBtn;   /* 0x6 */
    u16 pressed;    /* 0x8 */
    u16 stickPress; /* 0xA */
    u16 mask;       /* 0xC */
} PadState;         /* 0xE */

s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);

extern s32 D_8007E504;
extern s32 gStickThreshold;
extern u8 gPadMesgQueue[];
extern PadState gPadStates[4];
extern OSContPad gMergedPads[4];

/* Reads the merged controller input for all four ports, updating held, pressed and stick-direction state with a dead-zone threshold. */ void pollPads(void) {
    s32 msg;
    s32 padIdx;
    u16 prevButton;
    u16 prevStickBtn;

    osSendMesg(gPadMesgQueue, 0, 1);
    for (padIdx = 0; padIdx < 4; padIdx++) {
        prevButton = gPadStates[padIdx].held;
        prevStickBtn = gPadStates[padIdx].stickBtn;
        gPadStates[padIdx].held = gMergedPads[padIdx].button & ~gPadStates[padIdx].mask;
        gPadStates[padIdx].mask &= gMergedPads[padIdx].button;
        gPadStates[padIdx].stick_x = gMergedPads[padIdx].stick_x;
        gPadStates[padIdx].stick_y = gMergedPads[padIdx].stick_y;
        gPadStates[padIdx].stickBtn = 0;
        if (gMergedPads[padIdx].stick_x < -gStickThreshold) {
            gPadStates[padIdx].stickBtn = 0x200;
        } else if (gMergedPads[padIdx].stick_x > gStickThreshold) {
            gPadStates[padIdx].stickBtn = 0x100;
        }
        if (gMergedPads[padIdx].stick_y < -gStickThreshold) {
            gPadStates[padIdx].stickBtn |= 0x400;
        } else if (gMergedPads[padIdx].stick_y > gStickThreshold) {
            gPadStates[padIdx].stickBtn |= 0x800;
        }
        gPadStates[padIdx].pressed = gMergedPads[padIdx].button & ~prevButton;
        gPadStates[padIdx].stickPress = gPadStates[padIdx].stickBtn & ~prevStickBtn;
    }
    D_8007E504 = 1;
    osRecvMesg(gPadMesgQueue, &msg, 0);
}
