#include "common_local_source_940597838950.h"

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

s32 func_80018F6C(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, s32); /* extern */
void *func_800459C4(M2C_UNK, M2C_UNK *);            /* extern */
M2C_UNK func_8006BB00(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern void *D_800848F0;
extern s32 D_800848F4;
extern M2C_UNK D_8008C598;
extern M2C_UNK D_8008C59C;
extern M2C_UNK func_800443E0;
extern M2C_UNK func_80044E44;

void *func_80044CF4(void *arg0, s32 arg1, f32 arg2, s32 arg3) {
    void *temp_s0;

    temp_s0 = func_800459C4(0x28, &func_80044E44);
    if (D_800848F0 != NULL) {
        func_8006BB00(&D_8008C598, &D_8008C59C, 0xA6);
    }
    if (*M2C_FIELD(arg0, s32 **, 0xC) == 0) {
        func_8006BB00(&D_8008C598, &D_8008C59C, 0xA7);
    }
    if (arg2 == 0.0f) {
        func_8006BB00(&D_8008C598, &D_8008C59C, 0xA8);
    }
    M2C_FIELD(temp_s0, s8 *, 0) = 1;
    M2C_FIELD(temp_s0, M2C_UNK **, 4) = arg0;
    M2C_FIELD(temp_s0, s32 *, 8) = arg1;
    M2C_FIELD(temp_s0, f32 *, 0xC) = arg2;
    M2C_FIELD(temp_s0, s32 *, 0x10) = arg3;
    M2C_FIELD(temp_s0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_s0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_s0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x24) = 0;
    D_800848F0 = temp_s0;
    D_800848F4 = func_80018F6C(0x202, 0x5000, &func_800443E0, 0, 0x100);
    return temp_s0;
}
