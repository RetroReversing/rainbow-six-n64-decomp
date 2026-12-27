#include "common_local_source_940597838935.h"

void *func_80041214(void);
void func_800425E8(void *, s16);
s16 *func_800459C4(s32, void *);
extern s32 func_8004232C;
extern s32 func_80043F34;
extern s32 func_80043F3C;

s16 *func_80043E5C(s16 *arg0, s32 arg1) {
    s16 *temp_v0;
    s16 *temp_v0_2;

    temp_v0 = func_800459C4(0x3C, &func_8004232C);
    *(s32 *)((u8 *)temp_v0 + 0x0) = (s32)&func_80043F34;
    *(s32 *)((u8 *)temp_v0 + 0x4) = (s32)&func_80043F3C;
    *(s32 *)((u8 *)temp_v0 + 0xC) = (s32)func_80041214();
    *(s32 *)((u8 *)temp_v0 + 0x10) = 0;
    *(s32 *)((u8 *)temp_v0 + 0x14) = 0;
    *(s16 *)((u8 *)temp_v0 + 0x18) = 0;
    func_800425E8(temp_v0, 0);
    if (arg0 != NULL) {
        *(s16 **)((u8 *)temp_v0 + 0x8) = arg0;
    } else {
        temp_v0_2 = func_800459C4(4, NULL);
        *(s16 **)((u8 *)temp_v0 + 0x8) = temp_v0_2;
        *temp_v0_2 = 0;
        (*(s16 **)((u8 *)temp_v0 + 0x8))[1] = 0;
    }
    *(s32 *)((u8 *)temp_v0 + 0x24) = 0;
    *(s32 *)((u8 *)temp_v0 + 0x28) = 0;
    *(s32 *)((u8 *)temp_v0 + 0x2C) = 0;
    *(s8 *)((u8 *)temp_v0 + 0x30) = 0;
    *(s8 *)((u8 *)temp_v0 + 0x31) = 1;
    *(s8 *)((u8 *)temp_v0 + 0x32) = 1;
    *(s32 *)((u8 *)temp_v0 + 0x34) = arg1;
    *(s16 *)((u8 *)temp_v0 + 0x38) = 0;
    *(s16 *)((u8 *)temp_v0 + 0x3A) = 0;
    return temp_v0;
}
