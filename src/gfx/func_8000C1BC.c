#include "common_local_source_940597837934.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x1C];
    s32 base;
} ResMgr;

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
    Vec3f pos;      /* 0x0 */
    u8 padC[0xC];
    s32 m18;        /* 0x18 */
    u8 pad1C[0x64];
    s32 flags;      /* 0x80 */
    u8 pad84[0xC];
    s32 m90;        /* 0x90 */
    s32 m94;        /* 0x94 */
    u8 pad98[0x84];
    u8 mtx[0x40];   /* 0x11C */
    Vec3f dst;      /* 0x15C */
    Vec3f vel;      /* 0x168 */
    u8 pad174[0x5F0];
    s32 camIdx;     /* 0x764 */
} Obj;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Off3;

extern Vec3f *getActorPartPos(Obj *, s32);
extern void vec3fCopy(Vec3f *, Vec3f *);
extern void vec3fSet(Vec3f *, f32, f32, f32);
extern void setIdentityMtx(void *);
extern f32 sinDeg(f32);
extern f32 cosDeg(f32);
extern void updateCameraProjection(Cam *);
extern Hit *findFloorTri(s32, Obj *, f32 *);
extern s32 isLineClear(Obj *, Vec3f *, s32);

extern s32 gSweepSeed;
extern ResMgr *gCurLevel;
extern Off3 kChaseSideAngles;
extern Cam *gCamViews[];

/* Moves a chase camera behind a target in a special view state: sweeps yaw around the target until a 6-ft offset has a clear line of sight, then places the camera in that spot's room. */
void repositionChaseCamera(Obj *chaser, Obj *target) {
    f32 buf[4];
    f32 dir[4];
    f32 sideAngles[3];
    Vec3f *targetPos;
    Cam *camView;
    Hit *floorHit;
    f32 yawDeg;
    f32 yawStep;
    s32 attempt;
    s32 side;
    s32 blocked;
    s32 viewIdx;

    *(Off3 *)sideAngles = kChaseSideAngles;
    targetPos = getActorPartPos(target, 4);
    vec3fCopy(&chaser->dst, targetPos);
    vec3fSet(&chaser->vel, 0.0f, 0.0f, 0.0f);
    if (!(chaser->flags & 2)) {
        chaser->flags |= 2;
        chaser->m90 = 0;
        chaser->m94 = 0;
        if (target->camIdx != 0) {
            viewIdx = target->camIdx - 1;
            camView = gCamViews[viewIdx];
            camView->flag = 1;
            camView->mA4 = 35.0f;
            updateCameraProjection(camView);
        }
        setIdentityMtx(chaser->mtx);
        yawDeg = (gSweepSeed & 7) * 45.0;
        yawStep = -10.0f;
        if (gSweepSeed & 1) {
            yawStep = 10.0f;
        }
        for (attempt = 0; attempt < 36; attempt++, yawDeg += yawStep) {
            blocked = 0;
            for (side = 0; side < 3; side++) {
                dir[0] = cosDeg(yawDeg + sideAngles[side]);
                dir[1] = sinDeg(yawDeg + sideAngles[side]);
                chaser->pos.x = target->pos.x + dir[0] * 6.0 * 30.48;
                chaser->pos.y = target->pos.y + dir[1] * 6.0 * 30.48;
                if (!isLineClear(chaser, targetPos, 0xF)) {
                    blocked++;
                    break;
                }
            }
            if (!blocked) {
                chaser->pos.x = target->pos.x + dir[0] * 6.0 * 30.48;
                chaser->pos.y = target->pos.y + dir[1] * 6.0 * 30.48;
                floorHit = findFloorTri(chaser->m18, chaser, dir);
                if (floorHit != NULL) {
                    chaser->m18 = gCurLevel->base + floorHit->idx * 0x60;
                }
                break;
            }
        }
    }
}
