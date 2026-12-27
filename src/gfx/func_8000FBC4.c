#include "common_local_source_940597838034.h"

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

void mtxCopy(void *, void *);

/* Multiplies two 4x4 float matrices (row-major): dst = lhs * rhs. */
void mtxMultiply(void *dst, void *lhs, void *rhs) {
    f32 lhsCopy[16];
    f32 rhsCopy[16];

    mtxCopy(lhsCopy, lhs);
    mtxCopy(rhsCopy, rhs);
    M2C_FIELD(dst, f32 *, 0) = (f32) ((lhsCopy[0] * rhsCopy[0]) + (lhsCopy[1] * rhsCopy[4]) + (lhsCopy[2] * rhsCopy[8]) + (lhsCopy[3] * rhsCopy[12]));
    M2C_FIELD(dst, f32 *, 4) = (f32) ((lhsCopy[0] * rhsCopy[1]) + (lhsCopy[1] * rhsCopy[5]) + (lhsCopy[2] * rhsCopy[9]) + (lhsCopy[3] * rhsCopy[13]));
    M2C_FIELD(dst, f32 *, 8) = (f32) ((lhsCopy[0] * rhsCopy[2]) + (lhsCopy[1] * rhsCopy[6]) + (lhsCopy[2] * rhsCopy[10]) + (lhsCopy[3] * rhsCopy[14]));
    M2C_FIELD(dst, f32 *, 0xC) = (f32) ((lhsCopy[0] * rhsCopy[3]) + (lhsCopy[1] * rhsCopy[7]) + (lhsCopy[2] * rhsCopy[11]) + (lhsCopy[3] * rhsCopy[15]));
    M2C_FIELD(dst, f32 *, 0x10) = (f32) ((lhsCopy[4] * rhsCopy[0]) + (lhsCopy[5] * rhsCopy[4]) + (lhsCopy[6] * rhsCopy[8]) + (lhsCopy[7] * rhsCopy[12]));
    M2C_FIELD(dst, f32 *, 0x14) = (f32) ((lhsCopy[4] * rhsCopy[1]) + (lhsCopy[5] * rhsCopy[5]) + (lhsCopy[6] * rhsCopy[9]) + (lhsCopy[7] * rhsCopy[13]));
    M2C_FIELD(dst, f32 *, 0x18) = (f32) ((lhsCopy[4] * rhsCopy[2]) + (lhsCopy[5] * rhsCopy[6]) + (lhsCopy[6] * rhsCopy[10]) + (lhsCopy[7] * rhsCopy[14]));
    M2C_FIELD(dst, f32 *, 0x1C) = (f32) ((lhsCopy[4] * rhsCopy[3]) + (lhsCopy[5] * rhsCopy[7]) + (lhsCopy[6] * rhsCopy[11]) + (lhsCopy[7] * rhsCopy[15]));
    M2C_FIELD(dst, f32 *, 0x20) = (f32) ((lhsCopy[8] * rhsCopy[0]) + (lhsCopy[9] * rhsCopy[4]) + (lhsCopy[10] * rhsCopy[8]) + (lhsCopy[11] * rhsCopy[12]));
    M2C_FIELD(dst, f32 *, 0x24) = (f32) ((lhsCopy[8] * rhsCopy[1]) + (lhsCopy[9] * rhsCopy[5]) + (lhsCopy[10] * rhsCopy[9]) + (lhsCopy[11] * rhsCopy[13]));
    M2C_FIELD(dst, f32 *, 0x28) = (f32) ((lhsCopy[8] * rhsCopy[2]) + (lhsCopy[9] * rhsCopy[6]) + (lhsCopy[10] * rhsCopy[10]) + (lhsCopy[11] * rhsCopy[14]));
    M2C_FIELD(dst, f32 *, 0x2C) = (f32) ((lhsCopy[8] * rhsCopy[3]) + (lhsCopy[9] * rhsCopy[7]) + (lhsCopy[10] * rhsCopy[11]) + (lhsCopy[11] * rhsCopy[15]));
    M2C_FIELD(dst, f32 *, 0x30) = (f32) ((lhsCopy[12] * rhsCopy[0]) + (lhsCopy[13] * rhsCopy[4]) + (lhsCopy[14] * rhsCopy[8]) + (lhsCopy[15] * rhsCopy[12]));
    M2C_FIELD(dst, f32 *, 0x34) = (f32) ((lhsCopy[12] * rhsCopy[1]) + (lhsCopy[13] * rhsCopy[5]) + (lhsCopy[14] * rhsCopy[9]) + (lhsCopy[15] * rhsCopy[13]));
    M2C_FIELD(dst, f32 *, 0x38) = (f32) ((lhsCopy[12] * rhsCopy[2]) + (lhsCopy[13] * rhsCopy[6]) + (lhsCopy[14] * rhsCopy[10]) + (lhsCopy[15] * rhsCopy[14]));
    M2C_FIELD(dst, f32 *, 0x3C) = (f32) ((lhsCopy[12] * rhsCopy[3]) + (lhsCopy[13] * rhsCopy[7]) + (lhsCopy[14] * rhsCopy[11]) + (lhsCopy[15] * rhsCopy[15]));
}
