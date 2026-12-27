#include "common_local_source_940597839286.h"

s32 func_80058074();

#define LD(p, o) (*(u8 **)((u8 *)(p) + (o)))

void func_80058AC0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 *src = (f32 *)arg1;
    u8 *temp_v0;
    f32 tmp;

    *(f32 *)LD(LD(arg0, 4), 0x54) = src[0];
    *(f32 *)((u8 *)LD(LD(arg0, 4), 0x54) + 4) = src[1];
    temp_v0 = LD(LD(LD(arg0, 4), 0x54), 0x28);
    *(s32 *)temp_v0 = arg2;
    *(s32 *)(temp_v0 + 4) = arg3;
    func_80058074(arg0, arg3);
    if (LD(arg0, 0x28) == LD(LD(arg0, 4), 0x54)) {
        *(f32 *)((u8 *)arg0 + 0x2C) = src[0];
        tmp = src[1];
        *(s32 *)((u8 *)arg0 + 0x3C) = arg3;
        *(f32 *)((u8 *)arg0 + 0x30) = tmp;
    }
}
