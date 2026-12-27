#include "common.h"

extern u8 D_800E2FB0[];
void func_8000EFB8(f32 *, s32);

void func_80013EC4(void) {
    f32 sp10[3];
    f32 total;
    f32 t;
    s32 v;

    total = (f32)(*(s32 *)(D_800E2FB0 + 0x31D0) + *(s32 *)(D_800E2FB0 + 0x31D4) + *(s32 *)(D_800E2FB0 + 0x31D8));
    if ((f64)total != 0.0) {
        sp10[0] = (f32)*(s32 *)(D_800E2FB0 + 0x31D0) / total;
        sp10[1] = (f32)*(s32 *)(D_800E2FB0 + 0x31D4) / total;
        sp10[2] = (f32)*(s32 *)(D_800E2FB0 + 0x31D8) / total;
        func_8000EFB8(sp10, *(s32 *)(D_800E2FB0 + 0x31D8));
    } else {
        sp10[0] = 0.0f;
        sp10[1] = 0.0f;
        sp10[2] = 0.0f;
    }

    t = sp10[0] * (f32)*(s32 *)(D_800E2FB0 + 0x31DC);
    v = (u32) t;
    *(s8 *)(D_800E2FB0 + 0x7D0C) = (s8)v;

    t = sp10[1] * (f32)*(s32 *)(D_800E2FB0 + 0x31DC);
    v = (u32) t;
    *(s8 *)(D_800E2FB0 + 0x7D0D) = (s8)v;

    t = sp10[2] * (f32)*(s32 *)(D_800E2FB0 + 0x31DC);
    v = (u32) t;
    *(s8 *)(D_800E2FB0 + 0x7D0E) = (s8)v;

    *(u8 *)(D_800E2FB0 + 0x7D0F) = 0xFF;
}
