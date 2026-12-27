#include "common.h"

extern int gBounceEffectType;
void *allocEffect();
s32 queueEffect();
s32 alertActorsInSight();
s32 alertNearbyActors(s32, s32, f32, s32);
extern char gRenderState[];
extern s32 updateBounceEffect;
extern s32 updateFlashMarker;

/* Spawns a bounce effect at the actor's position, alerts actors that can see or hear it, then fills in the effect's callbacks, colour and scale. */ void spawnBounceEffect(void *actor) {
    void *pos;
    void *effect;
    f32 posZ;

    pos = (u8 *)actor + 0x20;
    queueEffect(pos, gBounceEffectType, 0, 0x42);
    alertActorsInSight(pos);
    alertNearbyActors(0, pos, 100.0f, 4);
    effect = allocEffect(3);
    if (effect != NULL) {
        *(f32 *)((u8 *)effect + 0x20) = *(f32 *)((u8 *)actor + 0x20);
        *(f32 *)((u8 *)effect + 0x24) = *(f32 *)((u8 *)actor + 0x24);
        posZ = *(f32 *)((u8 *)actor + 0x28);
        *(s32 **)((u8 *)effect + 4) = &updateBounceEffect;
        *(s32 **)((u8 *)effect + 8) = &updateFlashMarker;
        *(s16 *)((u8 *)effect + 0) = 0x1F;
        *(u8 *)((u8 *)effect + 0x1C) = 0xFF;
        *(u8 *)((u8 *)effect + 0x1D) = 0xFF;
        *(u8 *)((u8 *)effect + 0x1E) = 0xFF;
        *(u8 *)((u8 *)effect + 0x1F) = 0xFF;
        *(f32 *)((u8 *)effect + 0x18) = 0.15f;
        *(f32 *)((u8 *)effect + 0x28) = posZ;
    }
}
