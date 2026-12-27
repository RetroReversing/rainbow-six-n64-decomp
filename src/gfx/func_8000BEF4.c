#include "common_local_source_940597837933.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;      /* 0x0 */
    u8 padC[0x90];
    f32 m9C;        /* 0x9C */
    u8 padA0[4];
    f32 mA4;        /* 0xA4 */
    u8 padA8[4];
    f32 mAC;        /* 0xAC */
    u8 padB0[4];
    f32 mB4;        /* 0xB4 */
    u8 padB8[0xA4];
    Vec3f dst;      /* 0x15C */
    Vec3f vel;      /* 0x168 */
} Obj;

extern void vec3fSet(Vec3f *, f32, f32, f32);
extern void savePrevPosition(Obj *);
extern void addVec3InPlace(Obj *, Vec3f *);
extern void subVec3InPlace(Obj *, Vec3f *);
extern void vec3Add(Vec3f *, Vec3f *, Vec3f *);
extern void Vec3f_Sub(Vec3f *, Vec3f *, Vec3f *);
extern void vec3fCopy(Vec3f *, Vec3f *);
extern f32 angleFromToXY(Vec3f *, Vec3f *);
extern f32 vec3fDistance(Vec3f *, Vec3f *);
extern void sinCosDeg(f32, f32 *, f32 *);
extern s16 isPortActionHeld(s32);
extern s16 getMaskedSlotFlags(s32);
extern s16 isCamActionHeld(s32);
extern s16 getMaskedSlotFlagsB(s32);
extern s16 isCamAltActionHeld(s32);
extern s16 getPadStickX(s32);
extern void getPadStickY(s32);

/* Free-camera step for camera camIdx: the pad moves it forward, back and sideways, the turn input swings its look point around it, and the look point is set at eye height (152.4 units above the camera). */
void updateFreeCameraInput(Obj *cam, s32 camIdx) {
    Vec3f fwdDir;
    Vec3f sideDir;
    Vec3f pad;
    Vec3f posFlat;
    Vec3f dstFlat;
    f32 sinA;
    f32 cosA;
    f32 speed;
    f32 turnRate;
    f32 heading;
    f32 dist;

    vec3fSet(&cam->vel, 0.0f, 0.0f, 30.48f);
    savePrevPosition(cam);
    fwdDir.x = -cam->mA4;
    fwdDir.y = -cam->mB4;
    fwdDir.z = 0.0f;
    sideDir.x = cam->m9C;
    sideDir.y = cam->mAC;
    sideDir.z = 0.0f;
    if (isPortActionHeld(camIdx)) {
        speed = 30.48f;
    } else {
        speed = 15.24f;
    }
    fwdDir.x *= speed;
    fwdDir.y *= speed;
    fwdDir.z *= speed;
    sideDir.x *= speed;
    sideDir.y *= speed;
    sideDir.z *= speed;
    if (getMaskedSlotFlagsB(camIdx)) {
        addVec3InPlace(cam, &fwdDir);
        vec3Add(&cam->dst, &cam->dst, &fwdDir);
    }
    if (isCamAltActionHeld(camIdx)) {
        subVec3InPlace(cam, &fwdDir);
        Vec3f_Sub(&cam->dst, &cam->dst, &fwdDir);
    }
    if (getMaskedSlotFlags(camIdx)) {
        addVec3InPlace(cam, &sideDir);
        vec3Add(&cam->dst, &cam->dst, &sideDir);
    }
    if (isCamActionHeld(camIdx)) {
        subVec3InPlace(cam, &sideDir);
        Vec3f_Sub(&cam->dst, &cam->dst, &sideDir);
    }
    turnRate = getPadStickX(camIdx);
    getPadStickY(camIdx);
    if (turnRate != 0.0f) {
        vec3fCopy(&posFlat, &cam->pos);
        vec3fCopy(&dstFlat, &cam->dst);
        posFlat.z = 0.0f;
        dstFlat.z = 0.0f;
        heading = angleFromToXY(&posFlat, &dstFlat);
        dist = vec3fDistance(&posFlat, &dstFlat);
        sinCosDeg((f32)((f64)heading - (f64)turnRate / 20.0), &sinA, &cosA);
        cam->dst.x = cam->pos.x + dist * cosA;
        cam->dst.y = cam->pos.y + dist * sinA;
    }
    cam->dst.z = (f32)((f64)cam->pos.z + 152.4);
}
