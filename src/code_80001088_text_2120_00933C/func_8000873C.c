#include "common.h"

extern void *func_80005230(s32);
extern f32 func_800197F4(void);
extern f64 D_800872D0;
extern f64 D_800872D8;
extern void func_8000895C(void);
extern void func_800089A4(void);

void func_8000873C(void *arg0, void *arg1, void *arg2) {
    f32 sp10[3];
    void *temp_v0;
    f32 dz;

    temp_v0 = func_80005230(4);
    if (temp_v0 != NULL) {
        sp10[0] = (f32)((f64)(*(f32 *)((u8 *)arg0 + 0) + *(f32 *)((u8 *)arg1 + 0) + *(f32 *)((u8 *)arg2 + 0)) / D_800872D0);
        sp10[1] = (f32)((f64)(*(f32 *)((u8 *)arg0 + 4) + *(f32 *)((u8 *)arg1 + 4) + *(f32 *)((u8 *)arg2 + 4)) / D_800872D0);
        sp10[2] = (f32)((f64)(*(f32 *)((u8 *)arg0 + 8) + *(f32 *)((u8 *)arg1 + 8) + *(f32 *)((u8 *)arg2 + 8)) / D_800872D0);
        *(f32 *)((u8 *)temp_v0 + 0x20) = sp10[0];
        *(f32 *)((u8 *)temp_v0 + 0x24) = sp10[1];
        *(f32 *)((u8 *)temp_v0 + 0x28) = sp10[2];
        *(s16 *)((u8 *)temp_v0 + 0x2C) = (s16)(s32)(*(f32 *)((u8 *)arg0 + 0) - sp10[0]);
        *(s16 *)((u8 *)temp_v0 + 0x2E) = (s16)(s32)(*(f32 *)((u8 *)arg0 + 4) - sp10[1]);
        *(s16 *)((u8 *)temp_v0 + 0x30) = (s16)(s32)(*(f32 *)((u8 *)arg0 + 8) - sp10[2]);
        *(s16 *)((u8 *)temp_v0 + 0x32) = (s16)(s32)(*(f32 *)((u8 *)arg1 + 0) - sp10[0]);
        *(s16 *)((u8 *)temp_v0 + 0x34) = (s16)(s32)(*(f32 *)((u8 *)arg1 + 4) - sp10[1]);
        *(s16 *)((u8 *)temp_v0 + 0x36) = (s16)(s32)(*(f32 *)((u8 *)arg1 + 8) - sp10[2]);
        *(s16 *)((u8 *)temp_v0 + 0x38) = (s16)(s32)(*(f32 *)((u8 *)arg2 + 0) - sp10[0]);
        *(s16 *)((u8 *)temp_v0 + 0x3A) = (s16)(s32)(*(f32 *)((u8 *)arg2 + 4) - sp10[1]);
        dz = *(f32 *)((u8 *)arg2 + 8) - sp10[2];
        *(void **)((u8 *)temp_v0 + 4) = func_8000895C;
        *(void **)((u8 *)temp_v0 + 8) = func_800089A4;
        *(s16 *)((u8 *)temp_v0 + 0) = 0x30;
        *(s32 *)((u8 *)temp_v0 + 0x14) = 0;
        *(s32 *)((u8 *)temp_v0 + 0x18) = 0;
        *(s16 *)((u8 *)temp_v0 + 0x3C) = (s16)(s32)dz;
        *(f32 *)((u8 *)temp_v0 + 0x1C) = (f32)((f64)func_800197F4() * D_800872D8);
    }
}
