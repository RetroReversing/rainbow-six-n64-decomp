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

extern void *gAudioOpen;

/* Pushes a node onto the head of the free list kept at offset 0x2C of the global audio state gAudioOpen. The node's first word links to the old head. */ void pushAudioFreeNode(M2C_UNK *node) {
    void *__repair_link_base;

    __repair_link_base = gAudioOpen;
    *node = M2C_FIELD(__repair_link_base, M2C_UNK **, 0x2C);
    M2C_FIELD(__repair_link_base, M2C_UNK **, 0x2C) = node;
}
