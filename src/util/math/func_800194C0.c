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

/* Stores four words into a rect record at offsets 0x0-0xC: x, y, w, h. Callers are reached through a pointer, so the field meaning is inferred from the layout. */ void setRect(void *rect, s32 x, s32 y, s32 w, s32 h) {
    M2C_FIELD(rect, s32 *, 0) = x;
    M2C_FIELD(rect, s32 *, 4) = y;
    M2C_FIELD(rect, s32 *, 8) = w;
    M2C_FIELD(rect, s32 *, 0xC) = h;
}
