#include "common_local_source_940597838592.h"

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[4];
    s32 unkC;
} Node;

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[0x4];
    u8 unkC[0xC];
    s32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u8 pad2C[8];
    f32 unk34;
    u8 pad38[0xD8];
    s32 unk110;
    u8 pad114[0x5E4];
    f32 speed;
    f32 yaw;
    u8 pad700[8];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 pad714[0x38];
    s32 unk74C;
    u8 pad750[8];
    s32 flags;
} Obj;

f32 sinDeg(f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
void applyActorVelocity(Obj *);
s32 pushOutOfWalls(s32, void *, Obj *);
void replaceActorAction(Obj *, s32, s32);
s32 chooseActorAction(void);
void updateActorSurface(Obj *, s32);
s32 slideActorInBox(Obj *);
f32 angleDiffDeg(f32, f32);
s32 isPointInActorReach(Obj *, Node *);
Node *popWaypoint(Obj *);
Node *peekWaypoint(Obj *);
void startActorPartAnims(Obj *);
void updatePositionHistory(Obj *);
void advancePathNode(Obj *);

extern s32 D_80083EF4;
extern f32 gFrameTime;

/* Turns an actor toward its next path waypoint (max 30 degrees per tick), updates its heading vector and speed, and re-plans when the waypoint is reached. */ void steerActorToWaypoint(Obj *actor) {
    Node *waypoint;
    f32 targetYaw;
    f32 yawDiff;
    f32 cosYaw;
    f32 sinYaw;
    f32 dirZero;
    Obj *actorPos;

    if (D_80083EF4 != 0) {
        return;
    }
    if (actor->unk110 != 0 && chooseActorAction() != 0) {
        return;
    }
    waypoint = peekWaypoint(actor);
    actorPos = actor;
    if (waypoint == NULL) {
        startActorPartAnims(actor);
        replaceActorAction(actor, 0, 0);
        return;
    }
    if (isPointInActorReach(actor, waypoint) != 0) {
        if (waypoint->unkC != 0) {
            advancePathNode(actor);
            waypoint = peekWaypoint(actor);
            if (waypoint == NULL) {
                return;
            }
        } else {
            waypoint = popWaypoint(actor);
            if (waypoint == NULL) {
                return;
            }
        }
    }
    targetYaw = atan2Deg(waypoint->y - actorPos->y, waypoint->x - actorPos->x);
    if (actor->yaw == 999999.0f) {
        actor->yaw = targetYaw;
    }
    yawDiff = angleDiffDeg(actor->yaw, targetYaw);
    if (actor->yaw > targetYaw - 0.5f && actor->yaw < targetYaw + 0.5f) {
        yawDiff = 0.0f;
        actor->yaw = targetYaw;
    }
    if (yawDiff != 0.0f) {
        if (yawDiff > 0.0f) {
            if (yawDiff > 30.0f) {
                actor->yaw += 30.0f;
            } else {
                actor->yaw += yawDiff;
            }
        } else if (yawDiff < -30.0f) {
            actor->yaw -= 30.0f;
        } else {
            actor->yaw += yawDiff;
        }
    }
    while (actor->yaw < 0.0f) {
        actor->yaw += 360.0f;
    }
    while (actor->yaw > 359.0f) {
        actor->yaw -= 360.0f;
    }
    cosYaw = cosDeg(actor->yaw);
    sinYaw = sinDeg(actor->yaw);
    actor->dirX = cosYaw;
    actor->dirY = sinYaw;
    dirZero = 0.0f;
    actor->dirZ = dirZero;
    actor->unk28 = actor->speed * gFrameTime;
    if ((yawDiff > 90.0f) | (yawDiff < -90.0f)) {
        actor->unk28 = (actor->speed / 2.0f) * gFrameTime;
    }
    actor->unk1C = cosYaw;
    actor->unk20 = sinYaw;
    actor->unk24 = dirZero;
    actor->unk34 = actor->yaw;
    actor->flags |= 0x1000;
    if (slideActorInBox(actor) == 0) {
        applyActorVelocity(actor);
        if (actor->unk74C != 1) {
            actor->unk110 = pushOutOfWalls(actor->unk18, actor->unkC, actor);
        }
        updateActorSurface(actor, 0);
        updatePositionHistory(actor);
    }
}
