#include "common.h"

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

extern f64 D_8008ABD8;
extern M2C_UNK D_800E2FB0;

s32 func_8002FF08(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0x2C0);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(arg0, u32 *, 0x2C0) = 1U;
        /* fallthrough */
    case 1:
        temp_fv0 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x92C) + ((f64) M2C_FIELD(&D_800E2FB0, f32 *, 0x3248) * D_8008ABD8));
        temp_fv1 = M2C_FIELD(arg0, f32 *, 8) - temp_fv0;
        M2C_FIELD(arg0, f32 *, 0x92C) = temp_fv0;
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0x928);
        M2C_FIELD(arg0, f32 *, 8) = temp_fv1;
        if (!(temp_ft0 < (temp_fv1 - M2C_FIELD(arg0, f32 *, 0x92C)))) {
            M2C_FIELD(arg0, f32 *, 8) = temp_ft0;
            M2C_FIELD(arg0, u32 *, 0x2C0) = 4U;
        case 2:
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x924) + M2C_FIELD(&D_800E2FB0, f32 *, 0x3248);
            M2C_FIELD(arg0, f32 *, 0x924) = temp_fv0_2;
            if (!(temp_fv0_2 < 30.0f)) {
            case 3:
            case 4:
                return 1;
            }
            goto block_7;
        }
    default:
block_7:
        return 0;
    }
}
