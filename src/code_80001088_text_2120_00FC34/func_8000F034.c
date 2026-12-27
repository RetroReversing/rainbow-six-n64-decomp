#include "common_local_source_940597838010.h"

void func_8000F100(void *, void *, void *);
f32 func_8000ED74(void *);
s32 func_8000EFB8(void *);

s32 func_8000F034(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 sp10[3];
    f32 sp20[3];

    sp10[0] = *(f32 *)((s8 *)arg3 + 0) - *(f32 *)((s8 *)arg1 + 0);
    sp10[1] = *(f32 *)((s8 *)arg3 + 4) - *(f32 *)((s8 *)arg1 + 4);
    sp10[2] = *(f32 *)((s8 *)arg3 + 8) - *(f32 *)((s8 *)arg1 + 8);
    sp20[0] = *(f32 *)((s8 *)arg2 + 0) - *(f32 *)((s8 *)arg1 + 0);
    sp20[1] = *(f32 *)((s8 *)arg2 + 4) - *(f32 *)((s8 *)arg1 + 4);
    sp20[2] = *(f32 *)((s8 *)arg2 + 8) - *(f32 *)((s8 *)arg1 + 8);
    func_8000F100(arg0, sp10, sp20);
    if ((f64)func_8000ED74(arg0) != 0.0) {
        func_8000EFB8(arg0);
        return 1;
    }
    return 0;
}
