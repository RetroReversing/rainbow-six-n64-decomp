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

/* Gives a widget's text link the normal look: its colour block takes the kCommonColor2Name colour and its text object takes the kNormalFontName font entry. */ void func_8004BAB4(void *widget) {
    s32 textObj;
    void *colorOwner;
    void *link;
    void *colorRec;

    link = M2C_FIELD(widget, M2C_UNK **, 0x24);
    colorOwner = M2C_FIELD(link, M2C_UNK **, 0);
    textObj = *M2C_FIELD(link, s32 **, 4);
    colorRec = findNamedObj(&kCommonColor2Name, 5);
    setRgbaColor(M2C_FIELD(colorOwner, s32 *, 0xC), M2C_FIELD(colorRec, u8 *, 0), M2C_FIELD(colorRec, u8 *, 1), M2C_FIELD(colorRec, u8 *, 2), (s32) M2C_FIELD(colorRec, u8 *, 3));
    setTextFontEntry(textObj, findNamedObj(&kNormalFontName, 7));
}

