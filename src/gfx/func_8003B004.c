#include "common_local_source_940597838778.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 padC[4];
    f32 dur;
    u8 pad14[4];
    u8 type;
    u8 active;
    u8 f1A;
} Task;

typedef struct {
    u8 pad0[0x50];
    s32 flags;
} Sub;

typedef struct {
    u8 pad0[0x44];
    Sub *f44;
} Level;

typedef struct {
    Vec3f pos;
    u8 padC[0x2C0 - 0xC];
    u32 state;
    u8 pad2C4[0x6F8 - 0x2C4];
    f32 f6F8;
    u8 pad6FC[0x764 - 0x6FC];
    s32 f764;
    u8 pad768[0x778 - 0x768];
    s32 f778;
    u8 pad77C[0x79C - 0x77C];
    s32 f79C;
    s32 f7A0;
    u8 pad7A4[0x924 - 0x7A4];
    f32 f924;
    f32 f928;
    f32 f92C;
} Obj;

typedef struct {
    Vec3f pos;
    s32 pad;
} Vec4;

extern void queueEvent(s32, s32);
extern f32 atan2Deg(f32, f32);
extern s32 setObjPartAnim(Obj *, s16, s32);
extern s32 turnActorToYaw(Obj *, f32, f32);
extern void steerActorToWaypoint(Obj *);
extern s32 isNearPoint2D(Obj *, void *, f32);
extern void pushWaypoint(Obj *, Vec4 *);
extern void *peekWaypoint(Obj *);
extern void updatePartAnimByPhase(Obj *);
extern void startActorPartAnims(Obj *);
extern void setDoneActionFlags(s32);
extern s32 memberHasState4Slot(Obj *);
extern s32 memberHasState5Slot(Obj *);
extern s32 areTeamSlotsDone(void);
extern s32 findNearbyEntity(Obj *);
extern void func_8003BA00(void);
extern void initHudBar(s32, s32);
extern void setHudBarValue(s32, f32);

extern Level *gCurLevel;
extern s32 D_8008A158;
extern s32 D_8008A15C;
extern s32 D_8008A160;
extern f64 D_8008B3F8;
extern f64 D_8008B400;
extern f64 D_8008B408;
extern Task *gProxSlots[];
extern f32 gFrameTime;

/* Runs one step of a team's task objective (a mission task such as a pickup or a hold): moves the agent to the task, times the work, and marks the task done. Returns 1 once the task is finished. */ s32 updateTaskObjective(Obj *agent, s32 holdTask) {
    s32 taskIdx;
    s32 teamIdx;
    f32 progressRate;
    s32 hasBonus;
    Vec4 targetPos;
    Vec3f toTask;

    teamIdx = agent->f764 - 1;
    taskIdx = findNearbyEntity(agent);
    if (taskIdx == -1) {
        return 1;
    }
    if (!gProxSlots[taskIdx]->active) {
        return 1;
    }
    switch (agent->state) {
        case 0:
            if (agent->f764 != 0) {
                if (gProxSlots[taskIdx]->type == 1) {
                    initHudBar(teamIdx, D_8008A160);
                    queueEvent(0x2013, 5);
                } else if (gProxSlots[taskIdx]->type == 2) {
                    initHudBar(teamIdx, D_8008A15C);
                } else if (gProxSlots[taskIdx]->type == 4) {
                    initHudBar(teamIdx, D_8008A158);
                    queueEvent(0x201D, 5);
                }
                agent->f778 = 1;
                agent->state = 3;
            } else {
                queueEvent(0x2011, 5);
                agent->state = 1;
                targetPos.pos.x = gProxSlots[taskIdx]->pos.x;
                targetPos.pos.y = gProxSlots[taskIdx]->pos.y;
                targetPos.pos.z = gProxSlots[taskIdx]->pos.z;
                targetPos.pad = 0;
                pushWaypoint(agent, &targetPos);
            }
            agent->f924 = 0.0f;
            agent->f928 = gProxSlots[taskIdx]->dur;
            break;
        case 1:
            if (!isNearPoint2D(agent, peekWaypoint(agent), 91.44f)) {
                agent->f6F8 = 14.0f;
                updatePartAnimByPhase(agent);
                steerActorToWaypoint(agent);
                return 0;
            }
            toTask.x = gProxSlots[taskIdx]->pos.x - agent->pos.x;
            toTask.y = gProxSlots[taskIdx]->pos.y - agent->pos.y;
            toTask.z = gProxSlots[taskIdx]->pos.z - agent->pos.z;
            agent->f92C = atan2Deg(toTask.y, toTask.x);
            agent->state = 2;
        case 2:
            if (!turnActorToYaw(agent, agent->f92C, 270.0f)) {
                break;
            }
            agent->state = 3;
        case 3:
            if (gProxSlots[taskIdx]->type == 1 && !areTeamSlotsDone()) {
                setDoneActionFlags(0x400000);
            }
            startActorPartAnims(agent);
            setObjPartAnim(agent, 2, 0x40015);
            agent->state = 4;
        case 4:
            if (holdTask == 0) {
                setHudBarValue(teamIdx, 1.0f);
                agent->f778 = 0;
                return 1;
            }
            if (gProxSlots[taskIdx]->type == 1) {
                progressRate = (f32)agent->f79C / D_8008B3F8;
                hasBonus = memberHasState5Slot(agent);
            } else {
                progressRate = (f32)agent->f7A0 / D_8008B400;
                hasBonus = memberHasState4Slot(agent);
            }
            if (hasBonus) {
                progressRate *= D_8008B408;
            }
            progressRate *= gFrameTime;
            agent->f924 += progressRate;
            if (agent->f764 != 0) {
                setHudBarValue(teamIdx, agent->f924 / gProxSlots[taskIdx]->dur);
            }
            if (agent->f924 < gProxSlots[taskIdx]->dur) {
                return 0;
            }
            agent->state = 5;
        case 5:
            if (gProxSlots[taskIdx]->type == 1) {
                func_8003BA00();
            }
            if (gProxSlots[taskIdx]->type == 1) {
                queueEvent(0x2014, 5);
            } else if (gProxSlots[taskIdx]->type == 2) {
                gCurLevel->f44->flags |= 0x8000;
            } else if (gProxSlots[taskIdx]->type == 4) {
                queueEvent(0x201E, 5);
            }
            gProxSlots[taskIdx]->active = 0;
            gProxSlots[taskIdx]->f1A = 0;
            startActorPartAnims(agent);
            if (agent->f764 != 0) {
                setHudBarValue(teamIdx, 1.0f);
                agent->f778 = 0;
            }
            agent->state = 0;
            return 1;
        default:
            agent->state = 0;
            break;
    }
    return 0;
}
