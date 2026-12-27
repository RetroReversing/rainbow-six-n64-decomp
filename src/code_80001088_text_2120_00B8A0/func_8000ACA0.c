#include "common_local_source_940597837906.h"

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

M2C_UNK func_8000FBC4(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK func_80010A68(M2C_UNK *, f32, M2C_UNK, f32); /* extern */
extern void *D_8007E6A0;
extern f64 D_80087450;
extern M2C_UNK D_800E2FB0;

void func_8000ACA0(void *arg0) {
    u8 sp10[0x40];
    void *temp_s0;
    void *temp_s0_2;

    temp_s0 = M2C_FIELD(D_8007E6A0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x14) * 0xA8);
    M2C_FIELD(temp_s0, f32 *, 0x98) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x98) + (M2C_FIELD(arg0, f32 *, 0x38) * M2C_FIELD(&D_800E2FB0, f32 *, 0x3248)));
    M2C_FIELD(temp_s0, f32 *, 0x9C) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x9C) + (M2C_FIELD(arg0, f32 *, 0x3C) * M2C_FIELD(&D_800E2FB0, f32 *, 0x3248)));
    M2C_FIELD(temp_s0, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xA0) + (M2C_FIELD(arg0, f32 *, 0x40) * M2C_FIELD(&D_800E2FB0, f32 *, 0x3248)));
    func_80010A68(sp10, (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x38) / D_80087450), 0, (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3C) / D_80087450));
    temp_s0_2 = temp_s0 + 0x68;
    func_8000FBC4(temp_s0_2, sp10, temp_s0_2);
}
