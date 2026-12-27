#include "common_local_source_940597839206.h"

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

M2C_UNK clampMenuScrollItem();                            /* extern */
M2C_UNK updateObjBounds(void *, s32);                 /* extern */
M2C_UNK updateObjBoundsFromId(void *);                      /* extern */
M2C_UNK updateSelectionLabel();                            /* extern */
M2C_UNK clearHudHighlight();                            /* extern */
extern M2C_UNK gRenderState;

/* Clears the HUD highlight, refreshes the current panel's bounds (level-based or full), then updates the scroll item and selection label. */ void refreshHudSelection(void) {
    clearHudHighlight();
    if (M2C_FIELD(M2C_FIELD(&gRenderState, M2C_UNK **, 0x25640), s32 *, 0x28) != M2C_FIELD(M2C_FIELD(&gRenderState, M2C_UNK **, 0x25640), s32 *, 0x30)) {
        updateObjBoundsFromId(M2C_FIELD(&gRenderState, M2C_UNK **, 0x25640));
    } else {
        updateObjBounds(M2C_FIELD(&gRenderState, M2C_UNK **, 0x25640), M2C_FIELD(M2C_FIELD(&gRenderState, M2C_UNK **, 0x25640), s32 *, 0x2C));
    }
    clampMenuScrollItem();
    updateSelectionLabel();
}
