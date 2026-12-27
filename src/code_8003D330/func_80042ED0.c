#include "common.h"

void *func_80041214(void);
void func_800425E8(void *, s16);
s16 *func_800459C4(s32, void *);
s32 func_8004340C(void *, s32);
extern s32 func_8004232C;
extern s32 func_80042FB0;
extern s32 func_80042FB8;

s16 *func_80042ED0(s16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 *temp_v0;
    s16 *temp_v0_2;

    temp_v0 = func_800459C4(0x38, &func_8004232C);
    *(s32 *)((u8 *)temp_v0 + 0x0) = (s32)&func_80042FB0;
    *(s32 *)((u8 *)temp_v0 + 0x4) = (s32)&func_80042FB8;
    *(s32 *)((u8 *)temp_v0 + 0xC) = (s32)func_80041214();
    *(s32 *)((u8 *)temp_v0 + 0x10) = 0;
    *(s32 *)((u8 *)temp_v0 + 0x14) = 0;
    *(s16 *)((u8 *)temp_v0 + 0x18) = 0;
    func_800425E8(temp_v0, 0);
    *(s32 *)((u8 *)temp_v0 + 0x24) = arg1;
    *(s32 *)((u8 *)temp_v0 + 0x2C) = arg3;
    *(s32 *)((u8 *)temp_v0 + 0x30) = 0;
    func_8004340C(temp_v0, arg2);
    if (arg0 != NULL) {
        *(s16 **)((u8 *)temp_v0 + 0x8) = arg0;
    } else {
        temp_v0_2 = func_800459C4(4, NULL);
        *(s16 **)((u8 *)temp_v0 + 0x8) = temp_v0_2;
        *temp_v0_2 = 0;
        (*(s16 **)((u8 *)temp_v0 + 0x8))[1] = 0;
    }
    return temp_v0;
}
