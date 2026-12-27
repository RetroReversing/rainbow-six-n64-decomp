#include "common_local_source_940597838024.h"

s32 vec3fNormalize(f32 *);
s32 func_8000F384(s32, f32 *, s32 *);
s32 buildEulerMatrix(s32 *, f32, f32, f32);

void func_8000F4A8(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    u8 sp10[0x40];
    f32 sp50[4];

    sp50[0] = 1.0f;
    sp50[1] = 1.0f;
    sp50[2] = 1.0f;
    vec3fNormalize(sp50);
    buildEulerMatrix((s32 *)sp10, arg1, arg2, arg3);
    func_8000F384(arg0, sp50, (s32 *)sp10);
}
