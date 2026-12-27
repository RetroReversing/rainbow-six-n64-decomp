#include "common_local_source_940597839208.h"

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

M2C_UNK releaseCurLevel();                            /* extern */
M2C_UNK setSceneLoadState(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK setButtonSuppressed(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK D_8008963C;

/* Suppresses buttons 0xE-0x11, releases the current level and resets the scene load state. */ void resetLevelState(void) {
    setButtonSuppressed(0xE, 0);
    setButtonSuppressed(0xF, 0);
    setButtonSuppressed(0x10, 0);
    setButtonSuppressed(0x11, 0);
    releaseCurLevel();
    setSceneLoadState(&D_8008963C, 0);
}
