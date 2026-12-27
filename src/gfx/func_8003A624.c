#include "common.h"

void *spawnAimLaser(void);
void vec3fCopy(void *, void *);
f32 *getActorPartPos(void *, s32);
s32 isLineClear(f32 *, f32 *, s32);

extern s32 gUnlimitedAmmo;
extern f64 D_8008B390;
extern f64 D_8008B398;
extern f64 D_8008B3A0;
extern char gRenderState[];

/* Spawns an aim laser for the player's active weapon slot when the slot is armed, aiming from the muzzle part
   toward a point ahead of the player, and scales it with the player's aim factor. */
void updateAimLaser(void) {
    f32 targetPos[3];
    f32 *muzzlePos;
    char *slot;
    char *player;
    char *laser;

    player = *(char **)(gRenderState + 0x350CC);
    slot = player + ((*(s32 *)(player + 0x91C) * 0xC) + 0x8EC);
    if (*(u8 *)slot == 1) {
        laser = spawnAimLaser();
        if (laser != NULL) {
            if (gUnlimitedAmmo == 0) {
                *(u8 *)(slot + 3) = *(u8 *)(slot + 3) - 1;
            }
            muzzlePos = getActorPartPos(player, 8);
            targetPos[0] = *(f32 *)(player + 0);
            targetPos[1] = *(f32 *)(player + 4);
            targetPos[2] = (f32)((f64)*(f32 *)(player + 8) + D_8008B390);
            if (isLineClear(muzzlePos, targetPos, 0xF) != 0) {
                f32 *var_a1;
                var_a1 = muzzlePos;
                vec3fCopy(laser + 0x20, var_a1);
            } else {
                f32 *var_a1;
                var_a1 = targetPos;
                vec3fCopy(laser + 0x20, var_a1);
            }
            *(f32 *)(laser + 0x38) = (f32)((f64)*(f32 *)(player + 0x714) * (((f64)*(f32 *)(player + 0x774) * D_8008B398) + D_8008B3A0));
            *(f32 *)(laser + 0x3C) = (f32)((f64)*(f32 *)(player + 0x718) * (((f64)*(f32 *)(player + 0x774) * D_8008B398) + D_8008B3A0));
            *(f32 *)(laser + 0x40) = (f32)((f64)*(f32 *)(player + 0x71C) * (((f64)*(f32 *)(player + 0x774) * D_8008B398) + D_8008B3A0));
        }
    }
}
