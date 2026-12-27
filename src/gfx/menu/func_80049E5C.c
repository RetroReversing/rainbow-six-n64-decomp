#include "common_local_source_940597839062.h"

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

M2C_UNK playSound(M2C_UNK);                     /* extern */
M2C_UNK updateCurrentMarker();                            /* extern */

/* Moves the widget's selection index back one marker. At the first marker it stays put and plays the blocked sound (0x85); otherwise it refreshes the current marker and plays the select sound (0x80). */ void stepSelectionCounter(void *widget) {
    M2C_UNK soundId;
    s32 newIndex;
    s32 oldIndex;

    oldIndex = M2C_FIELD(widget, s32 *, 0x30);
    newIndex = oldIndex - 1;
    M2C_FIELD(widget, s32 *, 0x30) = newIndex;
    if (newIndex < 0) {
        M2C_FIELD(widget, s32 *, 0x30) = oldIndex;
        soundId = 0x85;
    } else {
        updateCurrentMarker();
        soundId = 0x80;
    }
    playSound(soundId);
}
