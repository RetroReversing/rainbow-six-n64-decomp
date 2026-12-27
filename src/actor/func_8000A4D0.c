#include "common.h"

extern s32 queueEffect(void *, s32, f32, s32);
extern void vec3fCopy(void *, void *);
extern f32 randomFloat(void);
extern f32 randomCenteredFloat(void);
extern void *allocEffect(s32);
extern s32 addGroundDecal(void *, s32);
extern void *spawnTrailEffect(void *, void *);
extern s32 explodeGrenade(void *);
extern s32 findTriBelow(void *, void *);
extern s32 alertNearbyActors(s32, void *, f32, s32);
extern f64 D_800873E8;
extern f64 D_800873F0;
extern f64 D_800873F8;
extern f64 D_80087400;
extern s32 D_800894C8;
extern void updateDebrisParticle(void);
extern void drawTexEntryObj(void);
extern void noopActorHook(void);
extern u8 gRenderState[];

/* Grenade detonation: queues the blast effect, alerts nearby actors, and if the ground is close below, calls addGroundDecal on the ground point; then runs explodeGrenade and spawns a flash and 64 debris particles with random velocities. */ /* Grenade detonation: queues the blast effect, alerts nearby actors, flattens the ground under a near-ground grenade, runs explodeGrenade, spawns a flash and 64 debris particles with random velocities. */ void detonateGrenade(void *grenade) {
    f32 groundPos[3];
    s32 groundTri;
    f32 heightDiff;
    f64 temp_fs0;
    f64 temp_fs1;
    s32 debrisCount;
    void *grenadePos;
    void *temp_s2;
    void *flash;
    void *debris;

    grenadePos = (u8 *)grenade + 0x20;
    queueEffect(grenadePos, *(s32 *)(gRenderState + 0x3294C), 0.0f, 0x41);
    alertNearbyActors(0, grenadePos, 100.0f, 4);
    groundTri = findTriBelow(grenadePos, groundPos);
    if (groundTri != 0) {
        heightDiff = groundPos[2] - *(f32 *)((u8 *)grenade + 0x28);
        if (heightDiff < 0.0f) {
            heightDiff = -heightDiff;
        }
        if ((f64)heightDiff < D_800873E8) {
            addGroundDecal(groundPos, groundTri);
        }
    }
    explodeGrenade(grenade);
    flash = allocEffect(3);
    if (flash != NULL) {
        vec3fCopy((u8 *)flash + 0x20, (u8 *)grenade + 0x20);
        *(s32 *)((u8 *)flash + 0x14) = D_800894C8;
        *(f32 *)((u8 *)flash + 0x18) = 1.0f;
        *(void **)((u8 *)flash + 4) = updateDebrisParticle;
        *(void **)((u8 *)flash + 8) = drawTexEntryObj;
        *(void **)((u8 *)flash + 0xC) = noopActorHook;
        *(s16 *)((u8 *)flash + 0) = 0x12;
        *(u8 *)((u8 *)flash + 0x1C) = 0xFF;
        *(u8 *)((u8 *)flash + 0x1D) = 0xFF;
        *(u8 *)((u8 *)flash + 0x1E) = 0xFF;
        *(u8 *)((u8 *)flash + 0x1F) = 0xFF;
        *(f32 *)((u8 *)flash + 0x34) = (f32)((f64)randomFloat() * D_800873F0);
    }
    debrisCount = 0;
    temp_s2 = (u8 *)grenade + 0x20;
    temp_fs1 = D_800873F8;
    temp_fs0 = D_80087400;
    do {
        debris = spawnTrailEffect(temp_s2, temp_s2);
        debrisCount += 1;
        if (debris != NULL) {
            *(f32 *)((u8 *)debris + 0x14) = (f32)((f64)randomCenteredFloat() * temp_fs1 * temp_fs0);
            *(f32 *)((u8 *)debris + 0x18) = (f32)((f64)randomCenteredFloat() * temp_fs1 * temp_fs0);
            *(f32 *)((u8 *)debris + 0x1C) = (f32)((f64)randomFloat() * temp_fs1 * temp_fs0);
        }
    } while (debrisCount < 0x40);
}
