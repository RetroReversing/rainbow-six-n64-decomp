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

/* Returns 1 when the two positions are within radius of each other on both the first and second coordinate, otherwise 0. */ s32 isNearPoint2D(void *posA, void *posB, f32 radius) {
    f32 ax;
    f32 az;
    f32 bx;
    f32 bz;
    s32 near;

    bx = M2C_FIELD(posB, f32 *, 0);
    ax = M2C_FIELD(posA, f32 *, 0);
    near = 0;
    if ((ax < (bx + radius)) && ((bx - radius) < ax)) {
        bz = M2C_FIELD(posB, f32 *, 4);
        az = M2C_FIELD(posA, f32 *, 4);
        if ((az < (bz + radius)) && ((bz - radius) < az)) {
            near = 1;
        }
    }
    return near;
}
