#include "common_local_source_940597839177.h"

typedef struct {
    u8 pad0[0x28];
    s32 id;
} Obj;

typedef struct {
    s16 team;
    u8 pad2[0xC];
} Item;

typedef struct {
    s16 count;
    u8 pad2[0x66];
} Group;

typedef struct {
    u8 pad0[0x25474];
    void *lists[4];
    u8 pad25484[0x32628 - 0x25484];
    Item items[0x14];
    Group groups[4];
} World;

Obj *func_80043FE8(void *);
void objAppendChild(void *, void *);
void objRemoveChild(void *, void *);
void *findChildById(void *, s32);
void assignSlotToGroup(s32, s32);
void removeSlotFromTeam(s32, s32);

extern World gRenderState;

void func_80051268(void *arg0, s32 arg1) {
    Obj *obj = func_80043FE8(arg0);
    s32 id = obj->id;
    s32 old_team = gRenderState.items[id].team;
    s32 max = 4;
    s32 new_team = old_team;

    do {
        new_team += arg1;
        if (new_team < -1) {
            new_team = 3;
        }
        if (new_team == max) {
            new_team = -1;
        }
    } while (new_team != old_team && gRenderState.groups[new_team].count >= 2);

    if (new_team != old_team) {
        obj = findChildById(gRenderState.lists[old_team], obj->id);
        objRemoveChild(gRenderState.lists[old_team], obj);
        objAppendChild(gRenderState.lists[new_team], obj);
        if (old_team != -1) {
            removeSlotFromTeam(old_team, id);
        }
        if (new_team != -1) {
            assignSlotToGroup(new_team, id);
        }
    }
}
