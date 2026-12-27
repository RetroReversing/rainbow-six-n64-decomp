#include "common_local_source_940597839099.h"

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
void *findNamedObj();    /* extern */
extern M2C_UNK kNormalFontName;
extern M2C_UNK kCommonColorName;
extern M2C_UNK kCommonColor2Name;

/* Sets the normal and focus colours of a widget's style records from named colour tables, then attaches the widget's layout object. */ void applyWidgetStyles(void *widget) {
    s32 layoutObj;
    void *subDef;
    void *normalColor;
    void *focusColor;
    void *normalStyle;
    void *focusStyle;
    void *widgetDef;

    widgetDef = M2C_FIELD(widget, M2C_UNK **, 0x24);
    subDef = M2C_FIELD(widgetDef, M2C_UNK **, 4);
    normalStyle = M2C_FIELD(widgetDef, M2C_UNK **, 0);
    layoutObj = M2C_FIELD(subDef, s32 *, 0);
    focusStyle = *M2C_FIELD(subDef, void ***, 4);
    normalColor = findNamedObj(&kCommonColor2Name, 5, subDef);
    focusColor = findNamedObj(&kCommonColorName, 5);
    setRgbaColor(M2C_FIELD(normalStyle, s32 *, 0xC), M2C_FIELD(normalColor, u8 *, 0), M2C_FIELD(normalColor, u8 *, 1), M2C_FIELD(normalColor, u8 *, 2), (s32) M2C_FIELD(normalColor, u8 *, 3));
    setRgbaColor(M2C_FIELD(focusStyle, s32 *, 0xC), M2C_FIELD(focusColor, u8 *, 0), M2C_FIELD(focusColor, u8 *, 1), M2C_FIELD(focusColor, u8 *, 2), (s32) M2C_FIELD(focusColor, u8 *, 3));
    setTextFontEntry(layoutObj, findNamedObj(&kNormalFontName, 7));
}
