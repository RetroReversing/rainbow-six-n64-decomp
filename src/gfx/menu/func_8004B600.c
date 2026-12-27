#include "common_local_source_940597839086.h"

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

M2C_UNK setTextFontEntry(void *, s32);                 /* extern */
s32 findNamedObj(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK sFntNormal1;
extern M2C_UNK sFntFocused1;
extern M2C_UNK sFntNormal2;
extern M2C_UNK sFntFocused2;
extern M2C_UNK kNormalFontName;
extern M2C_UNK kFocusedFontName;

/* If the menu item's text object uses a normal font, switch it to the matching focused font and rebuild its font entry. */ void highlightMenuItemFont(void *menuItem) {
    M2C_UNK *focusedFont;
    void *textObj;

    textObj = *M2C_FIELD(menuItem, void ***, 0x24);
    if (M2C_FIELD(textObj, s32 *, 0x28) == findNamedObj(&sFntNormal1, 7)) {
        focusedFont = &sFntFocused1;
        goto block_6;
    }
    if (M2C_FIELD(textObj, s32 *, 0x28) == findNamedObj(&sFntNormal2, 7)) {
        focusedFont = &sFntFocused2;
        goto block_6;
    }
    if (M2C_FIELD(textObj, s32 *, 0x28) == findNamedObj(&kNormalFontName, 7)) {
        focusedFont = &kFocusedFontName;
block_6:
        setTextFontEntry(textObj, findNamedObj(focusedFont, 7));
    }
}
