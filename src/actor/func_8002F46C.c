#include "common_local_source_940597838575.h"

void setBoxMin(void *, f32, f32, s32);
void setBoxMax(void *, f32, f32, f32);
void *getActorPartPos(void *, s32);
s32 spawnSparkAt(f32 *);
extern s32 gSparksEnabled;
extern s32 gRenderState;

/* Sets the focus actor's bounding box to 6 ft wide and 4 ft tall (182.88 and 121.92 cm), sets flag 4 on the actor, and when the debug flag is on, passes the focus position to the debug hook. */ void updateFocusActorBounds(void) {
    f32 focusPos[3];
    void *boundsBox;
    void *focusActor;
    void *focusPart;

    focusActor = *(void **)((s8 *)&gRenderState + 0x350CC);
    focusPart = getActorPartPos(focusActor, 4);
    focusPos[0] = *(f32 *)((s8 *)focusPart + 0);
    focusPos[1] = *(f32 *)((s8 *)focusPart + 4);
    focusPos[2] = *(f32 *)((s8 *)focusActor + 8);
    if (gSparksEnabled != 0) {
        spawnSparkAt(focusPos);
    }
    boundsBox = (s8 *)focusActor + 0xB4;
    *(s32 *)((s8 *)focusActor + 0x758) = *(s32 *)((s8 *)focusActor + 0x758) | 4;
    setBoxMin(boundsBox, -182.88f, -182.88f, 0);
    setBoxMax(boundsBox, 182.88f, 182.88f, 121.92f);
}
