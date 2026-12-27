#include "common_local_source_940597838485.h"

typedef struct { f32 x, y, z; } Vec3f;

extern void *gPlayer;
void *heapAlloc(s32);
void memSet(void *, s32, s32);
void bindObjEntry(void *, s32);
void spawnSwayEffect(Vec3f *);

/* Allocates and clears the player object, binds it to level entry 0, then passes three fixed sets of four points to spawnSwayEffect. */
void initPlayerObj(void) {
    s32 i;
    Vec3f pointA;
    Vec3f pointB;
    Vec3f pointC;

    gPlayer = heapAlloc(0x88);
    memSet(gPlayer, 0, 0x88);
    bindObjEntry(gPlayer, 0);

    for (i = 0; i < 4; i++) {
        pointA.x = 3718.56f;
        pointA.y = 1033.272f;
        pointA.z = 124.968f;
        spawnSwayEffect(&pointA);
    }
    for (i = 0; i < 4; i++) {
        pointB.x = 5684.52f;
        pointB.y = 487.68f;
        pointB.z = -216.408f;
        spawnSwayEffect(&pointB);
    }
    for (i = 0; i < 4; i++) {
        pointC.x = 3718.56f;
        pointC.y = 908.304f;
        pointC.z = 566.928f;
        spawnSwayEffect(&pointC);
    }
}
