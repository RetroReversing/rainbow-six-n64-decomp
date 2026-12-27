#include "common_local_source_940597838689.h"

typedef struct {
    u8 pad0[0x8C];
    s32 f8C;
} Sub;

typedef struct {
    u8 pad0[0x748];
    s32 team;
    s32 f74C;
    u8 pad750[0x8];
    s32 f758;
    u8 pad75C[0x4];
    s32 slot;
    s32 f764;
    u8 pad768[0x14];
    s32 hp;
    u8 pad780[0x1A0];
    void *killer;
} Obj;

typedef struct {
    u8 pad0[2];
    s16 state;
    u8 pad4[10];
} SlotEntry;

typedef struct {
    u8 pad0[0x32628];
    SlotEntry slots[1];
    u8 pad32636[0x446];
    Sub *subs[1];
} GameData;

void queueRandomDamageEvent(Obj *);
void queueRandomHitEvent(Obj *);
void queueRandomImpactEvent(Obj *);
void queueFixedHitEvent(Obj *);
void maybeQueueHitSoundEvent(Obj *);
void maybeQueueSweepSound(Obj *);
f32 vec3DistanceBetween(Obj *, Obj *);
s32 randomRange(s32, s32);
void queueActorRumble(Obj *, s32, s32, s32);
void actorHitReact(Obj *, Obj *, s32, u32);
void steerActorAroundObstacles(Obj *, s32, u32);

extern GameData gRenderState;

/* Applies a hit of hitType to target from attacker: rolls damage, updates hp and the HUD slot, then kills the target (with death handling by team) or plays its hit reaction. */ /* Applies a hit of hitType to target from attacker: rolls damage, updates hp and the HUD slot, then kills the target (with death handling by team) or plays its hit reaction. */ void damageActor(Obj *target, Obj *attacker, s32 hitSource, u32 hitType, f32 killDistance) {
    s32 damage;
    s32 instantKill;
    f32 attackDist;
    if (target->f74C == 1 || target->f74C == 2) {
        return;
    }
    if (!(target->f758 & 1)) {
        return;
    }
    if (target->f764 != 0) {
        gRenderState.subs[target->f764]->f8C = 3;
        queueActorRumble(target, 0x40, 5, 0);
    }
    instantKill = 0;
    if (attacker != NULL) {
        attackDist = vec3DistanceBetween(target, attacker);
    } else {
        attackDist = 0.0f;
    }
    switch (hitType) {
    case 3:
    case 4:
        damage = 100;
        instantKill = 1;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        damage = randomRange(10, 20);
        break;
    case 0:
    case 1:
    case 2:
    case 19:
        damage = randomRange(5, 15);
        if (killDistance < attackDist) {
            instantKill = 1;
        }
        break;
    }
    target->hp -= damage;
    if (target->hp < 0) {
        target->hp = 0;
    }
    if (target->slot != -1) {
        if (target->hp == 0) {
            gRenderState.slots[target->slot].state = 2;
        } else {
            gRenderState.slots[target->slot].state = 1;
        }
    }
    if (instantKill == 1 || target->hp == 0) {
        target->killer = attacker;
        steerActorAroundObstacles(target, hitSource, hitType);
        switch (target->team) {
        case 0:
            if (attacker != NULL) {
                queueRandomDamageEvent(attacker);
            }
            break;
        case 1:
            if (attacker != NULL) {
                queueFixedHitEvent(attacker);
            }
            break;
        default:
            queueRandomHitEvent(target);
            queueRandomImpactEvent(target);
            break;
        }
    } else {
        actorHitReact(target, attacker, hitSource, hitType);
        if (attacker != NULL && (target->f758 & 1)) {
            if (attacker->team >= 2 && target->team != 0) {
                maybeQueueHitSoundEvent(attacker);
            }
            if (attacker->team == 0 && target->team != 0) {
                maybeQueueSweepSound(attacker);
            }
        }
    }
}
