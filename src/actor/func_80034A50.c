#include "common_local_source_940597838681.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x88];
    s32 f94;
    u8 pad98[0xC];
    f32 fA4;
    u8 padA8[0xC];
    f32 fB4;
    u8 padB8[0xC];
    f32 fC4;
    u8 padC8[0xD8];
    void *f1A0;
    struct Obj *obj;
} Player;

typedef struct Obj {
    u8 pad0[0xC];
    Vec3f pos;
    s32 f18;
    Vec3f moveDir;
    f32 speed;
    u8 pad2C[0x8];
    f32 yaw;
    u8 pad38[0x58];
    f32 f90;
    u8 pad94[0x7C];
    s32 f110;
    u8 pad114[0x4];
    s32 f118;
    u8 pad11C[0x1A8];
    s32 state;
    u8 pad2C8[0x430];
    f32 moveSpeed;
    f32 yawTarget;
    u8 pad700[0x4];
    f32 pitch;
    f32 sinYaw;
    f32 cosYaw;
    u8 pad710[0x4];
    Vec3f look;
    f32 maxNoise;
    u8 pad724[0x34];
    s32 flags;
    u8 pad75C[0x8];
    s32 slot;
    u8 pad768[0x3C];
    s32 stealth;
} Obj;

typedef struct {
    u8 pad0[0x32A80];
    Player *players[16];
} GlobalData;

typedef struct {
    u8 pad0[0x3068];
    s32 count;
    u8 pad306C[0x1DC];
    f32 dt;
} GameData;

