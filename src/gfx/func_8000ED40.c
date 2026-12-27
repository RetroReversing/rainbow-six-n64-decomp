#include "common_local_source_940597838002.h"

/* adapted from similar verified C in func_800656C0 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* identical to func_8008F260 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Scales the three f32 components of a vector in place by scale. */ void vec3fScale(void *vec, f32 scale) {
    M2C_FIELD(vec, f32 *, 0) = (f32) (M2C_FIELD(vec, f32 *, 0) * scale);
    M2C_FIELD(vec, f32 *, 4) = (f32) (M2C_FIELD(vec, f32 *, 4) * scale);
    M2C_FIELD(vec, f32 *, 8) = (f32) (M2C_FIELD(vec, f32 *, 8) * scale);
}
