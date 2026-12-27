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

Obj *getSelectionLink(void *);
void appendWidgetChild(void *, void *);
void objRemoveChild(void *, void *);
void *findChildById(void *, s32);
void assignSlotToGroup(s32, s32);
void removeSlotFromTeam(s32, s32);

extern World gRenderState;

/* Moves a slot to the next team in the direction given by step. Teams run from -1 (none) to 3 and wrap around, skipping any team whose group already has two or more slots. Moves the entity between the team lists and updates both teams' groups. */
void cycleSlotTeam(void *owner, s32 step) {
    Obj *entity = getSelectionLink(owner);
    s32 slotId = entity->id;
    s32 oldTeam = gRenderState.items[slotId].team;
    s32 teamLimit = 4;
    s32 newTeam = oldTeam;

    do {
        newTeam += step;
        if (newTeam < -1) {
            newTeam = 3;
        }
        if (newTeam == teamLimit) {
            newTeam = -1;
        }
    } while (newTeam != oldTeam && gRenderState.groups[newTeam].count >= 2);

    if (newTeam != oldTeam) {
        entity = findChildById(gRenderState.lists[oldTeam], entity->id);
        objRemoveChild(gRenderState.lists[oldTeam], entity);
        appendWidgetChild(gRenderState.lists[newTeam], entity);
        if (oldTeam != -1) {
            removeSlotFromTeam(oldTeam, slotId);
        }
        if (newTeam != -1) {
            assignSlotToGroup(newTeam, slotId);
        }
    }
}
