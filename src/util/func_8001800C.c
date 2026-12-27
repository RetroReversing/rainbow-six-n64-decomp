#include "common_local_source_940597838142.h"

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

f32 vec3Dot(void *, void *); /* matched callee */
/* Projects point onto the plane (normal in plane[0..2], offset in plane[3]) and writes the result to outPoint. */ void projectPointToPlane(void *plane, void *point, void *outPoint) {
    f32 normalLenSq;
    f32 planeT;

    normalLenSq = vec3Dot(plane, plane);
    planeT = (M2C_FIELD(plane, f32 *, 0xC) + vec3Dot(plane, point)) / normalLenSq;
    M2C_FIELD(outPoint, f32 *, 0) = (f32) (M2C_FIELD(point, f32 *, 0) - (planeT * M2C_FIELD(plane, f32 *, 0)));
    M2C_FIELD(outPoint, f32 *, 4) = (f32) (M2C_FIELD(point, f32 *, 4) - (planeT * M2C_FIELD(plane, f32 *, 4)));
    M2C_FIELD(outPoint, f32 *, 8) = (f32) (M2C_FIELD(point, f32 *, 8) - (planeT * M2C_FIELD(plane, f32 *, 8)));
}