void Vec3f_Sub(Vec3f *, Vec3f *, Vec3f *);
Vec3f *getActorPartPos(void *, s32);
void vec3fNormalize(Vec3f *);
f32 sinDeg(f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
void applyActorVelocity(Obj *);
s32 setObjPartAnim(Obj *, s16, s32);
s32 pushOutOfWalls(s32, Vec3f *, Obj *);
s16 getMaskedSlotFlagsC(s32);
s16 isPortActionHeld(s32);
s16 getMaskedSlotFlags(s32);
s16 isCamActionHeld(s32);
s16 getMaskedSlotFlagsB(s32);
s16 isCamAltActionHeld(s32);
s16 isBinding3Pressed(s32);
s16 isPortBinding1Pressed(s32);
s16 isPortBinding8Pressed(s32);
s16 isBinding2Held(s32);
s16 isPortBinding7Held(s32);
s16 getPadStickX(s32);
void resetActorAlertState(Obj *);
void updateActorSurface(Obj *, s32);
s32 slideActorInBox(Obj *);
void updatePartAnimByPhase(Obj *);
void startPart3AltAnim(Obj *);
void startObjPart3Anim(Obj *);
void startPart3Anim(Obj *);
void updatePositionHistory(Obj *);
s32 stepActorAction(Obj *, s16, s16);
s32 chooseActorState(Obj *);
s32 isCurrentSlotFlagSet(Obj *);
void cycleWeaponSlot(Obj *);
void updateWeaponSlot(Obj *, s16);
s32 isCurrentSlotIdle(Obj *);
s32 isCurrentSlotReady(Obj *);
s32 getCurrentEntryFlag(Obj *);

extern Obj *debugPosOffset;
extern f32 debugFloatValue;
extern s32 D_80083F20;
extern GlobalData gRenderState;
extern GameData gWorld;
extern s32 D_800E6018;

/* Reads one player's controls each frame: turns and aims the actor, sets its movement direction and speed, and plays the matching animation. */ void updatePlayerActorInput(Obj *actor) {
    Vec3f moveVec;
    Vec3f pos;
    Vec3f *partPos;
    Player *player;
    s32 playerIndex;
    s32 i;
    s32 animDir;
    f32 stickTurn;
    f64 stickMagnitude;
    f32 noiseLevel;
    f32 moveAngle;

    playerIndex = actor->slot - 1;
    gRenderState.players[playerIndex]->obj = actor;
    actor->moveSpeed = 0.0f;
    if (isPortBinding8Pressed(playerIndex)) {
        if (gRenderState.players[playerIndex]->f94 != 0) {
            gRenderState.players[playerIndex]->f94 = 0;
        } else {
            gRenderState.players[playerIndex]->f94 = 1;
        }
    }
    if (actor->state != 0 && stepActorAction(actor, isPortBinding7Held(playerIndex), getMaskedSlotFlagsC(playerIndex)) != 0) {
        return;
    }
    if (!(actor->flags & 1)) {
        return;
    }
    if (isPortBinding7Held(playerIndex) && actor->state == 0 && chooseActorState(actor) != 0) {
        return;
    }
    while (actor->yaw < 0.0f) {
        actor->yaw += 360.0;
    }
    while (actor->yaw > 359.0f) {
        actor->yaw -= 360.0;
    }
    debugPosOffset = actor;
    debugFloatValue = actor->yaw;
    moveVec.x = 0.0f;
    moveVec.y = 0.0f;
    moveVec.z = 0.0f;
    stickTurn = getPadStickX(playerIndex);
    stickMagnitude = stickTurn * 0.01;
    animDir = 0;
    if (stickMagnitude < 0.0) {
        stickMagnitude = -stickMagnitude;
    }
    noiseLevel = stickMagnitude;
    if (noiseLevel > actor->maxNoise) {
        actor->maxNoise = noiseLevel;
    }
    if (isBinding2Held(playerIndex)) {
        stickTurn = stickTurn * (0.1 * 0.1);
    } else {
        stickTurn = stickTurn * 0.1;
    }
    actor->yawTarget -= stickTurn * gWorld.dt;
    actor->yaw = actor->yawTarget;
    actor->sinYaw = cosDeg(actor->yawTarget);
    actor->cosYaw = sinDeg(actor->yawTarget);
    actor->look.x = actor->sinYaw;
    actor->look.y = actor->cosYaw;
    actor->f90 = actor->pitch - 10.0;
    actor->look.z = sinDeg(actor->pitch);
    for (i = 0; i < D_800E6018; i++) {
        player = gRenderState.players[i];
        if (player == NULL) {
            break;
        }
        if (actor == player->obj) {
            actor->look.x = -player->fA4;
            actor->look.y = -player->fB4;
            actor->look.z = -player->fC4;
            if (player->f1A0 != NULL) {
                partPos = getActorPartPos(player->f1A0, 4);
                pos.x = player->x;
                pos.y = player->y;
                pos.z = player->z + 152.4;
                Vec3f_Sub(&actor->look, partPos, &pos);
                vec3fNormalize(&actor->look);
                break;
            }
        }
    }
    if (getMaskedSlotFlagsB(playerIndex)) {
        actor->moveSpeed = 8.0f;
        moveVec.y = 1.0f;
        animDir = 1;
    } else if (isCamAltActionHeld(playerIndex)) {
        actor->moveSpeed = 8.0f;
        moveVec.y = -1.0f;
        animDir = 2;
    }
    if (getMaskedSlotFlags(playerIndex)) {
        actor->moveSpeed = 8.0f;
        moveVec.x = 1.0f;
        if (animDir == 1) {
            animDir = 5;
        } else if (animDir == 2) {
            animDir = 7;
        } else {
            animDir = 3;
        }
    } else if (isCamActionHeld(playerIndex)) {
        actor->moveSpeed = 8.0f;
        moveVec.x = -1.0f;
        if (animDir == 1) {
            animDir = 6;
        } else if (animDir == 2) {
            animDir = 8;
        } else {
            animDir = 4;
        }
    }
    if (isPortActionHeld(playerIndex) && actor->moveSpeed == 8.0f) {
        actor->moveSpeed = 16.0f;
    }
    if (isBinding3Pressed(playerIndex) && actor->state != 7) {
        if (isCurrentSlotFlagSet(actor) != 0) {
            resetActorAlertState(actor);
            actor->state = 7;
        }
    }
    if (actor->state == 0) {
        if ((isCurrentSlotIdle(actor) || isCurrentSlotReady(actor)) && getMaskedSlotFlagsC(playerIndex)) {
            if (getCurrentEntryFlag(actor) != 0) {
                resetActorAlertState(actor);
                actor->state = 0xA;
                return;
            }
        } else {
            updateWeaponSlot(actor, getMaskedSlotFlagsC(playerIndex));
        }
    }
    if ((actor->state == 0 || actor->state == 0xE) && isPortBinding1Pressed(playerIndex)) {
        actor->state = 0xE;
        cycleWeaponSlot(actor);
    }
    if (moveVec.x == 0.0f && moveVec.y == 0.0f) {
        if (!getMaskedSlotFlagsC(playerIndex)) {
            setObjPartAnim(actor, 2, 0x10001);
        }
        setObjPartAnim(actor, 3, 0x10001);
        return;
    }
    moveAngle = atan2Deg(moveVec.x, moveVec.y) + actor->yawTarget;
    while (moveAngle > 360.0f) {
        moveAngle -= 360.0f;
    }
    moveVec.x = cosDeg(moveAngle);
    moveVec.y = sinDeg(moveAngle);
    switch (animDir) {
        case 0:
            actor->f118 = -1;
            actor->flags &= ~0x1000;
            break;
        case 1:
        case 5:
        case 6:
            actor->flags |= 0x1000;
            updatePartAnimByPhase(actor);
            break;
        case 2:
        case 7:
        case 8:
            actor->flags |= 0x1000;
            startPart3Anim(actor);
            break;
        case 3:
            actor->flags |= 0x1000;
            startPart3AltAnim(actor);
            break;
        case 4:
            actor->flags |= 0x1000;
            startObjPart3Anim(actor);
            break;
    }
    if (D_80083F20 != 0) {
        actor->moveSpeed *= 2.0f;
    }
    actor->speed = actor->moveSpeed * gWorld.dt;
    actor->moveDir.x = moveVec.x;
    actor->moveDir.y = moveVec.y;
    actor->moveDir.z = moveVec.z;
    if (slideActorInBox(actor) == 0) {
        applyActorVelocity(actor);
        actor->f118++;
        actor->f110 = pushOutOfWalls(actor->f18, &actor->pos, actor);
        updateActorSurface(actor, 0);
        updatePositionHistory(actor);
        noiseLevel = noiseLevel + (0x6E - actor->stealth) * 0.01;
        if (noiseLevel > actor->maxNoise) {
            actor->maxNoise = noiseLevel;
        }
    }
}
