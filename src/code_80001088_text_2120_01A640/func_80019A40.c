#include "common_local_source_940597838209.h"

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

void *func_80019980();
s32 func_8001B064();
void *func_8001DCD8();
s32 func_8001FCF0();
s32 func_80021EF4();

void func_80019A40(void *arg0, s16 arg1, s32 arg2) {
    void *var_s0;

    var_s0 = func_80019980(arg0, arg1);
    if (var_s0 == NULL) {
        var_s0 = func_8001DCD8(0x6C);
        func_8001FCF0(var_s0, 0, 0x6C);
        M2C_FIELD(var_s0, s16 *, 0x2E) = arg1;
        M2C_FIELD(var_s0, s32 **, 0x68) = (void *) M2C_FIELD(arg0, s32 **, 0x78);
        M2C_FIELD(arg0, s32 **, 0x78) = var_s0;
    }
    M2C_FIELD(var_s0, s32 *, 0) = arg2;
    if (arg2 > 0) {
        M2C_FIELD(var_s0, s32 *, 8) = func_80021EF4(arg2);
    } else {
        M2C_FIELD(var_s0, s32 *, 8) = arg2;
    }
    M2C_FIELD(var_s0, s16 *, 0x2C) = 1;
    M2C_FIELD(var_s0, s16 *, 0x32) = 0;
    M2C_FIELD(var_s0, s16 *, 0x30) = 0;
    M2C_FIELD(var_s0, s32 *, 0x20) = 0;
    M2C_FIELD(var_s0, s32 *, 0x28) = 0;
    M2C_FIELD(var_s0, s32 *, 0xC) = 0;
    M2C_FIELD(var_s0, s32 *, 0x3C) = 0;
    func_8001B064(var_s0 + 0x40, -1);
}
