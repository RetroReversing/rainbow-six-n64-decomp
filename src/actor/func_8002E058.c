#include "common_local_source_940597838557.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x10];
    s32 action;
} SpawnPoint;

typedef struct {
    u8 pad0[0x48];
    SpawnPoint *point;
} SpawnData;

typedef struct {
    u8 pad0[0x128];
    struct { s32 f0; s32 f4; } arr128[0x34];
    s32 f2C8;
    u8 pad2CC[0x42C];
    f32 f6F8;
    u8 pad6FC[0x3C];
    SpawnData *spawnData;
    u8 pad73C[0x8];
    s16 f744;
    u8 pad746[0x6];
    s32 spawnKind;
    s32 spawnParam;
    s32 f754;
    s32 flags;
    u8 pad75C[0x4];
    s32 f760;
    u8 pad764[0x18];
    s32 f77C;
    u8 pad780[0x38];
    s32 f7B8;
} Actor;

typedef struct {
    s32 flags;
    u8 pad4[0xA4];
} ActorInfo;

typedef struct {
    u8 pad0[0x351D0];
    Actor *list[0x3D];
} ActorList;

void setVec3IfValid(void *, f32, f32, f32);
void *heapAlloc(s32);
s32 memSet(void *, s8, s32);
void setActorAction(void *, s32, s32);
Actor *spawnRouteActor(s32, s32, s32);
Actor *spawnWideActor(s32);
Actor *spawnSmallActor(s32);
void spawnListNodeAt(void *, f32, f32, f32);
void assertFail(void *, void *, void *, s32);

extern ActorInfo gActorInfo[];
extern s32 gActorCount;
extern s32 D_80089398;
extern char D_8008AAE8[];
extern char D_8008AB14[];
extern char D_8008AB20[];
extern char D_8008AB28[];
extern ActorList gRenderState;

/* Spawns an AI actor from gActorInfo[entryIdx] (kind 0 = route, 2 = small, else wide), sets its
 * spawn data, and appends it to gRenderState.list. */
Actor *spawnAiActor(s32 entryIdx, s32 kind, s32 param, SpawnData *spawnData) {
    Actor *actor;

    if (spawnData == NULL) {
        spawnData = heapAlloc(0x58);
        if (spawnData == NULL) {
            assertFail(D_8008AAE8, D_8008AB20, D_8008AB14, 0x1E5);
            while (1) {
            }
        }
        memSet(spawnData, 0, 0x58);
        spawnListNodeAt(spawnData, 50.0f, 50.0f, 0.0f);
    }
    if (kind == 0) {
        actor = spawnRouteActor(entryIdx, 0, D_80089398);
        actor->spawnKind = 0;
        actor->spawnParam = param;
        actor->flags |= 1;
        if (gActorInfo[entryIdx].flags & 0x10) {
            actor->f7B8 = 1;
        }
        actor->f77C = 0x64;
        actor->f760 = -1;
    } else if (kind == 2) {
        actor = spawnSmallActor(entryIdx);
        actor->spawnKind = kind;
        actor->spawnParam = param;
        actor->flags |= 1;
    } else {
        actor = spawnWideActor(entryIdx);
        actor->spawnKind = 1;
        actor->spawnParam = param;
        actor->flags |= 1;
    }
    setVec3IfValid(actor, spawnData->point->x, spawnData->point->y, spawnData->point->z);
    actor->f754 = 0;
    actor->f6F8 = 4.0f;
    actor->arr128[actor->f2C8].f0 = 0;
    if (param != 0) {
        setActorAction(actor, -2, spawnData->point->action);
    } else {
        setActorAction(actor, 4, 0);
        actor->f744 = 1;
    }
    actor->spawnData = spawnData;
    actor->f77C = 0x64;
    gRenderState.list[gActorCount++] = actor;
    if (gActorCount >= 0x3D) {
        assertFail(D_8008AAE8, D_8008AB28, D_8008AB14, 0x224);
        while (1) {
        }
    }
    return actor;
}
