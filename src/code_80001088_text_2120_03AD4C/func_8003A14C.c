#include "common_local_source_940597838768.h"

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

s32 func_80039DDC(void *);                          /* extern */
extern s32 gUnlimitedAmmo;
extern f64 D_8008B358;

void func_8003A14C(void *arg0) {
    f32 temp_fv1;
    f64 var_fv1;
    s32 temp_v0;
    u8 temp_v1;
    void *temp_a0;

    temp_a0 = arg0 + M2C_FIELD(arg0, u8 *, 0x52);
    temp_v1 = M2C_FIELD(temp_a0, u8 *, 0x41);
    if ((temp_v1 != 0) && (gUnlimitedAmmo == 0)) {
        M2C_FIELD(temp_a0, u8 *, 0x41) = (u8) (temp_v1 - 1);
    }
    temp_v0 = func_80039DDC(arg0);
    var_fv1 = (f64) temp_v0;
    if (temp_v0 < 0) {
        var_fv1 += D_8008B358;
    }
    temp_fv1 = (f32) var_fv1;
    if (temp_fv1 != 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) + (30.0f / (temp_fv1 / 60.0f)));
    }
}
