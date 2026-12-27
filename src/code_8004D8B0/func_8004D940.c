#include "common_local_source_940597839121.h"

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

s32 func_80040C5C();                                /* extern */
M2C_UNK func_80043ACC(s32, s32);                    /* extern */
M2C_UNK setRenderFlag(M2C_UNK, M2C_UNK);            /* extern */
s32 findNamedObj(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK D_8008DA50;
extern M2C_UNK gRenderState;

void hideDeleteDialog(void) {
    s32 temp_s0;

    M2C_FIELD(&gRenderState, s8 *, 0x253CC) = 0;
    temp_s0 = func_80040C5C();
    func_80043ACC(temp_s0, findNamedObj(&D_8008DA50, 0xF));
    setRenderFlag(6, 0);
    setRenderFlag(7, 0);
    setRenderFlag(0xA, 0);
    setRenderFlag(0xB, 0);
    setRenderFlag(0, 0);
}
