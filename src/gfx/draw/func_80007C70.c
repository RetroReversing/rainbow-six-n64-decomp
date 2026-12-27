#include "common_local_source_940597837858.h"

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

M2C_UNK drawTexEntryQuad(s32, void *, f32 *, void *, s32); /* extern */

/* Draws a particle as an unrotated textured quad: texture entry at 0x14, uniform scale at 0x18, tint bytes at 0x1C, position at 0x20. */ void drawParticleQuad(void *particle) {
    f32 scale[3];

    scale[0] = M2C_FIELD(particle, f32 *, 0x18);
    scale[1] = M2C_FIELD(particle, f32 *, 0x18);
    scale[2] = M2C_FIELD(particle, f32 *, 0x18);
    drawTexEntryQuad(M2C_FIELD(particle, s32 *, 0x14), particle + 0x20, scale, particle + 0x1C, 0);
}
