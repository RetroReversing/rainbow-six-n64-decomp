#include "common_local_source_940597838021.h"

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

/* Transforms the vector in by the upper 3x3 of the 4x4 float matrix mtx, treating in as a row vector (out = in * mtx). in is copied first, so out may alias it. */
void vec3fTransformByMtx(void *out, void *in, void *mtx) {
    f32 v[3];
    f32 vy;
    f32 vz;

    v[0] = M2C_FIELD(in, f32 *, 0);
    vy = M2C_FIELD(in, f32 *, 4);
    v[1] = vy;
    vz = M2C_FIELD(in, f32 *, 8);
    v[2] = vz;
    M2C_FIELD(out, f32 *, 0) = (f32) ((M2C_FIELD(mtx, f32 *, 0) * v[0]) + (M2C_FIELD(mtx, f32 *, 0x10) * vy) + (M2C_FIELD(mtx, f32 *, 0x20) * vz));
    M2C_FIELD(out, f32 *, 4) = (f32) ((M2C_FIELD(mtx, f32 *, 4) * v[0]) + (M2C_FIELD(mtx, f32 *, 0x14) * v[1]) + (M2C_FIELD(mtx, f32 *, 0x24) * v[2]));
    M2C_FIELD(out, f32 *, 8) = (f32) ((M2C_FIELD(mtx, f32 *, 8) * v[0]) + (M2C_FIELD(mtx, f32 *, 0x18) * v[1]) + (M2C_FIELD(mtx, f32 *, 0x28) * v[2]));
}
