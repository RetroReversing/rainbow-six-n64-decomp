#include "common_local_source_940597837932.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0xF];
    u8 idx;
} Hit;

typedef struct {
    u8 pad0[4];
    s16 flag;
    u8 pad6[0x9E];
    f32 mA4;
} Cam;

typedef struct {
    u8 b[0x60];
} Room;

typedef struct {
    u8 pad0[0x1C];
    Room *rooms;
} World;

typedef struct Obj {
    Vec3f pos;          /* 0x000 */
    Vec3f prevPos;      /* 0x00C */
    Room *room;         /* 0x018 */
    u8 pad1C[0x64];
    s32 flags;          /* 0x080 */
    u8 pad84[0x0C];
    s32 m90;            /* 0x090 */
    u8 pad94[0x88];
    u8 mtx[0x40];       /* 0x11C */
    Vec3f dst;          /* 0x15C */
    Vec3f vel;          /* 0x168 */
    u8 pad174[0x0C];
    Vec3f vel2;         /* 0x180 */
    u8 pad18C[0x18];
    struct Obj *target; /* 0x1A4 */
    s32 m1A8;           /* 0x1A8 */
    f32 m1AC;           /* 0x1AC */
    f32 m1B0;           /* 0x1B0 */
    u8 pad1B4[0x544];
    f32 m6F8;           /* 0x6F8 */
    f32 m6FC;           /* 0x6FC */
    f32 m700;           /* 0x700 */
    f32 m704;           /* 0x704 */
    f32 m708;           /* 0x708 */
    f32 m70C;           /* 0x70C */
    f32 m710;           /* 0x710 */
    f32 m714;           /* 0x714 */
    f32 m718;           /* 0x718 */
    f32 m71C;           /* 0x71C */
    u8 pad720[0x8];
    Vec3f m728;         /* 0x728 */
    s32 m734;           /* 0x734 */
    u8 pad738[0x20];
    s32 m758;           /* 0x758 */
    u8 pad75C[0x8];
    s32 camIdx;         /* 0x764 */
} Obj;

void updateCameraMatrix(Obj *);
void updateFreeCameraInput(Obj *, s32);
void repositionChaseCamera(Obj *, Obj *);
void vec3fCopy(Vec3f *, Vec3f *);
void setRotationX(void *, f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
f32 asinToDeg(f32);
void updateCameraProjection(Cam *);
void flagNearbyEntities(Obj *, Room *);
s32 pushOutOfWalls(Room *, Vec3f *, Obj *);
Hit *snapToFloor(Room *, Vec3f *, Obj *);
s16 isBinding2Held(s32);
s16 getPadStickY(s32);
f32 getCurrentEntryValue(Obj *);

extern u32 gObjAnimTick;
extern World *gCurLevel;
extern Cam *gCamViews[];
extern f32 gFrameTime;

/* Moves a chase camera behind its target: sets position and velocity, follows the target's heading and FOV, and pulls the camera back into its room when there is no target. */ void updateChaseCamera(Obj *chaser) {
    Obj *target;
    s32 camIdx;
    Cam *cam;
    f32 yawAngle;
    f32 rawYaw;
    f32 targetFov;
    f32 step;
    f32 fov;
    Hit *wallHit;
    f32 minFov;
    u8 pad[0x20];

    f32 z = 152.4f;
    target = chaser->target;
    chaser->vel.x = 0.0f;
    chaser->vel.y = 0.0f;
    chaser->vel2.x = 0.0f;
    chaser->vel2.y = 0.0f;
    chaser->vel.z = z;
    chaser->vel2.z = z;
    if (target != NULL) {
        if (target->m758 & 6) {
            repositionChaseCamera(chaser, target);
            updateCameraMatrix(chaser);
            return;
        }
        if (target->m6F8 == 14.0f || target->m6F8 == 16.0f) {
            chaser->vel2.z += cosDeg(gObjAnimTick * 24.0) * 2.54 / 4.0;
        } else if (target->m6F8 == 4.0f || target->m6F8 == 8.0f) {
            chaser->vel2.z += cosDeg(gObjAnimTick * 16.0) * 2.54 / 4.0;
        }
        chaser->vel.z = chaser->vel2.z;
        chaser->flags &= ~2;
        camIdx = target->camIdx - 1;
        if (camIdx < 0) {
            chaser->target = NULL;
            updateChaseCamera(chaser);
            return;
        }
        yawAngle = getPadStickY(camIdx);
        if (chaser->m1A8 != 0) {
            yawAngle -= chaser->m1AC;
            yawAngle *= 0.075;
            yawAngle += chaser->m1B0;
        } else {
            yawAngle = yawAngle * 1.2;
        }
        if (target->m734 != 0) {
            vec3fCopy(&chaser->prevPos, &chaser->pos);
            vec3fCopy(&chaser->pos, &target->m728);
            chaser->dst.x = target->m728.x + target->m708 * 60.96;
            chaser->dst.y = target->m728.y + target->m70C * 60.96;
            chaser->dst.z = target->m728.z;
        } else {
            vec3fCopy(&chaser->pos, &target->pos);
            vec3fCopy(&chaser->prevPos, &target->prevPos);
            chaser->dst.x = target->pos.x + target->m708 * 60.96;
            chaser->dst.y = target->pos.y + target->m70C * 60.96;
            chaser->dst.z = target->pos.z;
        }
        chaser->room = target->room;
        target->m704 = yawAngle;
        rawYaw = yawAngle;
    } else {
        camIdx = 0;
        rawYaw = getPadStickY(0);
        yawAngle = rawYaw;
        updateFreeCameraInput(chaser, 0);
    }
    cam = gCamViews[camIdx];
    if (cam != NULL) {
        if (chaser->m90 != 0) {
            cam->flag = 0;
        } else {
            cam->flag = 1;
        }
        targetFov = 110.0f;
        minFov = 30.0f;
        if (target != NULL) {
            targetFov = getCurrentEntryValue(target) * 30.0;
            if (targetFov < 30.0) {
                targetFov = minFov;
            }
        }
        step = (targetFov - minFov) * 0.125 * gFrameTime;
        if (step < 5.0) {
            step = 5.0f;
        }
        if (isBinding2Held(camIdx) != 0) {
            if (chaser->m1A8 == 0) {
                if (target != NULL) {
                    chaser->m1A8 = 1;
                    target->m708 = target->m714;
                    target->m70C = target->m718;
                    target->m6FC = atan2Deg(target->m70C, target->m708);
                    chaser->m1AC = yawAngle;
                    chaser->m1B0 = asinToDeg(target->m71C);
                }
            }
        } else {
            targetFov = minFov;
            chaser->m1A8 = 0;
        }
        fov = cam->mA4;
        if (fov != targetFov) {
            if (fov < targetFov) {
                fov += step;
                cam->mA4 = fov;
                if (fov > targetFov) {
                    cam->mA4 = targetFov;
                }
            } else {
                fov -= step;
                cam->mA4 = fov;
                if (fov < targetFov) {
                    cam->mA4 = targetFov;
                }
            }
            updateCameraProjection(cam);
        }
    }
    setRotationX(&chaser->mtx, -rawYaw);
    if (target == NULL) {
        flagNearbyEntities(chaser, chaser->room);
        pushOutOfWalls(chaser->room, &chaser->prevPos, chaser);
        wallHit = snapToFloor(chaser->room, &chaser->prevPos, chaser);
        if (wallHit != NULL) {
            chaser->room = &gCurLevel->rooms[wallHit->idx];
        }
    }
    updateCameraMatrix(chaser);
}
