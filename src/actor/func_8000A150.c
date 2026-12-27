#include "common.h"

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

void *allocEffect(M2C_UNK);                       /* extern */
extern M2C_UNK updateBounceMotion;
extern M2C_UNK drawTransformedObj;
extern M2C_UNK detonateGrenade;

/* Allocates a grenade effect and installs its bounce, draw and detonate callbacks, a 0x3C timer, and zeroed motion fields; returns NULL if no slot is free. */ void *spawnGrenade(void) {
    void *grenade;

    grenade = allocEffect(0);
    if (grenade != NULL) {
        M2C_FIELD(grenade, M2C_UNK **, 4) = &updateBounceMotion;
        M2C_FIELD(grenade, M2C_UNK **, 8) = &drawTransformedObj;
        M2C_FIELD(grenade, M2C_UNK **, 0xC) = &detonateGrenade;
        M2C_FIELD(grenade, s16 *, 0) = 0x3C;
        M2C_FIELD(grenade, s32 *, 0x2C) = 0;
        M2C_FIELD(grenade, s32 *, 0x30) = 0;
        M2C_FIELD(grenade, s32 *, 0x34) = 0;
    }
    return grenade;
}
