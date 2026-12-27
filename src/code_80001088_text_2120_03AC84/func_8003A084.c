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

extern M2C_UNK gWorld;

void func_8003A084(void *arg0, void *arg1) {
    f32 temp_fv0;
    f32 temp_fv0_2;

    if (arg0 != NULL) {
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x58) - M2C_FIELD(&gWorld, f32 *, 0x3248);
        M2C_FIELD(arg0, f32 *, 0x58) = temp_fv0;
        if (temp_fv0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
        }
    }
    if (arg1 != NULL) {
        temp_fv0_2 = M2C_FIELD(arg1, f32 *, 0x58) - M2C_FIELD(&gWorld, f32 *, 0x3248);
        M2C_FIELD(arg1, f32 *, 0x58) = temp_fv0_2;
        if (temp_fv0_2 < 0.0f) {
            M2C_FIELD(arg1, f32 *, 0x58) = 0.0f;
        }
    }
}

