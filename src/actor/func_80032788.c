#include "common_local_source_940597838619.h"

typedef struct {
    u8 pad0[0x748];
    s32 kind;
    u8 pad74C[0x10];
    s32 idx;
} Obj;

typedef struct {
    Obj *ptrs[0x32];
    s32 count;
    s32 count2;
} Group;

extern Group gTeamLists[];
extern char D_80063820[];
extern char D_80064140[];
extern char D_800646B0[];
void setObjPartTexId(Obj *, s16, char *);
s32 setObjPartAnim(Obj *, s16, s32);
Obj *spawnAiActor(s32, s32, s32, void *);

/* Spawns one actor for a team roster entry, registers it in the team's list and sets up its parts: textures for parts 2 and 3 (chosen by team), then the animation set for both parts. */
Obj *spawnTeamMember(s32 team, s32 entryIdx, s32 kind, void *spawnData) {
    s32 param;
    Obj *obj;
    s32 teamOffset;

    param = 1;
    if (team >= 2) {
        param = gTeamLists[team].count == 0;
    }
    teamOffset = team * sizeof(Group);
    obj = spawnAiActor(entryIdx, kind, param, spawnData);
    gTeamLists[team].ptrs[gTeamLists[team].count] = obj;
    obj->idx = gTeamLists[team].count;
    obj->kind = team;
    gTeamLists[team].count++;
    gTeamLists[team].count2++;
    switch (obj->kind) {
    case 0:
        setObjPartTexId(obj, 3, D_800646B0);
        setObjPartTexId(obj, 2, D_800646B0);
        break;
    case 1:
        setObjPartTexId(obj, 3, D_80064140);
        setObjPartTexId(obj, 2, D_80064140);
        break;
    default:
        setObjPartTexId(obj, 3, D_80063820);
        setObjPartTexId(obj, 2, D_80063820);
        break;
    }
    setObjPartAnim(obj, 2, 0x10001);
    setObjPartAnim(obj, 3, 0x10001);
    obj->kind = team;
    return obj;
}
