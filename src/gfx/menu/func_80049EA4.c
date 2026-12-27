#include "common_local_source_940597839063.h"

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

void updateCurrentMarker(void *); /* matched callee */
M2C_UNK playSound(M2C_UNK);                     /* extern */

/* Moves a widget's selection index (0x30) forward by one. At the end of the list (count at 0x2C) it stays put and plays sound 0x85; otherwise it updates the current marker and plays sound 0x80. */ void advanceSelectionIndex(void *widget) {
    M2C_UNK soundId;
    s32 prevIndex;
    s32 nextIndex;

    prevIndex = M2C_FIELD(widget, s32 *, 0x30);
    nextIndex = prevIndex + 1;
    M2C_FIELD(widget, s32 *, 0x30) = nextIndex;
    if (nextIndex == M2C_FIELD(widget, s32 *, 0x2C)) {
        M2C_FIELD(widget, s32 *, 0x30) = prevIndex;
        soundId = 0x85;
    } else {
        updateCurrentMarker(widget);
        soundId = 0x80;
    }
    playSound(soundId);
}
