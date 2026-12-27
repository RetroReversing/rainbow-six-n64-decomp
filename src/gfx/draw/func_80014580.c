#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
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

extern s32 gMatrixPoolIndex;
extern M2C_UNK gRenderState;

/* Hands out count consecutive 64-byte matrix slots from the ring, wrapping back to the start when the ring is full. */
void *func_80014580(s32 count) {
    s32 nextIndex;
    s32 byteOffset;
    void *poolBase;
    void *slot;

    poolBase = (char *)&gRenderState + 0x3D8E0;
    byteOffset = gMatrixPoolIndex << 6;
    nextIndex = gMatrixPoolIndex + count;
    gMatrixPoolIndex = nextIndex;
    slot = byteOffset + poolBase;
    if (nextIndex >= 0x500) {
        slot = poolBase;
        gMatrixPoolIndex = count;
    }
    return slot;
}

