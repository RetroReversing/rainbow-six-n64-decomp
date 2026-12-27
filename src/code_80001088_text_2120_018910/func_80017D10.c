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

f32 func_8000ED74(void *);
f32 func_8000EF88(void *, void *);

void func_80017D10(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;

    sp10[0] = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    sp10[1] = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    sp10[2] = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_f0 = func_8000ED74(sp10);
    sp20[0] = sp10[0] / temp_f0;
    sp20[1] = sp10[1] / temp_f0;
    sp20[2] = sp10[2] / temp_f0;
    sp30[0] = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    sp30[1] = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    sp30[2] = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_f0_2 = func_8000ED74(sp30);
    sp40[0] = sp30[0] / temp_f0_2;
    sp40[1] = sp30[1] / temp_f0_2;
    sp40[2] = sp30[2] / temp_f0_2;
    temp_f20 = temp_f0_2 * func_8000EF88(sp20, sp40);
    if (temp_f0 < temp_f20) {
        M2C_FIELD(arg3, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
        return;
    }
    if ((f64) temp_f20 < 0.0) {
        M2C_FIELD(arg3, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
        return;
    }
    M2C_FIELD(arg3, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) + (temp_f20 * sp20[0]));
    M2C_FIELD(arg3, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) + (temp_f20 * sp20[1]));
    M2C_FIELD(arg3, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (temp_f20 * sp20[2]));
}
