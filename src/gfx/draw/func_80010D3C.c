#include "common_local_source_940597838045.h"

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

/* Sets the translation of a 4x4 matrix stored as 32-bit words to (x, y, z), and its last word to 1.0f. */ /* Sets the translation row of a 4x4 fixed-point matrix to (x, y, z) and its w term to 1.0. */ void setMatrixTranslation(void *matrix, s32 x, s32 y, s32 z) {
    M2C_FIELD(matrix, s32 *, 0x30) = x;
    M2C_FIELD(matrix, s32 *, 0x34) = y;
    M2C_FIELD(matrix, s32 *, 0x38) = z;
    M2C_FIELD(matrix, f32 *, 0x3C) = 1.0f;
}
