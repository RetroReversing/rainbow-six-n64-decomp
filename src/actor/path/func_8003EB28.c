#include "common_local_source_940597838824.h"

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

M2C_UNK memSet(void *, M2C_UNK, M2C_UNK);    /* extern */

/* Zeroes a new node, fills in its position and values, and links it onto the tail of owner's list, bumping the count */ void appendLinkedNode(void *owner, void *node, f32 x, f32 y, f32 z, s32 value1, s32 value2, s32 value3, s32 value4) {
    memSet(node, 0, 0x34);
    M2C_FIELD(node, M2C_UNK **, 0x24) = (void *) M2C_FIELD(owner, M2C_UNK **, 0x54);
    M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x54), M2C_UNK **, 0x20) = node;
    M2C_FIELD(owner, M2C_UNK **, 0x54) = node;
    M2C_FIELD(node, f32 *, 0) = x;
    M2C_FIELD(node, f32 *, 4) = y;
    M2C_FIELD(node, f32 *, 8) = z;
    M2C_FIELD(node, s32 *, 0x14) = value1;
    M2C_FIELD(node, s32 *, 0xC) = value2;
    M2C_FIELD(node, s32 *, 0x10) = value3;
    M2C_FIELD(node, s32 *, 0x18) = value4;
    M2C_FIELD(owner, s32 *, 0x1C) = (s32) (M2C_FIELD(owner, s32 *, 0x1C) + 1);
}
