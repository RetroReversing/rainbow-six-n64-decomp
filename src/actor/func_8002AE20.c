#include "common_local_source_940597838509.h"

extern s32 gSwayEffects;
s32 heapAlloc(s32);
void memSet(s32, s32, s32);
void bindObjEntry(s32, s32);
void spawnSwayEffect(f32 *);

/* Allocates and clears the sway-effect manager, binds its object slot to level entry 0x20, then spawns ten sway effects at a fixed origin. */ void initSwayEffects(void) {
    f32 origin[3];
    s32 i;
    s32 mgr;

    mgr = heapAlloc(0x10C);
    gSwayEffects = mgr;
    memSet(mgr, 0, 0x10C);
    bindObjEntry(gSwayEffects + 0x84, 0x20);
    for (i = 0; i < 10; i++) {
        origin[0] = -4724.4f;
        origin[1] = 1450.848f;
        origin[2] = 24.384f;
        spawnSwayEffect(origin);
    }
}
