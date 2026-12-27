#include "common.h"

/* identical to func_80021C30 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067F70 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007BD90 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D5A0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 guMtxIdentF();

/* Sets mtx to a float scale matrix: identity with sx, sy and sz on the diagonal. */ void guScaleF(void *mtx, f32 sx, f32 sy, f32 sz) {
    guMtxIdentF(mtx);
    M2C_FIELD(mtx, f32 *, 0) = sx;
    M2C_FIELD(mtx, f32 *, 0x14) = sy;
    M2C_FIELD(mtx, f32 *, 0x28) = sz;
    M2C_FIELD(mtx, f32 *, 0x3C) = 1.0f;
}
