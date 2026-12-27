#include "common_local_source_940597837897.h"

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

M2C_UNK drawTexEntryQuad(s32, s32, f32 *, s32, s32);   /* extern */
extern s32 gSweepSeed;
extern s32 D_800894B0;

void drawSwayEffect(s32 arg0) {
    f32 sp18[3];

    sp18[0] = 0.12f;
    sp18[1] = 0.12f;
    sp18[2] = 0.12f;
    drawTexEntryQuad(D_800894B0 + (gSweepSeed & 1), arg0 + 0x18, sp18, arg0 + 0x14, 0);
}
