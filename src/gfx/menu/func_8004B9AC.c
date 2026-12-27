#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

M2C_UNK setRgbaColor(s32, u8, u8, u8, s32);        /* extern */
M2C_UNK setTextFontEntry(s32, void *);                 /* extern */
void *findNamedObj(M2C_UNK *, M2C_UNK);            /* extern */
extern M2C_UNK kNormalFontName;
extern M2C_UNK kCommonColor2Name;

/* Applies the normal (unfocused) text style to a widget: the color from the common color object and the font entry from the widget's data. */ void func_8004B9AC(void *widget) {
    s32 fontId;
    void *colorObj;
    void *data;
    void *colorSrc;

    data = M2C_FIELD(widget, M2C_UNK **, 0x24);
    colorObj = M2C_FIELD(data, M2C_UNK **, 0);
    fontId = *M2C_FIELD(data, s32 **, 4);
    colorSrc = findNamedObj(&kCommonColor2Name, 5);
    setRgbaColor(M2C_FIELD(colorObj, s32 *, 0xC), M2C_FIELD(colorSrc, u8 *, 0), M2C_FIELD(colorSrc, u8 *, 1), M2C_FIELD(colorSrc, u8 *, 2), (s32) M2C_FIELD(colorSrc, u8 *, 3));
    setTextFontEntry(fontId, findNamedObj(&kNormalFontName, 7));
}

