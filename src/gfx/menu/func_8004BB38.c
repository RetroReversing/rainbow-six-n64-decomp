#include "common_local_source_940597839098.h"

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
extern M2C_UNK kFocusedFontName;
extern M2C_UNK kCommonColorName;
extern M2C_UNK kCommonColor2Name;

/* Refreshes a menu entry: sets the label and value colours from the named colour objects, then re-points the entry at its handle. */ void menuRefreshEntry(void *menu) {
    s32 entryHandle;
    void *entryData;
    void *labelColor;
    void *valueColor;
    void *entryLabel;
    void *entryValue;
    void *entry;

    entry = M2C_FIELD(menu, M2C_UNK **, 0x24);
    entryData = M2C_FIELD(entry, M2C_UNK **, 4);
    entryLabel = M2C_FIELD(entry, M2C_UNK **, 0);
    entryHandle = M2C_FIELD(entryData, s32 *, 0);
    entryValue = *M2C_FIELD(entryData, void ***, 4);
    labelColor = findNamedObj(&kCommonColorName, 5, entryData);
    valueColor = findNamedObj(&kCommonColor2Name, 5);
    setRgbaColor(M2C_FIELD(entryLabel, s32 *, 0xC), M2C_FIELD(labelColor, u8 *, 0), M2C_FIELD(labelColor, u8 *, 1), M2C_FIELD(labelColor, u8 *, 2), (s32) M2C_FIELD(labelColor, u8 *, 3));
    setRgbaColor(M2C_FIELD(entryValue, s32 *, 0xC), M2C_FIELD(valueColor, u8 *, 0), M2C_FIELD(valueColor, u8 *, 1), M2C_FIELD(valueColor, u8 *, 2), (s32) M2C_FIELD(valueColor, u8 *, 3));
    setTextFontEntry(entryHandle, findNamedObj(&kFocusedFontName, 7));
}
