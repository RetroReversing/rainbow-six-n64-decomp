#include "decompdecomp_sync_784afda6b629d36696ab.h"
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

M2C_UNK createColoredSprite(s32, s32 *);                  /* extern */
s32 *readConfigValue(M2C_UNK);                        /* extern */

/* Reads a sprite id and an RGBA tint from the config, then creates the colored sprite. */
void func_800469A4(void) {
    s32 *spriteId;

    spriteId = readConfigValue(1);
    createColoredSprite(*spriteId, readConfigValue(5));
}

