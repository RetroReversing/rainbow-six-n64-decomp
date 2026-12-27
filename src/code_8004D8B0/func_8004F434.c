#include "common_local_source_940597839156.h"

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

M2C_UNK func_80043BEC(s32, M2C_UNK);                /* extern */
M2C_UNK func_80043FF4(s32, s32);                    /* extern */
M2C_UNK func_800441F8(s32, s32);                    /* extern */
s32 func_800443A4(s32, s16);                        /* extern */
s32 func_8004803C(M2C_UNK *, M2C_UNK);              /* extern */
extern s32 D_8007E500;
extern M2C_UNK D_8008DF14;
extern M2C_UNK D_8008DF20;
extern M2C_UNK gRenderState;

void func_8004F434(void) {
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = func_8004803C(&D_8008DF14, 0x10);
    temp_s2 = func_8004803C(&D_8008DF20, 0x10);
    M2C_FIELD(&gRenderState, s16 *, 0x328E4) = 1;
    if (D_8007E500 < 2) {
        func_800441F8(temp_s1, func_800443A4(temp_s1, 2));
    }
    temp_v0 = func_800443A4(temp_s1, M2C_FIELD(&gRenderState, s16 *, 0x328E4));
    if (temp_v0 != 0) {
        func_80043FF4(temp_s1, temp_v0);
        func_80043BEC(temp_v0, 1);
    }
    temp_v0_2 = func_800443A4(temp_s2, M2C_FIELD(&gRenderState, s16 *, 0x328E2));
    if (temp_v0_2 != 0) {
        func_80043FF4(temp_s2, temp_v0_2);
        func_80043BEC(temp_v0_2, 1);
    }
}
