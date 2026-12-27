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

extern void *gTextFont;

/* Sets the rectangle of the current text font: left and top at +0x8/+0xC, right and bottom at +0x14/+0x18. Does nothing if no font is loaded. */ void setTextRect(s32 left, s32 top, s32 right, s32 bottom) {
    if (gTextFont != NULL) {
        M2C_FIELD(gTextFont, f32 *, 8) = (f32) left;
        M2C_FIELD(gTextFont, f32 *, 0xC) = (f32) top;
        M2C_FIELD(gTextFont, f32 *, 0x14) = (f32) right;
        M2C_FIELD(gTextFont, f32 *, 0x18) = (f32) bottom;
    }
}
