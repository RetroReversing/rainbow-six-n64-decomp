#include "common_local_source_940597838837.h"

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

M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, u32);         /* extern */
extern M2C_UNK D_8008BC94;
extern M2C_UNK D_8008BCA0;
extern M2C_UNK D_8008BCB0;
extern M2C_UNK D_8008BCC0;
extern M2C_UNK D_8008BCD0;
extern M2C_UNK D_8008BCE0;
extern M2C_UNK D_8008BCEC;
extern M2C_UNK gRenderState;

M2C_UNK *func_8003FC5C(u32 arg0) {
    M2C_UNK *temp_s0;

    switch (arg0) {
    case 0:
        return &D_8008BC94;
    case 1:
        return &D_8008BCA0;
    case 2:
        return &D_8008BCB0;
    case 3:
        return &D_8008BCC0;
    case 4:
        return &D_8008BCD0;
    case 5:
        return &D_8008BCE0;
    default:
        temp_s0 = (char *)&gRenderState + 0x24590;
        sprintf(temp_s0, &D_8008BCEC, arg0);
        return temp_s0;
    }
}
