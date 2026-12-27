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

void func_8001EEB4(u8 *, u8 *); /* matched callee */
M2C_UNK func_8001EC70();                            /* extern */
M2C_UNK signalRumbleThread();                            /* extern */
s32 func_8001EE3C(u8 *, u8 *);                      /* extern */
s32 func_8001EE6C(u8 *);                            /* extern */
s32 func_8001EED8(s32);                             /* extern */
s32 osPfsInitPak(void *, void *, s32);              /* extern */
extern M2C_UNK gRenderState;

s32 func_8001EF80(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0;
    u8 *temp_s1;
    u8 *temp_s2;
    void *temp_s0;

    if (arg0 < 0)
    {
        return 0x12D;
    }
    if (((s32) M2C_FIELD(&gRenderState, u8 *, 0x3D3C4) >> arg0) & 1)
    {
        func_8001EC70();
        temp_s0 = (arg0 * 0x90) + ((char *)&gRenderState + 0x2E4D8);
        M2C_FIELD(temp_s0, s8 *, 1) = 1;
        temp_v0 = osPfsInitPak((char *)&gRenderState + 0x30540, temp_s0 + 4, arg0);
        M2C_FIELD(temp_s0, s32 *, 0x6C) = temp_v0;
        if ((temp_v0 == 0xA) && (func_8001EED8(arg0) == 0))
        {
            M2C_FIELD(temp_s0, s32 *, 0x6C) = 0x12E;
        }
        temp_v0_2 = M2C_FIELD(temp_s0, s32 *, 0x6C);
        if (temp_v0_2 == 2)
        {
            M2C_FIELD(temp_s0, s32 *, 0x6C) = osPfsInitPak((char *)&gRenderState + 0x30540, temp_s0 + 4, arg0);
            if (func_8001EE3C(temp_s0 + 0x70, temp_s0 + 0x10) == 0)
            {
                M2C_FIELD(temp_s0, s32 *, 0x6C) = 2;
            }
        }
        else
        {
            temp_s1 = temp_s0 + 0x70;
            if (((temp_v0_2 != 0xA) & (temp_v0_2 != 1)) && (func_8001EE6C(temp_s1) == 0))
            {
                temp_s2 = temp_s0 + 0x10;
                if (func_8001EE3C(temp_s1, temp_s2) == 0)
                {
                    M2C_FIELD(temp_s0, s32 *, 0x6C) = 2;
                    func_8001EEB4(temp_s1, temp_s2);
                }
            }
        }
        temp_v0_3 = M2C_FIELD(temp_s0, s32 *, 0x6C);
        if (((temp_v0_3 == 0) | (temp_v0_3 == 2)) != 0)
        {
            func_8001EEB4(temp_s0 + 0x70, temp_s0 + 0x10);
        }
        M2C_FIELD(temp_s0, s8 *, 0) = (s8) (M2C_FIELD(temp_s0, s32 *, 0x6C) == 0);
        signalRumbleThread();
        var_v0 = M2C_FIELD(temp_s0, s32 *, 0x6C);
    }
    else
    {
      var_v0 = 1;
    }
    return var_v0;
}
