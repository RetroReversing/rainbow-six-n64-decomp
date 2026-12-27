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

extern M2C_UNK gWorld;

/* Ticks down the timer at +0x58 of each non-NULL object by the world's frame time, never going below zero. */ void decayPairTimers(void *first, void *second) {
    f32 firstTime;
    f32 secondTime;

    if (first != NULL) {
        firstTime = M2C_FIELD(first, f32 *, 0x58) - M2C_FIELD(&gWorld, f32 *, 0x3248);
        M2C_FIELD(first, f32 *, 0x58) = firstTime;
        if (firstTime < 0.0f) {
            M2C_FIELD(first, f32 *, 0x58) = 0.0f;
        }
    }
    if (second != NULL) {
        secondTime = M2C_FIELD(second, f32 *, 0x58) - M2C_FIELD(&gWorld, f32 *, 0x3248);
        M2C_FIELD(second, f32 *, 0x58) = secondTime;
        if (secondTime < 0.0f) {
            M2C_FIELD(second, f32 *, 0x58) = 0.0f;
        }
    }
}
