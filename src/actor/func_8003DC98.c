#include "common_local_source_940597838811.h"

typedef struct {
    u8 pad0[0x8];
    f32 z;
    u8 padC[0x73C];
    s32 id;
    u8 pad74C[0xC];
    s32 flags;
    u8 pad75C[0x8];
    s32 m764;
    u8 pad768[0x1BC];
    f32 timer;
} Obj;

s32 isNonPlayerActorIdle(void *);
f32 vec3fDistance(void *, void *);
s32 isActorAction(void *, s32);
void restartActorAlert(void *);
void assignSquadRoute(s32);

extern s32 gActorCount;
extern Obj *gActorList[];
extern f32 gFrameTime;

/* Once a squad leader has waited 60 seconds, picks the last qualifying actor in range and above its floor
   as the squad's target, and assigns the squad route to it. */
void updateSquadLeaderScan(Obj *leader) {
    s32 i;
    s32 best;

    leader->timer += gFrameTime;
    best = -1;
    if (!(leader->timer < 60.0f)) {
        for (i = 0; i < gActorCount; i++) {
            if (isNonPlayerActorIdle(gActorList[i]) != 0) {
                Obj *o = gActorList[i];
                if ((o->flags & 1) && !(o->z > leader->z + 182.88) && !(1524.0 < vec3fDistance(leader, o)) && (isActorAction(gActorList[i], 0x2E) == 0)) {
                    Obj *hit = gActorList[i];
                    best = hit->id;
                    if (hit->m764 != 0) {
                        restartActorAlert(hit);
                    }
                }
            }
        }
        if (best != -1) {
            assignSquadRoute(best);
        }
    }
}
