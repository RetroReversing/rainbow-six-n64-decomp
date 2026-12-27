#include "common_local_source_940597838698.h"

typedef struct {
    void *items[0x32];
    s32 count;
    s32 pad;
} Team;

typedef struct {
    u8 pad0[0x748];
    s32 team;
    s32 state;
    u8 pad750[0x14];
    s32 m764;
} Obj;

void memSet(void *, s32, s32);
s32 isNeutralTeamActor(Obj *);
void setActorAction(Obj *, s32, s32);
s32 isActorAction(Obj *, s32);
void setActorChaseTarget(Obj *, void *);
s32 canActorSeeTarget(Obj *, void *);
void syncCheatDoneFlag(void);
s32 isActorIdle(Obj *);

extern s32 gActorAiEnabled;
extern s32 D_80083EF8;
extern Team gTeamLists[6];

/* Looks for a visible enemy target for an idle actor and starts chasing the first one found. */
void acquireVisibleTarget(Obj *actor) {
    void *found[0x40];
    s32 count;
    s32 i;
    s32 j;
    Obj *obj;

    obj = actor;
    count = 0;
    if (gActorAiEnabled == 0) {
        return;
    }
    if (obj->state == 1) {
        return;
    }
    if (obj->state == 2) {
        return;
    }
    if (D_80083EF8 != 0) {
        return;
    }
    if (obj->m764 != 0) {
        return;
    }
    if (isActorAction(obj, 0x23) != 0) {
        return;
    }
    if (isActorIdle(obj) == 0) {
        return;
    }
    memSet(found, 0, sizeof(found));
    if (obj->team == 0) {
        for (i = 1; i < 6; i++) {
            for (j = 0; j < gTeamLists[i].count; j++) {
                if (canActorSeeTarget(obj, gTeamLists[i].items[j]) != 0) {
                    found[count++] = gTeamLists[i].items[j];
                }
            }
        }
    } else if (obj->team != 1) {
        for (j = 0; j < gTeamLists[0].count; j++) {
            do { if (canActorSeeTarget(obj, gTeamLists[0].items[j]) != 0) { found[count++] = gTeamLists[0].items[j]; } } while (0);
        }
    }
    if (count != 0) {
        if (isNeutralTeamActor(obj) != 0) {
            syncCheatDoneFlag();
        }
        if (isActorAction(obj, 0x14) != 0) {
            setActorAction(obj, 0x25, 0);
            return;
        }
        setActorChaseTarget(obj, found[0]);
    }
}
