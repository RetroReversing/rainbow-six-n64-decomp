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

void vec3fCopy();
f32 randomFloat();
void *getObjPartEntry();
void *allocEffect();
extern f64 D_80087470;
extern f64 D_80087478;
extern s32 transformEffectPoints;
extern s32 drawFlickerEffect;
extern s32 stepEffectParticle;
extern s32 drawEffectQuad;
extern s32 queueWeaponEffect;

/* Spawns the muzzle flash and spark effects for a shot, using the weapon's muzzle point and flash scale, unless the shooter's flag bit 2 is set. */ void spawnWeaponEffects(void *shooter, void *weapon) {
    volatile u64 scratch[2];
    void *muzzlePos;
    void *flash;
    void *sparks;

    if (!(M2C_FIELD(shooter, s32 *, 0x80) & 2)) {
        muzzlePos = getObjPartEntry(shooter, 0xC);
        flash = allocEffect(6);
        if (flash != NULL) {
            vec3fCopy(flash + 0x2C, weapon + 0x84);
            M2C_FIELD(flash, s32 **, 4) = &transformEffectPoints;
            M2C_FIELD(flash, s32 **, 8) = &drawFlickerEffect;
            M2C_FIELD(flash, s16 *, 0) = 3;
            M2C_FIELD(flash, u8 *, 0x1C) = 0xFF;
            M2C_FIELD(flash, u8 *, 0x1D) = 0xFF;
            M2C_FIELD(flash, u8 *, 0x1E) = 0xFF;
            M2C_FIELD(flash, u8 *, 0x1F) = 0xFF;
            {
              __typeof__(((f32) M2C_FIELD(weapon, f32 *, 0x60)) + 0) callArg = (f32) M2C_FIELD(weapon, f32 *, 0x60);
              M2C_FIELD(flash, s32 **, 0x44) = shooter;
              M2C_FIELD(flash, s32 **, 0x48) = muzzlePos;
              M2C_FIELD(flash, f32 *, 0x18) = callArg;
            }
        }
        if (M2C_FIELD(weapon, s32 *, 0x80) != 0) {
            sparks = allocEffect(1);
            if (sparks != NULL) {
                M2C_FIELD(sparks, s32 **, 4) = &stepEffectParticle;
                M2C_FIELD(sparks, s32 **, 8) = &drawEffectQuad;
                M2C_FIELD(sparks, s32 **, 0xC) = &queueWeaponEffect;
                M2C_FIELD(sparks, s16 *, 0) = 0x10;
                M2C_FIELD(sparks, u8 *, 0x1C) = 0xFF;
                M2C_FIELD(sparks, u8 *, 0x1D) = 0xFF;
                M2C_FIELD(sparks, s8 *, 0x1E) = 0;
                M2C_FIELD(sparks, u8 *, 0x1F) = 0xFF;
                M2C_FIELD(sparks, f32 *, 0x18) = 0.6f;
                M2C_FIELD(sparks, f32 *, 0x20) = (f32) M2C_FIELD(muzzlePos, f32 *, 0x30);
                M2C_FIELD(sparks, f32 *, 0x24) = (f32) M2C_FIELD(muzzlePos, f32 *, 0x34);
                M2C_FIELD(sparks, f32 *, 0x28) = (f32) M2C_FIELD(muzzlePos, f32 *, 0x38);
                M2C_FIELD(sparks, s32 *, 0x48) = (s32) M2C_FIELD(weapon, s32 *, 0x80);
                M2C_FIELD(sparks, f32 *, 0x34) = (f32) ((f64) randomFloat() * D_80087470);
                M2C_FIELD(sparks, f32 *, 0x38) = (f32) ((f64) M2C_FIELD(shooter, f32 *, 0x38) * D_80087478);
                M2C_FIELD(sparks, f32 *, 0x3C) = (f32) ((f64) M2C_FIELD(shooter, f32 *, 0x48) * D_80087478);
                M2C_FIELD(sparks, f32 *, 0x40) = (f32) ((f64) M2C_FIELD(shooter, f32 *, 0x58) * D_80087478);
                M2C_FIELD(sparks, s32 **, 0x44) = shooter;
            }
        }
    }
}
