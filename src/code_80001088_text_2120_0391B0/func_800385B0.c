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

f32 func_80012BFC(f32, f32);                   /* extern */
s32 func_800305C4(void *, f32, f32);            /* extern */
s32 func_80032BF4(void *);                          /* extern */

void func_800385B0(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    u32 temp_v1;
    void *temp_v0_2;
    void *temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0x2C0);
    switch (temp_v1) {
    case 0:
        temp_v0 = func_80032BF4(arg0);
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x75C);
        temp_v1_2 = temp_v0 + ((temp_a0 - 1) * 0x10);
        temp_a0_2 = temp_a0 * 0x10;
        temp_v0_2 = temp_v0 + temp_a0_2;
        temp_fv0 = func_80012BFC(M2C_FIELD(temp_v1_2, f32 *, 0x458) - M2C_FIELD(temp_v0_2, f32 *, 0x458), M2C_FIELD(temp_v1_2, f32 *, 0x454) - M2C_FIELD(temp_v0_2, f32 *, 0x454)) + 30.0f;
        M2C_FIELD(arg0, f32 *, 0x928) = temp_fv0;
        if (temp_fv0 > 360.0f) {
            M2C_FIELD(arg0, f32 *, 0x928) = (f32) (temp_fv0 - 360.0f);
        }
        M2C_FIELD(arg0, u32 *, 0x2C0) = 1U;
        /* fallthrough */
    case 1:
        if (func_800305C4(arg0, M2C_FIELD(arg0, f32 *, 0x928), 90.0f) != 0) {
            M2C_FIELD(arg0, u32 *, 0x2C0) = 2U;
        case 2:
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x928) + 10.0f;
            M2C_FIELD(arg0, f32 *, 0x92C) = temp_fv0_2;
            if (temp_fv0_2 > 360.0f) {
                M2C_FIELD(arg0, f32 *, 0x92C) = (f32) (temp_fv0_2 - 360.0f);
            }
            M2C_FIELD(arg0, u32 *, 0x2C0) = 3U;
        case 3:
            if (func_800305C4(arg0, M2C_FIELD(arg0, f32 *, 0x92C), 4.0f) != 0) {
                M2C_FIELD(arg0, u32 *, 0x2C0) = 4U;
            case 4:
            case 5:
                if (func_800305C4(arg0, M2C_FIELD(arg0, f32 *, 0x928), 4.0f) != 0) {
                    M2C_FIELD(arg0, u32 *, 0x2C0) = 2U;
                }
            }
        }
        break;
    }
}
