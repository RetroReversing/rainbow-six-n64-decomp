#include "common.h"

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

/* Resets the three tables a blend set points to: two halfwords to zero, four bytes to 0xFF, and two floats to 1.0. */ void resetBlendTableDefaults(void *blend) {
    void *zeroTable;
    void *whiteTable;
    void *scaleTable;

    zeroTable = M2C_FIELD(blend, s32 **, 0);
    if (zeroTable != NULL) {
        M2C_FIELD(zeroTable, s16 *, 0) = 0;
        M2C_FIELD(M2C_FIELD(blend, s32 **, 0), s16 *, 2) = 0;
    }
    whiteTable = M2C_FIELD(blend, s32 **, 4);
    if (whiteTable != NULL) {
        M2C_FIELD(whiteTable, u8 *, 0) = 0xFF;
        M2C_FIELD(M2C_FIELD(blend, s32 **, 4), u8 *, 1) = 0xFF;
        M2C_FIELD(M2C_FIELD(blend, s32 **, 4), u8 *, 2) = 0xFF;
        M2C_FIELD(M2C_FIELD(blend, s32 **, 4), u8 *, 3) = 0xFF;
    }
    scaleTable = M2C_FIELD(blend, s32 **, 8);
    if (scaleTable != NULL) {
        M2C_FIELD(scaleTable, f32 *, 0) = 1.0f;
        M2C_FIELD(M2C_FIELD(blend, s32 **, 8), f32 *, 4) = 1.0f;
    }
}
