#include "common_local_source_940597838952.h"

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

M2C_UNK osAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern void *gMenuScroll;
extern M2C_UNK D_8008C598;
extern M2C_UNK D_8008C59C;

/* Stores the start value, end value, rate and mode in the menu scroll state, if one exists. Asserts that rate is nonzero (ui_cursor.c line 0xCA). */ void setMenuScrollParams(s32 startValue, s32 endValue, f32 rate, s32 mode) {
    if (gMenuScroll != NULL) {
        if (rate == 0.0f) {
            osAssertFail(&D_8008C598, &D_8008C59C, 0xCA);
        }
        M2C_FIELD(gMenuScroll, s32 *, 0x14) = startValue;
        M2C_FIELD(gMenuScroll, s32 *, 0x18) = endValue;
        M2C_FIELD(gMenuScroll, f32 *, 0x1C) = rate;
        M2C_FIELD(gMenuScroll, s32 *, 0x20) = mode;
    }
}
