#include "common_local_source_940597837962.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK D_800E2FB0;

s32 func_8000D4F8(void *arg0, s16 arg1, f32 arg2, s32 arg3) {
    s32 var_a2;
    void *var_v1;

    var_a2 = 0;
    var_v1 = (char *)&D_800E2FB0 + 0x6980;
loop_1:
    if (M2C_FIELD(var_v1, s32 *, 4) != 0) {
        var_a2 += 1;
        var_v1 += 0x20;
        if (var_a2 >= 0x18) {
            return 0;
        }
        goto loop_1;
    }
    M2C_FIELD(var_v1, s32 *, 4) = arg3;
    M2C_FIELD(var_v1, s16 *, 0xC) = arg1;
    M2C_FIELD(var_v1, f32 *, 8) = arg2;
    M2C_FIELD(var_v1, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(var_v1, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(var_v1, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 8);
    return var_a2;
}
