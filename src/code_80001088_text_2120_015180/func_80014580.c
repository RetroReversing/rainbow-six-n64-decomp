#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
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

extern s32 D_8007E308;
extern M2C_UNK gRenderState;

void *func_80014580(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    void *temp_a1;
    void *var_v1;

    temp_a1 = (char *)&gRenderState + 0x3D8E0;
    temp_v1 = D_8007E308 << 6;
    temp_v0 = D_8007E308 + arg0;
    D_8007E308 = temp_v0;
    var_v1 = temp_v1 + temp_a1;
    if (temp_v0 >= 0x500) {
        var_v1 = temp_a1;
        D_8007E308 = arg0;
    }
    return var_v1;
}

