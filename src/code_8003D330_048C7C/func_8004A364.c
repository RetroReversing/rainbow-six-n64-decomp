#include "common_local_source_940597839070.h"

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

void func_8000ED40(void *, f32); /* matched callee */
void Vec3f_Add(void *, void *, void *); /* matched callee */
void func_8000F1CC(void *, void *); /* matched callee */
void func_8004A364(void *arg0, void *arg1, void *arg2, f32 arg3) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];

    func_8000F1CC(sp20, arg0 + 8);
    sp10[0] = -sp20[0];
    sp10[1] = -sp20[1];
    sp10[2] = -sp20[2];
    func_8000ED40(sp10, arg3);
    func_8000ED40(sp20, arg3);
    sp30[0] = (M2C_FIELD(arg0, f32 *, 0x14) + M2C_FIELD(arg0, f32 *, 0x20)) / 2.0f;
    sp30[1] = (M2C_FIELD(arg0, f32 *, 0x18) + M2C_FIELD(arg0, f32 *, 0x24)) / 2.0f;
    sp30[2] = (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg0, f32 *, 0x28)) / 2.0f;
    Vec3f_Add(arg1, sp30, sp10);
    Vec3f_Add(arg2, sp30, sp20);
}
