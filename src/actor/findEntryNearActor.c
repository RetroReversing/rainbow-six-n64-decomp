#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x14];
    f32 x1;
    f32 y1;
    u8 pad1C[4];
    f32 x2;
    f32 y2;
    u8 pad28[4];
} Entry;

typedef struct {
    u8 pad0[0x48];
    s32 count;
    Entry *entries;
} Table;

typedef struct {
    Vec3f pos;
    u8 padC[0x758];
    s32 m764;
} Actor;

f32 vec3DistanceBetween(Vec3f *, Vec3f *);

extern Table *gCurLevel;


/* Returns the index of the first level entry whose centre lies within range of the actor, measured in the ground plane: 2 ft when the actor's m764 flag is set, else 10 ft; -1 if none. */
s32 findEntryNearActor(Actor *actor) {
    s32 i;
    Vec3f center;
    Vec3f actorPos;

    for (i = 0; i < gCurLevel->count; i++) {
        center.x = (gCurLevel->entries[i].x1 + gCurLevel->entries[i].x2) / 2.0f;
        center.y = (gCurLevel->entries[i].y1 + gCurLevel->entries[i].y2) / 2.0f;
        center.z = 0.0f;
        actorPos = actor->pos;
        actorPos.z = 0.0f;
        {
            f32 dist = vec3DistanceBetween(&actorPos, &center);
            if (actor->m764) {
                if (dist < 60.96) {
                    return i;
                }
            } else {
                if (dist < 304.8) {
                    return i;
                }
            }
        }
    }
    return -1;
}
