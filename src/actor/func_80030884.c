#include "common_local_source_940597838591.h"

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

f32 sinDeg(f32);                             /* extern */
f32 cosDeg(f32);                             /* extern */

/* Sets an actor's yaw in degrees and caches its cosine and sine at offsets 0x708 and 0x70C, plus a copy at 0x34. */ void setActorYaw(void *actor, f32 yaw) {
    M2C_FIELD(actor, f32 *, 0x6FC) = yaw;
    M2C_FIELD(actor, f32 *, 0x708) = cosDeg(yaw);
    M2C_FIELD(actor, f32 *, 0x70C) = sinDeg(M2C_FIELD(actor, f32 *, 0x6FC));
    M2C_FIELD(actor, f32 *, 0x34) = (f32) M2C_FIELD(actor, f32 *, 0x6FC);
}
