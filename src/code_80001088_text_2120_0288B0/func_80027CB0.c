#include "common_local_source_940597838440.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8000F1CC(void *, void *);
s32 func_80025C1C(void *, void *, void *);
extern s32 D_8007C704;
extern f64 D_8008A490;

s32 func_80027CB0(void *arg0, void *arg1, void *arg2) {
    s32 sp10[4];
    s32 temp_v0;

    temp_v0 = func_80025C1C(arg0, arg2, sp10);
    if (temp_v0 != 0) {
        M2C_FIELD(arg2, f32 *, 8) = (f32) ((f64) *(f32 *)&sp10[2] + D_8008A490);
    } else if (D_8007C704 != 0) {
        func_8000F1CC(arg2, arg1);
    }
    return temp_v0;
}
