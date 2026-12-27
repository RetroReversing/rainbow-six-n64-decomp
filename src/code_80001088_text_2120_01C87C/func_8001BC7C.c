#include "common.h"

void func_8000F210(void *, f32, f32, f32);

void func_8001BC7C(void *arg0, s32 arg1, f32 *arg2) {
    s32 *temp_s1;

    *(s32 *)((u8 *)arg0 + 0x18) = arg1;
    if (arg1 >= 0) {
        temp_s1 = (s32 *)((u8 *)*(void **)((u8 *)arg0 + 0xC) + (arg1 * 0x5C));
        func_8000F210((u8 *)arg0 + 0x1C, 0.0f, 0.0f, 0.0f);
        if (arg2[0] != 0.0f) {
            *(f32 *)((u8 *)arg0 + 0x1C) = (f32) *(f32 *)((u8 *)temp_s1 + 0x4C);
        }
        if (arg2[1] != 0.0f) {
            *(f32 *)((u8 *)arg0 + 0x20) = (f32) *(f32 *)((u8 *)temp_s1 + 0x50);
        }
        if (arg2[2] != 0.0f) {
            *(f32 *)((u8 *)arg0 + 0x24) = (f32) *(f32 *)((u8 *)temp_s1 + 0x54);
        }
    }
}
