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
extern s32 D_8007E508;
extern u8 D_800B39C0[];
extern PadState D_800CCE90[4];
extern OSContPad D_800E8588[4];

void func_8001E5F0(void) {
    s32 sp10;
    s32 i;
    u16 prevBtn;
    u16 prevStick;

    osSendMesg(D_800B39C0, 0, 1);
    for (i = 0; i < 4; i++) {
        prevBtn = D_800CCE90[i].held;
        prevStick = D_800CCE90[i].stickBtn;
        D_800CCE90[i].held = D_800E8588[i].button & ~D_800CCE90[i].mask;
        D_800CCE90[i].mask &= D_800E8588[i].button;
        D_800CCE90[i].stick_x = D_800E8588[i].stick_x;
        D_800CCE90[i].stick_y = D_800E8588[i].stick_y;
        D_800CCE90[i].stickBtn = 0;
        if (D_800E8588[i].stick_x < -D_8007E508) {
            D_800CCE90[i].stickBtn = 0x200;
        } else if (D_800E8588[i].stick_x > D_8007E508) {
            D_800CCE90[i].stickBtn = 0x100;
        }
        if (D_800E8588[i].stick_y < -D_8007E508) {
            D_800CCE90[i].stickBtn |= 0x400;
        } else if (D_800E8588[i].stick_y > D_8007E508) {
            D_800CCE90[i].stickBtn |= 0x800;
        }
        D_800CCE90[i].pressed = D_800E8588[i].button & ~prevBtn;
        D_800CCE90[i].stickPress = D_800CCE90[i].stickBtn & ~prevStick;
    }
    D_8007E504 = 1;
    osRecvMesg(D_800B39C0, &sp10, 0);
}
