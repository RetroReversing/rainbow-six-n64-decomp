#include "common_local_source_940597839070.h"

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

void vec3fScale(void *, f32); /* matched callee */
void Vec3f_Add(void *, void *, void *); /* matched callee */
void vec3fCopy(void *, void *); /* matched callee */
/* Writes the two endpoints of a segment through an object's midpoint, each half-length out along its direction. */ void getSegmentEndpoints(void *obj, void *outStart, void *outEnd, f32 halfLength) {
    f32 negDir[3];
    f32 dir[3];
    f32 mid[3];

    vec3fCopy(dir, obj + 8);
    negDir[0] = -dir[0];
    negDir[1] = -dir[1];
    negDir[2] = -dir[2];
    vec3fScale(negDir, halfLength);
    vec3fScale(dir, halfLength);
    mid[0] = (M2C_FIELD(obj, f32 *, 0x14) + M2C_FIELD(obj, f32 *, 0x20)) / 2.0f;
    mid[1] = (M2C_FIELD(obj, f32 *, 0x18) + M2C_FIELD(obj, f32 *, 0x24)) / 2.0f;
    mid[2] = (M2C_FIELD(obj, f32 *, 0x1C) + M2C_FIELD(obj, f32 *, 0x28)) / 2.0f;
    Vec3f_Add(outStart, mid, negDir);
    Vec3f_Add(outEnd, mid, dir);
}
