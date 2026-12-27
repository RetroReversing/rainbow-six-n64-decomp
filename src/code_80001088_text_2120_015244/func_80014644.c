#include "decompdecomp_sync_784afda6b629d36696ab.h"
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

void *heapAlloc(s32);                           /* extern */

s32 func_80014644(s32 arg0) {
    s32 var_a1;
    s32 var_v1;
    void *temp_a2;
    void *temp_v0;
    void *var_a0;

  int late_zero;
    temp_v0 = heapAlloc((arg0 * 0x10) | 8);
    var_v1 = 0;
    temp_a2 = temp_v0 + 8;
    late_zero = 0;
    if (arg0 > late_zero) {
        var_a1 = 0x10;
        var_a0 = temp_a2;
        do {
            M2C_FIELD(var_a0, s32 *, 0xC) = (s32) (temp_a2 + var_a1);
            var_a1 += 0x10;
            var_v1 += 1;
            var_a0 += 0x10;
        } while (var_v1 < arg0);
    }
    M2C_FIELD(((arg0 * 0x10) + temp_a2), s32 *, -4) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0) = temp_a2;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    return (s32) temp_v0;
}

