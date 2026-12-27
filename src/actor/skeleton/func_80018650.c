#include "common.h"

/* identical to func_80070C74 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800651AC in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EF78 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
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

/* Copies the four float components (x, y, z, w) of a quaternion from src to dst. */ void copyQuat(void *dst, void *src) {
    M2C_FIELD(dst, f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0);
    M2C_FIELD(dst, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(dst, f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 8);
    M2C_FIELD(dst, f32 *, 0xC) = (f32) M2C_FIELD(src, f32 *, 0xC);
}
