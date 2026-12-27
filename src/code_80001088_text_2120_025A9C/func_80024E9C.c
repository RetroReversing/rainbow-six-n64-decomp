#include "common_local_source_940597838415.h"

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

s32 func_80065AD8(s32); /* matched callee */
M2C_UNK func_8000CB5C(s32, s32);                    /* extern */
s32 func_8001983C(M2C_UNK);                         /* extern */
s32 func_8001989C(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_8007C640;
extern s32 D_8007E6A8;
extern M2C_UNK gRenderState;

void func_80024E9C(void) {
    s32 var_v0;

    if (D_8007E6A8 < 0) {
        if (func_80065AD8(D_8007C640) == 0) {
            func_8000CB5C(((func_8001983C(9) & 0x1FFF) << 8) + 0x25A400, M2C_FIELD(&gRenderState, s32 *, 0x32A50));
            var_v0 = func_8001989C(0x12C, 0x384);
            goto block_4;
        }
    } else {
        var_v0 = D_8007E6A8 - 1;
block_4:
        D_8007E6A8 = var_v0;
    }
}
