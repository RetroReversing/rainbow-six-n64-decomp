#include "common_local_source_940597838824.h"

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

M2C_UNK func_8001FCF0(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_8003EB28(void *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    func_8001FCF0(arg1, 0, 0x34);
    M2C_FIELD(arg1, M2C_UNK **, 0x24) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x54);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x54), M2C_UNK **, 0x20) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = arg1;
    M2C_FIELD(arg1, f32 *, 0) = arg2;
    M2C_FIELD(arg1, f32 *, 4) = arg3;
    M2C_FIELD(arg1, f32 *, 8) = arg4;
    M2C_FIELD(arg1, s32 *, 0x14) = arg5;
    M2C_FIELD(arg1, s32 *, 0xC) = arg6;
    M2C_FIELD(arg1, s32 *, 0x10) = arg7;
    M2C_FIELD(arg1, s32 *, 0x18) = arg8;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
}
