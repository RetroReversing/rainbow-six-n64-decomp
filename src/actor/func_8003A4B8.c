#include "common.h"

void *spawnGrenade(void);
void vec3fCopy(void *, void *);
f32 *getActorPartPos(void *, s32);
s32 isLineClear(f32 *, f32 *, s32);
extern s32 gUnlimitedAmmo;
extern f64 D_8008B378;
extern f64 D_8008B380;
extern f64 D_8008B388;
extern char gRenderState[];
/* Throws a grenade from the player's current grenade slot. Spawns the projectile, uses one grenade
 * unless gUnlimitedAmmo is set, and launches it from the hand, or from eye height when the hand is
 * behind cover. Velocity is the aim direction scaled by the throw power. */
void throwGrenade(void) {
    f32 eyePos[3];
    f32 *handPos;
    char *slot;
    char *player;
    char *grenade;

    player = *(char **)(gRenderState + 0x350CC);
    slot = player + ((*(s32 *)(player + 0x91C) * 0xC) + 0x8EC);
    if (*(u8 *)slot == 0) {
        grenade = spawnGrenade();
        if (grenade != NULL) {
            if (gUnlimitedAmmo == 0) {
                *(u8 *)(slot + 3) = *(u8 *)(slot + 3) - 1;
            }
            handPos = getActorPartPos(player, 8);
            eyePos[0] = *(f32 *)(player + 0);
            eyePos[1] = *(f32 *)(player + 4);
            eyePos[2] = (f32)((f64)*(f32 *)(player + 8) + D_8008B378);
            if (isLineClear(handPos, eyePos, 0xF) != 0) {
                f32 *origin;
                origin = handPos;
                vec3fCopy(grenade + 0x20, origin);
            } else {
                f32 *origin;
                origin = eyePos;
                vec3fCopy(grenade + 0x20, origin);
            }
            *(f32 *)(grenade + 0x38) = (f32)((f64)*(f32 *)(player + 0x714) * (((f64)*(f32 *)(player + 0x774) * D_8008B380) + D_8008B388));
            *(f32 *)(grenade + 0x3C) = (f32)((f64)*(f32 *)(player + 0x718) * (((f64)*(f32 *)(player + 0x774) * D_8008B380) + D_8008B388));
            *(f32 *)(grenade + 0x40) = (f32)((f64)*(f32 *)(player + 0x71C) * (((f64)*(f32 *)(player + 0x774) * D_8008B380) + D_8008B388));
        }
    }
}
