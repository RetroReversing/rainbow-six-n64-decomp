#include "common_local_source_940597838917.h"

extern s32 func_80041214(void);
extern void func_800425E8(void *, s16);
extern void *func_800459C4(s32, void *);
extern s32 func_8004232C;
extern s32 func_80043520;
extern s32 func_80043528;

s32 func_80043480(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_800459C4(0x2C, &func_8004232C);
    *(s32 *)((s8 *)temp_v0 + 0) = (s32)&func_80043520;
    *(s32 *)((s8 *)temp_v0 + 4) = (s32)&func_80043528;
    *(s32 *)((s8 *)temp_v0 + 0xC) = func_80041214();
    *(s32 *)((s8 *)temp_v0 + 0x10) = 0;
    *(s32 *)((s8 *)temp_v0 + 0x14) = 0;
    *(s16 *)((s8 *)temp_v0 + 0x18) = 0;
    func_800425E8(temp_v0, 0);
    *(s32 *)((s8 *)temp_v0 + 8) = arg0;
    *(s32 *)((s8 *)temp_v0 + 0x24) = arg1;
    *(s32 *)((s8 *)temp_v0 + 0x28) = arg2;
    return (s32)temp_v0;
}
