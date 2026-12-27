#include "common_local_source_940597838787.h"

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

M2C_UNK setDoneActionFlags(M2C_UNK);                     /* extern */
extern M2C_UNK gRenderState;
extern M2C_UNK D_800E2FB0;

void func_8003BA08(void) {
    s32 var_s1;
    void **var_s0;
    void *temp_v1;

    var_s1 = 0;
    var_s0 = (char *)&gRenderState + 0x2E748;
    do {
        temp_v1 = var_s0[var_s1];
        if ((temp_v1 != NULL) && (M2C_FIELD(temp_v1, u8 *, 0x19) != 0) && (M2C_FIELD(temp_v1, u8 *, 0x18) == 1)) {
            if (M2C_FIELD(temp_v1, u8 *, 0x1A) != 0) {
                M2C_FIELD(temp_v1, f32 *, 0x14) = (f32) (M2C_FIELD(temp_v1, f32 *, 0x14) - M2C_FIELD(&D_800E2FB0, f32 *, 0x3248));
            }
            if (M2C_FIELD(var_s0[var_s1], f32 *, 0x14) < 0.0f) {
                setDoneActionFlags(0x80000);
            }
        }
        var_s1 += 1;
    } while (var_s1 < 0xA);
}
