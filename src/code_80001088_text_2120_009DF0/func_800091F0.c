#include "common_local_source_940597837886.h"

void func_8000F1CC();
void func_8000F210(void *a, f32 b, f32 c, f32 d);
void *func_80005230();
extern s32 func_80009354;
extern s32 func_80009408;

void *func_800091F0(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = func_80005230(4);
    if (temp_v0 != NULL) {
        *(s32 **)((s8 *)temp_v0 + 8) = &func_80009408;
        *(s32 **)((s8 *)temp_v0 + 4) = &func_80009354;
        *(s16 *)temp_v0 = 0x10;
        func_8000F1CC((s8 *)temp_v0 + 0x2C, arg0);
        func_8000F1CC((s8 *)temp_v0 + 0x20, arg1);
        func_8000F210((s8 *)temp_v0 + 0x14, 0.0f, 0.0f, 0.0f);
        *(u8 *)((s8 *)temp_v0 + 0x38) = 0xFF;
        *(u8 *)((s8 *)temp_v0 + 0x39) = 0xFF;
        *(u8 *)((s8 *)temp_v0 + 0x3A) = 0xFF;
        *(u8 *)((s8 *)temp_v0 + 0x3B) = 0xFF;
        *(u8 *)((s8 *)temp_v0 + 0x3C) = 0xFF;
        *(u8 *)((s8 *)temp_v0 + 0x3D) = 0xFF;
        *(s8 *)((s8 *)temp_v0 + 0x3E) = 0;
        *(u8 *)((s8 *)temp_v0 + 0x3F) = 0xFF;
    }
    return temp_v0;
}
