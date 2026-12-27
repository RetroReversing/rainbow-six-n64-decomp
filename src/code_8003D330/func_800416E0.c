#include "common.h"

s32 func_80041214(void);
void *func_800459C4(s32, void *);
s32 func_800417A0(void *, s32);
extern s32 func_80041780;

void *func_800416E0(f32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v0;

    temp_v0 = func_800459C4(0x34, &func_80041780);
    *(s32 *)((s8 *)temp_v0 + 0x0) = 0;
    *(s32 *)((s8 *)temp_v0 + 0x4) = 0;
    *(s32 *)((s8 *)temp_v0 + 0xC) = func_80041214();
    *(s32 *)((s8 *)temp_v0 + 0x10) = 0;
    *(f32 *)((s8 *)temp_v0 + 0x14) = arg0;
    *(s16 *)((s8 *)temp_v0 + 0x18) = arg1;
    *(s32 *)((s8 *)temp_v0 + 0x8) = 0;
    *(s32 *)((s8 *)temp_v0 + 0x24) = arg2;
    *(s32 *)((s8 *)temp_v0 + 0x28) = arg3;
    *(s32 *)((s8 *)temp_v0 + 0x30) = 0;
    func_800417A0(temp_v0, 0);
    return temp_v0;
}
