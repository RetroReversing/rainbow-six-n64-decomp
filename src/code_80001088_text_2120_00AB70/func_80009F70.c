#include "common_local_source_940597837898.h"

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

void func_8000F1CC();
void *func_80005230();
f32 func_80012BFC(f32, f32);                        /* extern */
extern s32 func_8000A044;
extern s32 func_8000A0E8;

void func_80009F70(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = func_80005230(3);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 **, 4) = &func_8000A044;
        M2C_FIELD(temp_v0, s32 **, 8) = &func_8000A0E8;
        M2C_FIELD(temp_v0, s16 *, 0) = -1;
        M2C_FIELD(temp_v0, u8 *, 0x14) = 0x80;
        M2C_FIELD(temp_v0, u8 *, 0x15) = 0x80;
        M2C_FIELD(temp_v0, u8 *, 0x16) = 0x80;
        M2C_FIELD(temp_v0, u8 *, 0x17) = 0xFF;
        M2C_FIELD(temp_v0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x40) = 0;
        M2C_FIELD(temp_v0, f32 *, 0x44) = func_80012BFC(M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg0, f32 *, 4), M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0));
        func_8000F1CC(temp_v0 + 0x18, arg0);
        func_8000F1CC(temp_v0 + 0x24, arg0);
        func_8000F1CC(temp_v0 + 0x30, arg1);
    }
}
