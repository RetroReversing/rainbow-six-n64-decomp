#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

extern int D_800B4EA0;
extern char gRenderState[];

/* Writes the map object's edge positions in integer units, dividing each fixed-point field by the scale D_800B4EA0. edge0 is the start, edge1 and edge2 are the widths of the first two spans, and edge3 is the end. */ /* Writes the map object's four edge positions, each stored in a fixed-point field and divided by the global scale D_800B4EA0 to give integer units. edge1 and edge2 are the widths from edge0 to the second and third stops. */ void mapObjGetScaledEdges(void *obj, s32 *edge0, s32 *edge1, s32 *edge2, s32 *edge3) {
    *edge0 = (s32) M2C_FIELD(obj, s32 *, 0x80) / (s32) D_800B4EA0;
    *edge1 = (s32) (M2C_FIELD(obj, s32 *, 0x84) - M2C_FIELD(obj, s32 *, 0x80)) / (s32) D_800B4EA0;
    *edge2 = (s32) (M2C_FIELD(obj, s32 *, 0x8C) - M2C_FIELD(obj, s32 *, 0x84)) / (s32) D_800B4EA0;
    *edge3 = (s32) M2C_FIELD(obj, s32 *, 0x90) / (s32) D_800B4EA0;
}

