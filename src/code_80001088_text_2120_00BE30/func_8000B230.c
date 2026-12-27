#include "common.h"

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
f32 func_800197B8();
void *func_80005038();
void *func_80005230();
extern f64 D_80087470;
extern f64 D_80087478;
extern s32 func_8000B3E0;
extern s32 func_8000B40C;
extern s32 func_8000B514;
extern s32 func_8000B594;
extern s32 func_8000B5FC;

void func_8000B230(void *arg0, void *arg1) {
    volatile u64 scratch[2];
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;

    if (!(M2C_FIELD(arg0, s32 *, 0x80) & 2)) {
        temp_s2 = func_80005038(arg0, 0xC);
        temp_v0 = func_80005230(6);
        if (temp_v0 != NULL) {
            func_8000F1CC(temp_v0 + 0x2C, arg1 + 0x84);
            M2C_FIELD(temp_v0, s32 **, 4) = &func_8000B3E0;
            M2C_FIELD(temp_v0, s32 **, 8) = &func_8000B40C;
            M2C_FIELD(temp_v0, s16 *, 0) = 3;
            M2C_FIELD(temp_v0, u8 *, 0x1C) = 0xFF;
            M2C_FIELD(temp_v0, u8 *, 0x1D) = 0xFF;
            M2C_FIELD(temp_v0, u8 *, 0x1E) = 0xFF;
            M2C_FIELD(temp_v0, u8 *, 0x1F) = 0xFF;
            {
              __typeof__(((f32) M2C_FIELD(arg1, f32 *, 0x60)) + 0) callArg = (f32) M2C_FIELD(arg1, f32 *, 0x60);
              M2C_FIELD(temp_v0, s32 **, 0x44) = arg0;
              M2C_FIELD(temp_v0, s32 **, 0x48) = temp_s2;
              M2C_FIELD(temp_v0, f32 *, 0x18) = callArg;
            }
        }
        if (M2C_FIELD(arg1, s32 *, 0x80) != 0) {
            temp_v0_2 = func_80005230(1);
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, s32 **, 4) = &func_8000B514;
                M2C_FIELD(temp_v0_2, s32 **, 8) = &func_8000B594;
                M2C_FIELD(temp_v0_2, s32 **, 0xC) = &func_8000B5FC;
                M2C_FIELD(temp_v0_2, s16 *, 0) = 0x10;
                M2C_FIELD(temp_v0_2, u8 *, 0x1C) = 0xFF;
                M2C_FIELD(temp_v0_2, u8 *, 0x1D) = 0xFF;
                M2C_FIELD(temp_v0_2, s8 *, 0x1E) = 0;
                M2C_FIELD(temp_v0_2, u8 *, 0x1F) = 0xFF;
                M2C_FIELD(temp_v0_2, f32 *, 0x18) = 0.6f;
                M2C_FIELD(temp_v0_2, f32 *, 0x20) = (f32) M2C_FIELD(temp_s2, f32 *, 0x30);
                M2C_FIELD(temp_v0_2, f32 *, 0x24) = (f32) M2C_FIELD(temp_s2, f32 *, 0x34);
                M2C_FIELD(temp_v0_2, f32 *, 0x28) = (f32) M2C_FIELD(temp_s2, f32 *, 0x38);
                M2C_FIELD(temp_v0_2, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x80);
                M2C_FIELD(temp_v0_2, f32 *, 0x34) = (f32) ((f64) func_800197B8() * D_80087470);
                M2C_FIELD(temp_v0_2, f32 *, 0x38) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x38) * D_80087478);
                M2C_FIELD(temp_v0_2, f32 *, 0x3C) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x48) * D_80087478);
                M2C_FIELD(temp_v0_2, f32 *, 0x40) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x58) * D_80087478);
                M2C_FIELD(temp_v0_2, s32 **, 0x44) = arg0;
            }
        }
    }
}
