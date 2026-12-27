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

extern f64 D_800875B0;
extern f64 D_800875B8;

/* Approximates the length of a vector: sorts the absolute components and weights the largest, middle and smallest. */ f32 vec3ApproxLen(void *vec) {
    f32 tmp;
    f32 tmp2;
    f32 tmp3;
    f32 middle;
    f32 largest;
    f32 smallest;

    largest = M2C_FIELD(vec, f32 *, 0);
    if (largest < 0.0f) {
        largest = -largest;
    }
    middle = M2C_FIELD(vec, f32 *, 4);
    if (middle < 0.0f) {
        middle = -middle;
    }
    smallest = M2C_FIELD(vec, f32 *, 8);
    if (smallest < 0.0f) {
        smallest = -smallest;
    }
    tmp = largest;
    if (largest < middle) {
        largest = middle;
        middle = tmp;
    }
    tmp2 = largest;
    if (largest < smallest) {
        largest = smallest;
        smallest = tmp2;
    }
    if (middle < smallest) {
        tmp3 = middle;
        middle = smallest;
        smallest = tmp3;
    }
    return (f32) ((f64) largest + ((f64) middle * D_800875B0) + ((f64) smallest * D_800875B8));
}
