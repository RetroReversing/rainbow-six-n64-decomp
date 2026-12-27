#include "common_local_source_940597838431.h"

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

extern void *D_8007E6A0;

void *func_80026110(void *arg0) {
    s32 *var_v1;

    var_v1 = M2C_FIELD(D_8007E6A0, s32 **, 0x60);
    if (*var_v1 != 0) {
        do {
            if (M2C_FIELD(arg0, f32 *, 0) < M2C_FIELD(var_v1, f32 *, 0xC)) {
                if (M2C_FIELD(arg0, f32 *, 4) < M2C_FIELD(var_v1, f32 *, 0x10)) {
                    if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(var_v1, f32 *, 0x14)) {
                        var_v1 = M2C_FIELD(var_v1, s32 **, 0x24);
                    } else {
                        var_v1 = M2C_FIELD(var_v1, s32 **, 0x28);
                    }
                } else if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(var_v1, f32 *, 0x14)) {
                    var_v1 = M2C_FIELD(var_v1, s32 **, 0x2C);
                } else {
                    var_v1 = M2C_FIELD(var_v1, s32 **, 0x30);
                }
            } else if (M2C_FIELD(arg0, f32 *, 4) < M2C_FIELD(var_v1, f32 *, 0x10)) {
                if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(var_v1, f32 *, 0x14)) {
                    var_v1 = M2C_FIELD(var_v1, s32 **, 0x34);
                } else {
                    var_v1 = M2C_FIELD(var_v1, s32 **, 0x38);
                }
            } else if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(var_v1, f32 *, 0x14)) {
                var_v1 = M2C_FIELD(var_v1, s32 **, 0x3C);
            } else {
                var_v1 = M2C_FIELD(var_v1, s32 **, 0x40);
            }
        } while (*var_v1 != 0);
    }
    return (s8 *) var_v1 + 4;
}
