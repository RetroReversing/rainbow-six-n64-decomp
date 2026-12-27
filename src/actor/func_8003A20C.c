#include "common_local_source_940597838769.h"

s32 queueEffect(void *, s32, f32, s32);
f32 randomCenteredFloat(void);
void queueActorRumble(void *, s32, s32, s32);
u8 getWeaponObjState(void *);
u8 getObjRating(void *);
s32 getWeaponFlag78(void *);
void consumeWeaponShot(void *);
void fireHitscan(void *, f32 *, f32 *, void *);
void spawnWeaponEffects(void *, void *);
void vec3fNormalize(f32 *);
s32 isNonPlayerActorIdle(void *);
void alertNearbyActors(void *, void *, f32, s32);
extern s32 D_80083F1C;
extern f64 D_8008B360;
extern f64 D_8008B368;
extern f64 D_8008B370;
extern u8 gRenderState[];

/* Fires a weapon from the muzzle along the aim direction, with random spread; shotguns fire eight pellets, then nearby actors are alerted. */ void fireWeapon(void *weapon, void *muzzle, void *aimDir, void *shooter) {
    f32 pelletDir[3];
    f32 muzzlePos[3];
    f32 spreadDir[3];
    s32 sp40[2];
    f32 spread;
    f64 temp_fs0;
    s32 statSlot;
    s32 pelletIdx;
    s32 pelletCount;
    s32 pelletLimit;

    muzzlePos[0] = *(f32 *)((u8 *)muzzle + 0);
    muzzlePos[1] = *(f32 *)((u8 *)muzzle + 4);
    pelletCount = 1;
    muzzlePos[2] = (f32)((f64)*(f32 *)((u8 *)muzzle + 8) + D_8008B360);
    if ((getWeaponObjState(weapon) & 0xFF) == 2) {
        pelletCount = 8;
    }
    queueActorRumble(shooter, 0x40, 5, 0);
    spread = 0.0f;
    queueEffect(muzzle, *(s32 *)(gRenderState + 0x3294C), 0.0f, getWeaponFlag78(weapon));
    spawnWeaponEffects(shooter, weapon);
    consumeWeaponShot(weapon);
    if (D_80083F1C == 0) {
        spread = (f32)((f64)*(f32 *)((u8 *)shooter + 0x720) * D_8008B368);
    }
    spreadDir[0] = *(f32 *)((u8 *)aimDir + 0) + (randomCenteredFloat() * spread);
    spreadDir[1] = *(f32 *)((u8 *)aimDir + 4) + (randomCenteredFloat() * spread);
    spreadDir[2] = *(f32 *)((u8 *)aimDir + 8) + (randomCenteredFloat() * spread);
    vec3fNormalize(spreadDir);
    if (isNonPlayerActorIdle(shooter) != 0) {
        statSlot = *(s32 *)((u8 *)shooter + 0x760) * 0xC;
        *(s32 *)(gRenderState + 0x350DC + statSlot) = *(s32 *)(gRenderState + 0x350DC + statSlot) + 1;
    }
    *(s32 *)((u8 *)weapon + 0x90) = 1;
    pelletIdx = 0;
    if (pelletCount != 0) {
        pelletLimit = 8;
        temp_fs0 = D_8008B370;
        do {
            if (pelletCount == pelletLimit) {
                pelletDir[0] = (f32)((f64)spreadDir[0] + ((f64)randomCenteredFloat() * temp_fs0));
                pelletDir[1] = (f32)((f64)spreadDir[1] + ((f64)randomCenteredFloat() * temp_fs0));
                pelletDir[2] = (f32)((f64)spreadDir[2] + ((f64)randomCenteredFloat() * temp_fs0));
                vec3fNormalize(pelletDir);
            } else {
                pelletDir[0] = spreadDir[0];
                pelletDir[1] = spreadDir[1];
                pelletDir[2] = spreadDir[2];
            }
            fireHitscan(weapon, muzzlePos, pelletDir, shooter);
            pelletIdx += 1;
        } while (pelletIdx < pelletCount);
    }
    alertNearbyActors(shooter, muzzle, (f32)(getObjRating(weapon) & 0xFF), 2);
}
