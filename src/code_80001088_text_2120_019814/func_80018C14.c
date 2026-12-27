#include "common.h"

f32 func_80018964(void *, void *);
extern f64 D_80087B20;

void func_80018C14(void *arg0, void *arg1, void *arg2, f32 arg3) {
    f32 sp10[4];
    f32 temp_f2;

    if ((f64) func_80018964(arg1, arg2) < 0.0) {
        sp10[0] = -*(f32 *)((s8 *)arg2 + 0);
        sp10[1] = -*(f32 *)((s8 *)arg2 + 4);
        sp10[2] = -*(f32 *)((s8 *)arg2 + 8);
        sp10[3] = -*(f32 *)((s8 *)arg2 + 0xC);
    } else {
        sp10[0] = *(f32 *)((s8 *)arg2 + 0);
        sp10[1] = *(f32 *)((s8 *)arg2 + 4);
        sp10[2] = *(f32 *)((s8 *)arg2 + 8);
        sp10[3] = *(f32 *)((s8 *)arg2 + 0xC);
    }
    temp_f2 = (f32) (D_80087B20 - (f64) arg3);
    *(f32 *)((s8 *)arg0 + 0) = (f32) ((temp_f2 * *(f32 *)((s8 *)arg1 + 0)) + (arg3 * sp10[0]));
    *(f32 *)((s8 *)arg0 + 4) = (f32) ((temp_f2 * *(f32 *)((s8 *)arg1 + 4)) + (arg3 * sp10[1]));
    *(f32 *)((s8 *)arg0 + 8) = (f32) ((temp_f2 * *(f32 *)((s8 *)arg1 + 8)) + (arg3 * sp10[2]));
    *(f32 *)((s8 *)arg0 + 0xC) = (f32) ((temp_f2 * *(f32 *)((s8 *)arg1 + 0xC)) + (arg3 * sp10[3]));
}
