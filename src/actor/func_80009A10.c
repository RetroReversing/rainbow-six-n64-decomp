#include "common_local_source_940597837895.h"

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

void vec3fCopy();
void *allocEffect();
s16 randomUpTo();
extern s32 swayObjUpdate;
extern s32 drawSwayEffect;

/* Spawns a swaying effect at origin: it sets its update and draw callbacks, starts it at the origin, and gives each axis a random wobble period and phase. */ void spawnSwayEffect(void *origin) {
    s16 periodX;
    s16 periodY;
    s16 periodZ;
    void *effect;

    effect = allocEffect(3);
    if (effect != NULL) {
        M2C_FIELD(effect, s32 **, 4) = &swayObjUpdate;
        M2C_FIELD(effect, s32 **, 8) = &drawSwayEffect;
        M2C_FIELD(effect, s16 *, 0) = -1;
        M2C_FIELD(effect, u8 *, 0x14) = 0xFF;
        M2C_FIELD(effect, u8 *, 0x15) = 0xFF;
        M2C_FIELD(effect, u8 *, 0x16) = 0xFF;
        M2C_FIELD(effect, u8 *, 0x17) = 0xFF;
        vec3fCopy(effect + 0x18, origin);
        vec3fCopy(effect + 0x30, origin);
        vec3fCopy(effect + 0x3C, origin);
        periodX = randomUpTo(0x168);
        M2C_FIELD(effect, s16 *, 0x4E) = periodX;
        M2C_FIELD(effect, s16 *, 0x48) = randomUpTo(periodX);
        M2C_FIELD(effect, s32 *, 0x24) = 0;
        periodY = randomUpTo(0x168);
        M2C_FIELD(effect, s16 *, 0x50) = periodY;
        M2C_FIELD(effect, s16 *, 0x4A) = randomUpTo(periodY);
        M2C_FIELD(effect, s32 *, 0x28) = 0;
        periodZ = randomUpTo(0x168);
        M2C_FIELD(effect, s16 *, 0x52) = periodZ;
        M2C_FIELD(effect, s16 *, 0x4C) = randomUpTo(periodZ);
        M2C_FIELD(effect, s32 *, 0x2C) = 0;
    }
}
