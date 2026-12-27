#include "common_local_source_940597838034.h"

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

void func_8000F8D8(void *, void *); /* matched callee */
void func_8000FBC4(void *arg0, void *arg1, void *arg2) {
    f32 sp10[16];
    f32 sp50[16];

    func_8000F8D8(sp10, arg1);
    func_8000F8D8(sp50, arg2);
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((sp10[0] * sp50[0]) + (sp10[1] * sp50[4]) + (sp10[2] * sp50[8]) + (sp10[3] * sp50[12]));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((sp10[0] * sp50[1]) + (sp10[1] * sp50[5]) + (sp10[2] * sp50[9]) + (sp10[3] * sp50[13]));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((sp10[0] * sp50[2]) + (sp10[1] * sp50[6]) + (sp10[2] * sp50[10]) + (sp10[3] * sp50[14]));
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) ((sp10[0] * sp50[3]) + (sp10[1] * sp50[7]) + (sp10[2] * sp50[11]) + (sp10[3] * sp50[15]));
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((sp10[4] * sp50[0]) + (sp10[5] * sp50[4]) + (sp10[6] * sp50[8]) + (sp10[7] * sp50[12]));
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((sp10[4] * sp50[1]) + (sp10[5] * sp50[5]) + (sp10[6] * sp50[9]) + (sp10[7] * sp50[13]));
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((sp10[4] * sp50[2]) + (sp10[5] * sp50[6]) + (sp10[6] * sp50[10]) + (sp10[7] * sp50[14]));
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) ((sp10[4] * sp50[3]) + (sp10[5] * sp50[7]) + (sp10[6] * sp50[11]) + (sp10[7] * sp50[15]));
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((sp10[8] * sp50[0]) + (sp10[9] * sp50[4]) + (sp10[10] * sp50[8]) + (sp10[11] * sp50[12]));
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((sp10[8] * sp50[1]) + (sp10[9] * sp50[5]) + (sp10[10] * sp50[9]) + (sp10[11] * sp50[13]));
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((sp10[8] * sp50[2]) + (sp10[9] * sp50[6]) + (sp10[10] * sp50[10]) + (sp10[11] * sp50[14]));
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) ((sp10[8] * sp50[3]) + (sp10[9] * sp50[7]) + (sp10[10] * sp50[11]) + (sp10[11] * sp50[15]));
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) ((sp10[12] * sp50[0]) + (sp10[13] * sp50[4]) + (sp10[14] * sp50[8]) + (sp10[15] * sp50[12]));
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) ((sp10[12] * sp50[1]) + (sp10[13] * sp50[5]) + (sp10[14] * sp50[9]) + (sp10[15] * sp50[13]));
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) ((sp10[12] * sp50[2]) + (sp10[13] * sp50[6]) + (sp10[14] * sp50[10]) + (sp10[15] * sp50[14]));
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) ((sp10[12] * sp50[3]) + (sp10[13] * sp50[7]) + (sp10[14] * sp50[11]) + (sp10[15] * sp50[15]));
}
