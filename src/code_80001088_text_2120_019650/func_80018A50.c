#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_80018964(void *, void *);
f32 func_80012B70(f32);
f32 func_80012E8C(f32);
extern f64 D_80087B10;
extern f64 D_80087B18;

void func_80018A50(void *arg0, void *arg1, void *arg2, f32 arg3) {
    f32 sp10[4];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f0;
    f32 var_f12;
    f32 var_f24;

    temp_f0 = func_80018964(arg1, arg2);
    if ((f64) temp_f0 < 0.0) {
        sp10[0] = -M2C_FIELD(arg2, f32 *, 0);
        sp10[1] = -M2C_FIELD(arg2, f32 *, 4);
        sp10[2] = -M2C_FIELD(arg2, f32 *, 8);
        sp10[3] = -M2C_FIELD(arg2, f32 *, 0xC);
        var_f0 = func_80012E8C(-temp_f0);
    } else {
        sp10[0] = M2C_FIELD(arg2, f32 *, 0);
        sp10[1] = M2C_FIELD(arg2, f32 *, 4);
        sp10[2] = M2C_FIELD(arg2, f32 *, 8);
        sp10[3] = M2C_FIELD(arg2, f32 *, 0xC);
        var_f0 = func_80012E8C(temp_f0);
    }
    temp_f0_2 = func_80012B70(var_f0);
    if (temp_f0_2 != 0.0f) {
        var_f24 = func_80012B70((f32) ((D_80087B10 - (f64) arg3) * (f64) var_f0)) / temp_f0_2;
        var_f12 = func_80012B70(arg3 * var_f0) / temp_f0_2;
    } else {
        var_f24 = (f32) (D_80087B18 - (f64) arg3);
        var_f12 = arg3;
    }
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((var_f24 * M2C_FIELD(arg1, f32 *, 0)) + (var_f12 * sp10[0]));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((var_f24 * M2C_FIELD(arg1, f32 *, 4)) + (var_f12 * sp10[1]));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((var_f24 * M2C_FIELD(arg1, f32 *, 8)) + (var_f12 * sp10[2]));
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) ((var_f24 * M2C_FIELD(arg1, f32 *, 0xC)) + (var_f12 * sp10[3]));
}
