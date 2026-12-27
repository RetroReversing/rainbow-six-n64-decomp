#include "common_local_source_940597838609.h"

#define SIGHT_RANGE 914.4
#define EYE_HEIGHT 152.4

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x90];
    s32 highlight;
} SubObj;

typedef struct {
    Vec3f pos;
    u8 padC[0x740];
    s32 state;
    u8 pad750[8];
    s32 flags;
    u8 pad75C[8];
    s32 debugSlot;
    u8 pad768[0x1C0];
    f32 alertLevel;
} Obj;

s32 isPlayerTeamActor(Obj *);
f32 vec3DistanceBetween(Vec3f *, Vec3f *);
s32 raycastLevelTri(Vec3f *, Vec3f *, Vec3f *);
void setActorAction(Obj *, s32, s32);
s32 isActorAction(Obj *, s32);
void startActorAlert(Obj *);

extern s32 gActorCount;
extern Obj *gActorList[];
extern SubObj *gDebugObj[];

/* For each active actor that is not on the player's team and not busy with a
 * special action, alerts it if it can see pos: within SIGHT_RANGE and with no
 * level triangle in between. alertLevel falls off with distance. */
void alertActorsInSight(Vec3f *pos) {
    Vec3f from;
    Vec3f to;
    Vec3f hit;
    s32 i;
    f64 dist;

    for (i = 0; i < gActorCount; i++) {
        Obj *obj = gActorList[i];
        if ((obj->flags & 1) && obj->state != 1 && !isPlayerTeamActor(obj)
            && !isActorAction(gActorList[i], 0x17)
            && !isActorAction(gActorList[i], 0x1B)
            && !isActorAction(gActorList[i], 0x29)) {
            from.x = pos->x;
            from.y = pos->y;
            from.z = pos->z;
            to.x = gActorList[i]->pos.x;
            to.y = gActorList[i]->pos.y;
            to.z = gActorList[i]->pos.z + EYE_HEIGHT;
            dist = vec3DistanceBetween(&from, &to);
            if (!(dist > SIGHT_RANGE) && !raycastLevelTri(&from, &to, &hit)) {
                f32 falloff = (SIGHT_RANGE - dist) / SIGHT_RANGE;
                if (gActorList[i]->debugSlot != 0) {
                    s32 id = gActorList[i]->debugSlot - 1;
                    gDebugObj[id]->highlight = 0x7F;
                    startActorAlert(gActorList[i]);
                } else {
                    if (isActorAction(gActorList[i], 0x14)) {
                        setActorAction(gActorList[i], 0x25, 0);
                    }
                    setActorAction(gActorList[i], 0x23, 0);
                }
                gActorList[i]->alertLevel = falloff;
            }
        }
    }
}
