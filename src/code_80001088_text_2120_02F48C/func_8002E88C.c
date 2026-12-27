#include "common_local_source_940597838567.h"

void func_8000F210(void *, f32, f32, f32);
void func_80017088(void *, f32, f32, f32);
void func_80017098(void *, f32, f32, f32);
void *func_80019524(s32, void *);
extern u8 D_8007E6B0[];
extern s32 func_8002E988;

s32 func_8002E88C(s32 arg0) {
    u8 *temp_s1;
    u8 *temp_v0;

    temp_v0 = func_80019524(0x964, &func_8002E988);
    func_8000F210(temp_v0 + 0xA8, 2.0f, 2.0f, 2.0f);
    temp_s1 = temp_v0 + 0xB4;
    func_80017088(temp_s1, 30.48f, 30.48f, 0.0f);
    func_80017098(temp_s1, 30.48f, 30.48f, 152.4f);
    *(s32 *)(temp_v0 + 0x758) |= 0x10;
    *(s32 *)(temp_v0 + 0x74C) = 2;
    *(void **)(temp_v0 + 0xA0) = (void *)((arg0 * 0xA8) + D_8007E6B0);
    return (s32) temp_v0;
}
