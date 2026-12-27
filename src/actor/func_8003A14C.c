#include "common_local_source_940597838768.h"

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

s32 getWeaponFireRate(void *);                          /* extern */
extern s32 gUnlimitedAmmo;
extern f64 D_8008B358;

/* Spends one round of ammo (unless unlimited ammo is on) and advances the weapon's shot timer at 0x58 by an amount set by its fire rate. */ void consumeWeaponShot(void *weapon) {
    f32 fireRateSec;
    f64 fireRateF;
    s32 fireRate;
    u8 ammo;
    void *ammoState;

    ammoState = weapon + M2C_FIELD(weapon, u8 *, 0x52);
    ammo = M2C_FIELD(ammoState, u8 *, 0x41);
    if ((ammo != 0) && (gUnlimitedAmmo == 0)) {
        M2C_FIELD(ammoState, u8 *, 0x41) = (u8) (ammo - 1);
    }
    fireRate = getWeaponFireRate(weapon);
    fireRateF = (f64) fireRate;
    if (fireRate < 0) {
        fireRateF += D_8008B358;
    }
    fireRateSec = (f32) fireRateF;
    if (fireRateSec != 1.0f) {
        M2C_FIELD(weapon, f32 *, 0x58) = (f32) (M2C_FIELD(weapon, f32 *, 0x58) + (30.0f / (fireRateSec / 60.0f)));
    }
}
