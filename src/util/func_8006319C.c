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

/* Unpacks the 2-bit and 4-bit fields packed into the two source words into 16-bit slots of dst, at the fixed offsets the game's flag table uses. */ void unpackFlagBitfields(void *src, void *dst) {
    M2C_FIELD(dst, s16 *, 2) = (s16) (((u32) M2C_FIELD(src, u32 *, 4) >> 7) & 3);
    M2C_FIELD(dst, s16 *, 0x10) = (s16) (((u32) M2C_FIELD(src, u32 *, 4) >> 0xC) & 3);
    M2C_FIELD(dst, s16 *, 0x1E) = (s16) ((u32) M2C_FIELD(src, u32 *, 0) >> 0x1E);
    M2C_FIELD(dst, s16 *, 0x2C) = (s16) (((u32) M2C_FIELD(src, u32 *, 0) >> 0x12) & 3);
    M2C_FIELD(dst, s16 *, 0x3A) = (s16) (((u32) M2C_FIELD(src, u32 *, 0) >> 9) & 3);
    M2C_FIELD(dst, s16 *, 0x48) = (s16) (((u32) M2C_FIELD(src, u32 *, 0) >> 0xF) & 3);
    M2C_FIELD(dst, s16 *, 0x56) = (s16) (((u32) M2C_FIELD(src, u32 *, 4) >> 0x16) & 3);
    M2C_FIELD(dst, s16 *, 0x64) = (s16) (((u32) M2C_FIELD(src, u32 *, 4) >> 0x19) & 3);
    M2C_FIELD(dst, s16 *, 0x72) = (s16) (((u32) M2C_FIELD(src, u32 *, 4) >> 9) & 3);
    M2C_FIELD(dst, s16 *, 0x80) = (s16) (((u32) M2C_FIELD(src, u32 *, 0) >> 2) & 3);
    M2C_FIELD(dst, s16 *, 0x8E) = (s16) (((u32) M2C_FIELD(src, u32 *, 0) >> 0x14) & 3);
    M2C_FIELD(dst, s16 *, 0x9C) = (s16) (M2C_FIELD(src, u32 *, 0) & 3);
    M2C_FIELD(dst, s16 *, 0xAA) = (s16) (((u32) M2C_FIELD(src, u32 *, 4) >> 4) & 3);
    M2C_FIELD(dst, s16 *, 0xB8) = (s16) (((u32) M2C_FIELD(src, u32 *, 0) >> 0x17) & 3);
    M2C_FIELD(dst, s16 *, 0xC6) = (s16) (((u32) M2C_FIELD(src, u32 *, 4) >> 0x14) & 3);
    M2C_FIELD(dst, s16 *, 0xD4) = (s16) (((u32) M2C_FIELD(src, u32 *, 4) >> 0x1D) & 3);
    M2C_FIELD(dst, s16 *, 0x2BA) = (s16) (((u32) M2C_FIELD(src, u32 *, 4) >> 0x1B) & 3);
    M2C_FIELD(dst, s16 *, 0x2B8) = (s16) (((u32) M2C_FIELD(src, u32 *, 0) >> 0xB) & 0xF);
}
