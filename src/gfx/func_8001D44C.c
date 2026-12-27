#include "common_local_source_940597838295.h"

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

f32 measureTextWidth();
extern void *gTextFont;

/* Writes the pen position after the current font's origin offset and the width of the text: outX = origin X + measureTextWidth(), outY = origin Y. Does nothing if no font is loaded. */ void getTextEndPos(s32 arg0, f32 *outX, f32 *outY) {
    f32 originX;
    f32 originY;

    if (gTextFont != NULL) {
        originX = M2C_FIELD(gTextFont, f32 *, 0x20);
        originY = M2C_FIELD(gTextFont, f32 *, 0x24);
        *outX = originX + measureTextWidth();
        *outY = originY;
    }
}
