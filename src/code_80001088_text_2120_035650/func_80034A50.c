#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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
s16 func_8002965C(s32);
s16 func_80029684(s32);
s16 func_800296AC(s32);
s16 func_800296D4(s32);
s16 func_800296FC(s32);
s16 getPadStickX(s32);
void resetActorAlertState(Obj *);
void updateActorSurface(Obj *, s32);
s32 slideActorInBox(Obj *);
void updatePartAnimByPhase(Obj *);
void func_80033320(Obj *);
void func_80033348(Obj *);
void func_80033370(Obj *);
void updatePositionHistory(Obj *);
s32 stepActorAction(Obj *, s16, s16);
s32 chooseActorState(Obj *);
s32 func_800395A4(Obj *);
void cycleWeaponSlot(Obj *);
void updateWeaponSlot(Obj *, s16);
s32 isCurrentSlotIdle(Obj *);
s32 func_80039B14(Obj *);
s32 func_80039BD4(Obj *);

extern Obj *debugPosOffset;
extern f32 debugFloatValue;
extern s32 D_80083F20;
extern GlobalData gRenderState;
extern GameData gWorld;
extern s32 D_800E6018;

void func_80034A50(Obj *arg0) {
    Vec3f dirVec;
    Vec3f pos;
    Vec3f *v;
    Player *p;
    s32 idx;
    s32 i;
    s32 dir;
    f32 turn;
    f64 noise;
    f32 fnoise;
    f32 angle;

    idx = arg0->slot - 1;
    gRenderState.players[idx]->obj = arg0;
    arg0->moveSpeed = 0.0f;
    if (func_800296AC(idx)) {
        if (gRenderState.players[idx]->f94 != 0) {
            gRenderState.players[idx]->f94 = 0;
        } else {
            gRenderState.players[idx]->f94 = 1;
        }
    }
    if (arg0->state != 0 && stepActorAction(arg0, func_800296FC(idx), getMaskedSlotFlagsC(idx)) != 0) {
        return;
    }
    if (!(arg0->flags & 1)) {
        return;
    }
    if (func_800296FC(idx) && arg0->state == 0 && chooseActorState(arg0) != 0) {
        return;
    }
    while (arg0->yaw < 0.0f) {
        arg0->yaw += 360.0;
    }
    while (arg0->yaw > 359.0f) {
        arg0->yaw -= 360.0;
    }
    debugPosOffset = arg0;
    debugFloatValue = arg0->yaw;
    dirVec.x = 0.0f;
    dirVec.y = 0.0f;
    dirVec.z = 0.0f;
    turn = getPadStickX(idx);
    noise = turn * 0.01;
    dir = 0;
    if (noise < 0.0) {
        noise = -noise;
    }
    fnoise = noise;
    if (fnoise > arg0->maxNoise) {
        arg0->maxNoise = fnoise;
    }
    if (func_800296D4(idx)) {
        turn = turn * (0.1 * 0.1);
    } else {
        turn = turn * 0.1;
    }
    arg0->yawTarget -= turn * gWorld.dt;
    arg0->yaw = arg0->yawTarget;
    arg0->sinYaw = cosDeg(arg0->yawTarget);
    arg0->cosYaw = sinDeg(arg0->yawTarget);
    arg0->look.x = arg0->sinYaw;
    arg0->look.y = arg0->cosYaw;
    arg0->f90 = arg0->pitch - 10.0;
    arg0->look.z = sinDeg(arg0->pitch);
    for (i = 0; i < D_800E6018; i++) {
        p = gRenderState.players[i];
        if (p == NULL) {
            break;
        }
        if (arg0 == p->obj) {
            arg0->look.x = -p->fA4;
            arg0->look.y = -p->fB4;
            arg0->look.z = -p->fC4;
            if (p->f1A0 != NULL) {
                v = getActorPartPos(p->f1A0, 4);
                pos.x = p->x;
                pos.y = p->y;
                pos.z = p->z + 152.4;
                Vec3f_Sub(&arg0->look, v, &pos);
                vec3fNormalize(&arg0->look);
                break;
            }
        }
    }
    if (getMaskedSlotFlagsB(idx)) {
        arg0->moveSpeed = 8.0f;
        dirVec.y = 1.0f;
        dir = 1;
    } else if (isCamAltActionHeld(idx)) {
        arg0->moveSpeed = 8.0f;
        dirVec.y = -1.0f;
        dir = 2;
    }
    if (getMaskedSlotFlags(idx)) {
        arg0->moveSpeed = 8.0f;
        dirVec.x = 1.0f;
        if (dir == 1) {
            dir = 5;
        } else if (dir == 2) {
            dir = 7;
        } else {
            dir = 3;
        }
    } else if (isCamActionHeld(idx)) {
        arg0->moveSpeed = 8.0f;
        dirVec.x = -1.0f;
        if (dir == 1) {
            dir = 6;
        } else if (dir == 2) {
            dir = 8;
        } else {
            dir = 4;
        }
    }
    if (isPortActionHeld(idx) && arg0->moveSpeed == 8.0f) {
        arg0->moveSpeed = 16.0f;
    }
    if (func_8002965C(idx) && arg0->state != 7) {
        if (func_800395A4(arg0) != 0) {
            resetActorAlertState(arg0);
            arg0->state = 7;
        }
    }
    if (arg0->state == 0) {
        if ((isCurrentSlotIdle(arg0) || func_80039B14(arg0)) && getMaskedSlotFlagsC(idx)) {
            if (func_80039BD4(arg0) != 0) {
                resetActorAlertState(arg0);
                arg0->state = 0xA;
                return;
            }
        } else {
            updateWeaponSlot(arg0, getMaskedSlotFlagsC(idx));
        }
    }
    if ((arg0->state == 0 || arg0->state == 0xE) && func_80029684(idx)) {
        arg0->state = 0xE;
        cycleWeaponSlot(arg0);
    }
    if (dirVec.x == 0.0f && dirVec.y == 0.0f) {
        if (!getMaskedSlotFlagsC(idx)) {
            setObjPartAnim(arg0, 2, 0x10001);
        }
        setObjPartAnim(arg0, 3, 0x10001);
        return;
    }
    angle = atan2Deg(dirVec.x, dirVec.y) + arg0->yawTarget;
    while (angle > 360.0f) {
        angle -= 360.0f;
    }
    dirVec.x = cosDeg(angle);
    dirVec.y = sinDeg(angle);
    switch (dir) {
        case 0:
            arg0->f118 = -1;
            arg0->flags &= ~0x1000;
            break;
        case 1:
        case 5:
        case 6:
            arg0->flags |= 0x1000;
            updatePartAnimByPhase(arg0);
            break;
        case 2:
        case 7:
        case 8:
            arg0->flags |= 0x1000;
            func_80033370(arg0);
            break;
        case 3:
            arg0->flags |= 0x1000;
            func_80033320(arg0);
            break;
        case 4:
            arg0->flags |= 0x1000;
            func_80033348(arg0);
            break;
    }
    if (D_80083F20 != 0) {
        arg0->moveSpeed *= 2.0f;
    }
    arg0->speed = arg0->moveSpeed * gWorld.dt;
    arg0->moveDir.x = dirVec.x;
    arg0->moveDir.y = dirVec.y;
    arg0->moveDir.z = dirVec.z;
    if (slideActorInBox(arg0) == 0) {
        applyActorVelocity(arg0);
        arg0->f118++;
        arg0->f110 = pushOutOfWalls(arg0->f18, &arg0->pos, arg0);
        updateActorSurface(arg0, 0);
        updatePositionHistory(arg0);
        fnoise = fnoise + (0x6E - arg0->stealth) * 0.01;
        if (fnoise > arg0->maxNoise) {
            arg0->maxNoise = fnoise;
        }
    }
}

