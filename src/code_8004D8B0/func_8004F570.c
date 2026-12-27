#include "common_local_source_940597839158.h"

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

M2C_UNK func_800441F8(s32, s32);                    /* extern */
s32 func_800443A4(s32, s32);                        /* extern */
s32 func_8004803C(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK D_8008DF40;
extern M2C_UNK D_8008DF4C;
extern M2C_UNK D_8008DF58;

void func_8004F570(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    var_s1 = func_8004803C(&D_8008DF40, 0);
    if (var_s1 < 5) {
        do {
            temp_v0 = func_8004803C(&D_8008DF4C, 0x10);
            func_800441F8(temp_v0, func_800443A4(temp_v0, var_s1));
            temp_v0_2 = func_8004803C(&D_8008DF58, 0x10);
            func_800441F8(temp_v0_2, func_800443A4(temp_v0_2, var_s1));
            var_s1 += 1;
        } while (var_s1 < 5);
    }
}
