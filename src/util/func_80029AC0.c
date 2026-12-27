#include "common_local_source_940597838478.h"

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

M2C_UNK heapFree(s32);                         /* extern */
M2C_UNK releaseTexture(s32);                         /* extern */
extern M2C_UNK gRenderState;

/* Frees the texture and heap buffer held in gRenderState (offsets 0x3D89C and 0x3D8A0), clearing each slot after release. The heap buffer is only freed if its texture was not. */ void freeRenderBuffers(void) {
    if (M2C_FIELD(&gRenderState, s32 *, 0x3D89C) != 0) {
        releaseTexture(M2C_FIELD(&gRenderState, s32 *, 0x3D89C));
        M2C_FIELD(&gRenderState, s32 *, 0x3D89C) = 0;
        M2C_FIELD(&gRenderState, s32 *, 0x3D8A0) = 0;
    }
    if (M2C_FIELD(&gRenderState, s32 *, 0x3D8A0) != 0) {
        heapFree(M2C_FIELD(&gRenderState, s32 *, 0x3D8A0));
        M2C_FIELD(&gRenderState, s32 *, 0x3D8A0) = 0;
    }
}
