#include "common_local_source_940597838533.h"

typedef struct {
    u8 pad0[0x1C];
    s32 f1C;
} Node;

typedef struct {
    u8 pad0[0x760];
    s32 f760;
    s32 f764;
} Obj;

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
} Entry;

typedef struct {
    s16 count;
    s16 ids[3];
    u8 name[0x18];
    s32 team;
    u8 pad24[0x2C];
    Node * volatile p50;
    Node *p54;
    Node *p58;
    u8 pad5C[0xC];
} Team;

typedef struct {
    s16 count;
    s16 ids[1];
} Tail;

typedef struct {
    Obj *obj;
    u8 pad4[0xCC];
} Slot;

typedef struct {
    u8 pad0[0x32628];
    Entry entries[20];
    Team teams[4];
    u8 pad328E0[4];
    Tail tail;
} GlobalData;

typedef struct {
    u8 pad0[0x6440];
    Slot slots[1];
} GameData;

extern void initTeamActorStats(Obj *, s32);
extern s32 mapRosterModelId(s32);
extern Obj *spawnTeamMember(s32, s32, s32, void *);
extern void setActorLoadout(Obj *, s32, s32, s32, s32);

extern GlobalData gRenderState;
extern GameData gWorld;

/* Spawns one actor per roster entry of each team (team ids run from 2), then numbers the tail roster's slots from 1. */ void spawnTeamActors(void) {
    s32 i;
    s32 nameOffset;
    s32 memberIdx;
    s32 id;
    Obj *obj;

    for (i = 0; i < 4; i++) {
        nameOffset = i * 0x68;
        for (memberIdx = 0; memberIdx < gRenderState.teams[i].count; memberIdx++) {
            id = gRenderState.teams[i].ids[memberIdx];
            gRenderState.teams[i].team = i + 2;
            gRenderState.teams[i].p50->f1C = 0;
            gRenderState.teams[i].p54 = gRenderState.teams[i].p50;
            gRenderState.teams[i].p58 = gRenderState.teams[i].p50;
            do { obj = spawnTeamMember(gRenderState.entries[id].f0 + 2, mapRosterModelId(gRenderState.entries[id].fC), 0, (gRenderState.teams[0].name + nameOffset)); obj->f760 = id; initTeamActorStats(obj, id); } while (0);
            setActorLoadout(obj, gRenderState.entries[(s16)id].f4, gRenderState.entries[(s16)id].f6, gRenderState.entries[(s16)id].f8, gRenderState.entries[(s16)id].fA);
        }
    }
    for (i = 0; i < gRenderState.tail.count; i++) {
        gWorld.slots[gRenderState.tail.ids[i] + 2].obj->f764 = i + 1;
    }
}
