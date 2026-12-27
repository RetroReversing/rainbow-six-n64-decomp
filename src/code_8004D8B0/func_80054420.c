#include "common_local_source_940597839242.h"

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

M2C_UNK func_80053F90(u32, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_80054420(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s5;
    u32 var_s3;

    var_s2 = arg4;
    var_s3 = arg0;
    var_s1 = arg1;
    var_s4 = arg2;
    var_s5 = arg3;
    if (var_s4 < 0) {
        var_s3 += var_s4;
        var_s4 = -var_s4;
    }
    if (var_s5 < 0) {
        var_s1 += var_s5;
        var_s5 = -var_s5;
    }
    temp_v1 = (s32) (var_s3 + (var_s3 >> 0x1F)) >> 1;
    if (temp_v1 < var_s2) {
        var_s2 = temp_v1;
    }
    temp_v1_2 = var_s1 / 2;
    if (temp_v1_2 < var_s2) {
        var_s2 = temp_v1_2;
    }
    func_80053F90(var_s3, var_s1, var_s4, var_s2, arg5, arg6, arg7, arg8);
    func_80053F90(var_s3, (var_s1 + var_s5) - var_s2, var_s4, var_s2, arg5, arg6, arg7, arg8);
    temp_s1 = var_s1 + var_s2;
    temp_s0 = var_s5 - (var_s2 * 2);
    func_80053F90(var_s3, temp_s1, var_s2, temp_s0, arg5, arg6, arg7, arg8);
    func_80053F90((var_s3 + var_s4) - var_s2, temp_s1, var_s2, temp_s0, arg5, arg6, arg7, arg8);
}
