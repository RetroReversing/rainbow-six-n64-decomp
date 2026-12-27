#include "common_local_source_940597838694.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 padC[0x104];
    s32 f110;
    u8 pad114[0x1AC];
    u32 state;
    u8 pad2C4[0x434];
    f32 f6F8;
    f32 f6FC;
    u8 pad700[0x14];
    Vec3f dir;
    f32 spread;
    u8 pad724[0x24];
    s32 f748;
    u8 pad74C[0xC];
    s32 flags;
    u8 pad75C[0x60];
    struct Actor *target;
    u8 pad7C0[0x164];
    f32 timer;
} Actor;

void Vec3f_Sub(Vec3f *, Vec3f *, Vec3f *);
Vec3f *getActorPartPos(Actor *, s32);
f32 vec3DistanceBetween(Actor *, Actor *);
void vec3fNormalize(Vec3f *);
f32 angleFromToXY(Actor *, Actor *);
f32 atan2Deg(f32, f32);
s32 getObjPartAnimKey(Actor *, s16);
s32 isPlayerTeamActor(Actor *);
s32 isNonPlayerActorIdle(Actor *);
void setActorAction(Actor *, s32, s32);
void popActorActionEntry(Actor *);
void replaceActorAction(Actor *, s32, s32);
s32 turnActorToYaw(Actor *, f32, f32);
void steerActorToWaypoint(Actor *);
s32 isNearPoint2D(Actor *, Vec3f *, f32);
void *popWaypoint(Actor *);
void trimTrailingItems(Actor *);
Vec3f *peekWaypoint(Actor *);
s32 isActorAction(Actor *, s32);
void updatePartAnimByPhase(Actor *);
void setPairedPartAnims(Actor *);
void ensureObjPart2Anim(Actor *);
void resolveBlockedSightLine(Actor *);
s32 actorHasSightLine(Actor *, Actor *, s32);
s32 isActorBlockingPath(Actor *, Actor *);
void clearActorStateFields(Actor *);
void updateWeaponSlot(Actor *, s32);
f32 sqrtf(f32);
extern s32 gStatDifficulty;
extern u8 gWorld[];

/* Runs one step of an actor's attack state machine: approach the target, aim at it, fire and return to idle. Sets state and returns 1 once the attack is idle-ready. */ s32 updateActorAttackState(Actor *actor) {
    s32 pad[4];
    Vec3f toTarget;
    Vec3f muzzlePos;
    Actor *target;
    f32 aimAngle;
    f32 distance;
    f32 distanceSq;
    s32 boneIndex;
    Vec3f *point;

    target = actor->target;
    if (target == NULL || !(target->flags & 1) || isActorAction(target, 0x17) != 0) {
        actor->state = 7;
    }
    actor->timer += *(f32 *)(gWorld + 0x3248);
    switch (actor->state) {
    case 0:
        if (vec3DistanceBetween(target, actor) > 457.2 && actorHasSightLine(actor, target, 1) == 0) {
            if (isNonPlayerActorIdle(actor) != 0) {
                actor->state = 7;
                popWaypoint(actor);
                return 0;
            }
            actor->state = 9;
            return 0;
        }
        if (!(actor->flags & 0x1000)) {
            updatePartAnimByPhase(actor);
        }
        actor->state = 1;
    case 1:
        if (vec3DistanceBetween(target, actor) > 3657.6 && actor->f110 == 0) {
stop_and_wait:
            actor->f6F8 = 14.0f;
            updatePartAnimByPhase(actor);
            steerActorToWaypoint(actor);
            return 0;
        }
        actor->state = 2;
    case 2:
        setPairedPartAnims(actor);
        ensureObjPart2Anim(actor);
        actor->state = 4;
    case 4:
        toTarget.x = target->pos.x - actor->pos.x;
        toTarget.y = target->pos.y - actor->pos.y;
        toTarget.z = target->pos.z - actor->pos.z;
        aimAngle = atan2Deg(toTarget.y, toTarget.x);
        distanceSq = toTarget.x * toTarget.x + toTarget.y * toTarget.y;
        distance = sqrtf(distanceSq);
        if (distance > 3962.4) {
            actor->state = 0;
            return 0;
        }
        if (turnActorToYaw(actor, aimAngle, 270.0f) == 0) {
            return 0;
        }
        actor->state = 6;
    case 6:
        if (actorHasSightLine(actor, target, 1) == 0) {
            if (isNonPlayerActorIdle(actor) != 0) {
                actor->state = 7;
                popWaypoint(actor);
                return 0;
            }
            actor->state = 9;
            return 0;
        }
        if (turnActorToYaw(actor, angleFromToXY(actor, target), 270.0f) == 0) {
            return 0;
        }
        if (isActorBlockingPath(actor, target)) {
            actor->state = 7;
            return 0;
        }
        if (!(target->flags & 1) || isActorAction(target, 0x17)) {
            actor->state = 7;
            return 0;
        }

        if (getObjPartAnimKey(actor, 2) != 0x10021) {
            return 0;
        }
        vec3DistanceBetween(target, actor);
        switch (gStatDifficulty) {
        case 0:
            boneIndex = 2;
            break;
        case 1:
        case 2:
            boneIndex = 4;
            break;
        }
        if (isPlayerTeamActor(target) != 0 || isNonPlayerActorIdle(actor) != 0) {
            boneIndex = 4;
        }
        muzzlePos.x = actor->pos.x;
        muzzlePos.y = actor->pos.y;
        muzzlePos.z = actor->pos.z + 152.4;
        Vec3f_Sub(&actor->dir, getActorPartPos(target, boneIndex), &muzzlePos);
        vec3fNormalize(&actor->dir);
        if (isNonPlayerActorIdle(actor) != 0) {
            actor->spread = 0.05f;
        } else {
            actor->spread = (2.0 - gStatDifficulty) / 20.0 + 0.1;
        }
        if (isPlayerTeamActor(target) != 0) {
            actor->spread = 0.0f;
        }
        updateWeaponSlot(actor, 1);
        if (target->flags & 1) {
            if (actor->timer > 30.0f) {
                actor->timer = 0.0f;
                actor->state = 3;
            } else {
                goto to_state4;
            }
        } else {
            actor->state = 7;
        }
        return 0;
    case 3:
        if (actorHasSightLine(actor, target, 1) != 0) {
to_state4:
            actor->state = 4;
            return 0;
        }
        if (isNonPlayerActorIdle(actor) != 0) {
            actor->state = 7;
            return 0;
        }
        actor->state = 9;
        return 0;
    case 7:
        clearActorStateFields(actor);
        actor->state = 8;
    case 8:
        if (actor->f748 == 0) {
            if (isPlayerTeamActor(target) != 0) {
                setActorAction(actor, 0x12, actor->f6FC);
            } else {
                setActorAction(actor, 0x16, (s32)target);
            }
            return 0;
        }
        trimTrailingItems(actor);
        return 1;
    case 9:
        clearActorStateFields(actor);
        point = peekWaypoint(actor);
        if (isNearPoint2D(actor, point, 60.96f) == 0) {
            if (actor->f110 == 0) {
                goto stop_and_wait;
            }
            goto do_52a0;
        }
        if (actor->f110 != 0) {
do_52a0:
            resolveBlockedSightLine(actor);
            return 0;
        }
        toTarget.x = target->pos.x - point->x;
        toTarget.y = target->pos.y - point->y;
        toTarget.z = target->pos.z - point->z;
        aimAngle = atan2Deg(toTarget.y, toTarget.x);
        popActorActionEntry(actor);
        replaceActorAction(actor, 0x12, aimAngle);
        return 0;
    }
    return 0;
}
