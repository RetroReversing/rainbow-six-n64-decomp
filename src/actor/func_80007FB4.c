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

M2C_UNK handleBulletImpact(f32 *, M2C_UNK *, s32, M2C_UNK); /* extern */
s32 raycastLevelTri(f32 *, M2C_UNK *, M2C_UNK *);     /* extern */
s32 *raycastActors(f32 *, M2C_UNK *, M2C_UNK);      /* extern */

typedef struct { f32 unk0; f32 unk4; f32 unk8; } Sp20Record;
/* Moves a projectile by its velocity. If its path crosses level geometry with no actor hit before it, the projectile is stopped and the impact handled; otherwise the actor check is only run for the path. */ /* Moves a projectile by its velocity; if it crosses level geometry it is stopped and the impact handled, and if it hits an actor first the flight simply ends there. */ void updateProjectile(void *proj) {
    u8 hitPos[0x10];
    Sp20Record prevPos;
    s32 hitTri;
    M2C_UNK *posPtr;

    prevPos.unk0 = M2C_FIELD(proj, f32 *, 0x20);
    prevPos.unk4 = M2C_FIELD(proj, f32 *, 0x24);
    prevPos.unk8 = M2C_FIELD(proj, f32 *, 0x28);
    posPtr = proj + 0x20;
    M2C_FIELD(proj, f32 *, 0x20) = (f32) (M2C_FIELD(proj, f32 *, 0x20) + M2C_FIELD(proj, f32 *, 0x38));
    M2C_FIELD(proj, f32 *, 0x24) = (f32) (M2C_FIELD(proj, f32 *, 0x24) + M2C_FIELD(proj, f32 *, 0x3C));
    M2C_FIELD(proj, f32 *, 0x28) = (f32) (M2C_FIELD(proj, f32 *, 0x28) + M2C_FIELD(proj, f32 *, 0x40));
    hitTri = raycastLevelTri(&prevPos.unk0, posPtr, hitPos);
    if (hitTri != 0) {
        if (*raycastActors(&prevPos.unk0, hitPos, 0) == 0) {
            M2C_FIELD(proj, s16 *, 0) = 0;
            handleBulletImpact(&prevPos.unk0, hitPos, hitTri, 0);
        }
    } else {
        raycastActors(&prevPos.unk0, posPtr, 0);
    }
}
