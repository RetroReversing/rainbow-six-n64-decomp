#include "common_local_source_940597838026.h"

/* adapted from similar verified C in func_80065C9C in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* identical to func_8008F6CC in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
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

/* Scales the three axis rows of a 4x4 float matrix: row 0 by scaleX, row 1 by scaleY, row 2 by scaleZ (the first three entries of each row). */ void mtxScale(void *mtx, f32 scaleX, f32 scaleY, f32 scaleZ) {
    M2C_FIELD(mtx, f32 *, 0) = (f32) (M2C_FIELD(mtx, f32 *, 0) * scaleX);
    M2C_FIELD(mtx, f32 *, 4) = (f32) (M2C_FIELD(mtx, f32 *, 4) * scaleX);
    M2C_FIELD(mtx, f32 *, 8) = (f32) (M2C_FIELD(mtx, f32 *, 8) * scaleX);
    M2C_FIELD(mtx, f32 *, 0x10) = (f32) (M2C_FIELD(mtx, f32 *, 0x10) * scaleY);
    M2C_FIELD(mtx, f32 *, 0x14) = (f32) (M2C_FIELD(mtx, f32 *, 0x14) * scaleY);
    M2C_FIELD(mtx, f32 *, 0x18) = (f32) (M2C_FIELD(mtx, f32 *, 0x18) * scaleY);
    M2C_FIELD(mtx, f32 *, 0x20) = (f32) (M2C_FIELD(mtx, f32 *, 0x20) * scaleZ);
    M2C_FIELD(mtx, f32 *, 0x24) = (f32) (M2C_FIELD(mtx, f32 *, 0x24) * scaleZ);
    M2C_FIELD(mtx, f32 *, 0x28) = (f32) (M2C_FIELD(mtx, f32 *, 0x28) * scaleZ);
}
