#include "common_local_source_940597838584.h"

s32 snapToFloor(s32, void *, void *);

/* Snaps the actor to the floor below it, stores the floor triangle at +0x114, and returns the previous height kept at +0x8. */
f32 snapActorToFloor(void *actor) {
    f32 prevHeight;
    f32 height;

    *(s32 *)((s8 *)actor + 0x114) = snapToFloor(*(s32 *)((s8 *)actor + 0x18), (s8 *)actor + 0xC, actor);
    prevHeight = *(f32 *)((s8 *)actor + 0x8);
    height = *(f32 *)((s8 *)actor + 0x14);
    *(f32 *)((s8 *)actor + 0x8) = height;
    return prevHeight;
}
