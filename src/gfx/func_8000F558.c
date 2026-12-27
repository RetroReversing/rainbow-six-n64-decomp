#include "common_local_source_940597838025.h"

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

/* Writes a 4x4 matrix (16 words) as a pure scale: the diagonal gets scaleX, scaleY, scaleZ and 1.0, and every other entry is zero. */ void setMatrixScale(void *mtx, s32 scaleX, s32 scaleY, s32 scaleZ) {
    M2C_FIELD(mtx, s32 *, 0) = scaleX;
    M2C_FIELD(mtx, s32 *, 4) = 0;
    M2C_FIELD(mtx, s32 *, 8) = 0;
    M2C_FIELD(mtx, s32 *, 0xC) = 0;
    M2C_FIELD(mtx, s32 *, 0x10) = 0;
    M2C_FIELD(mtx, s32 *, 0x14) = scaleY;
    M2C_FIELD(mtx, s32 *, 0x18) = 0;
    M2C_FIELD(mtx, s32 *, 0x1C) = 0;
    M2C_FIELD(mtx, s32 *, 0x20) = 0;
    M2C_FIELD(mtx, s32 *, 0x24) = 0;
    M2C_FIELD(mtx, s32 *, 0x28) = scaleZ;
    M2C_FIELD(mtx, s32 *, 0x2C) = 0;
    M2C_FIELD(mtx, s32 *, 0x30) = 0;
    M2C_FIELD(mtx, s32 *, 0x34) = 0;
    M2C_FIELD(mtx, s32 *, 0x38) = 0;
    M2C_FIELD(mtx, f32 *, 0x3C) = 1.0f;
}
