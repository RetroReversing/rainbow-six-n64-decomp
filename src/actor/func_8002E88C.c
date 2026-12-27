#include "common_local_source_940597838567.h"

void vec3fSet(void *, f32, f32, f32);
void setBoxMin(void *, f32, f32, f32);
void setBoxMax(void *, f32, f32, f32);
void *allocObject(s32, void *);
extern u8 gActorEntries[];
extern s32 noopActorCallback;

/* Allocates a small actor (0x964 bytes), sets its scale and hit box, flags it with 0x10, and links it to its entry in gActorEntries. */ s32 spawnSmallActor(s32 entryIndex) {
    u8 *hitBox;
    u8 *actor;

    actor = allocObject(0x964, &noopActorCallback);
    vec3fSet(actor + 0xA8, 2.0f, 2.0f, 2.0f);
    hitBox = actor + 0xB4;
    setBoxMin(hitBox, 30.48f, 30.48f, 0.0f);
    setBoxMax(hitBox, 30.48f, 30.48f, 152.4f);
    *(s32 *)(actor + 0x758) |= 0x10;
    *(s32 *)(actor + 0x74C) = 2;
    *(void **)(actor + 0xA0) = (void *)((entryIndex * 0xA8) + gActorEntries);
    return (s32) actor;
}
