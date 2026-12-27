#include "common.h"

/* identical to func_8009AB14 in ROCKETROBOTONWHEELS (matched), with its names changed by decompdecomp */
/* identical to vec3DistanceBetween in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* Partial candidate from function #940597838005 in project #219; rechecked locally. */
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

M2C_UNK vec3fLength(f32 *);                       /* extern */

/* Computes the difference between posA and posB and passes it to vec3fLength, which leaves the distance in its return register. */ /* Computes the difference vector between two positions and passes it to vec3fLength, which gives the distance. */ /* Computes the difference vector between two positions and passes it to vec3fLength, which gives the distance. */ void vec3fDistance(void *posA, void *posB) {
    f32 diff[3];

    diff[0] = M2C_FIELD(posA, f32 *, 0) - M2C_FIELD(posB, f32 *, 0);
    diff[1] = M2C_FIELD(posA, f32 *, 4) - M2C_FIELD(posB, f32 *, 4);
    diff[2] = M2C_FIELD(posA, f32 *, 8) - M2C_FIELD(posB, f32 *, 8);
    vec3fLength(diff);
}
