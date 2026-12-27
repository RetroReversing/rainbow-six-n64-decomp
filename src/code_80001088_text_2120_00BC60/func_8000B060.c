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

void *func_8002716C(s32, M2C_UNK *);                /* extern */
M2C_UNK func_80028420(s32, void *, M2C_UNK *, f32); /* extern */
M2C_UNK func_8002850C(s32);                         /* extern */
extern M2C_UNK D_8007C620;
extern void *D_8007E6A0;
extern f64 D_80087460;

void func_8000B060(void *arg0) {
    u8 sp10[0x10];
    s16 temp_v1;
    s32 var_a0;
    u8 temp_a0;
    void *temp_v0;

    temp_v0 = func_8002716C(arg0 + 0x20, sp10);
    if (temp_v0 == NULL)
    {
      var_a0 = 0;
    }
    else
    {
        temp_a0 = M2C_FIELD(temp_v0, u8 *, 0xF);
        if (temp_a0 != 0xFF)
        {
            var_a0 = M2C_FIELD(D_8007E6A0, s32 *, 0x1C) + (temp_a0 * 0x60);
        }
        else
        {
            var_a0 = 0;
        }
    }
    if (var_a0 != 0)
    {
        temp_v1 = M2C_FIELD(arg0, s16 *, 0);
        if (temp_v1 >= 0x19)
        {
            func_80028420(var_a0, arg0 + 0x20, &D_8007C620, 1219.2f);
        }
        else if (temp_v1 == 0x18)
        {
            func_8002850C(var_a0);
        }
    }
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x18) + D_80087460);
}
