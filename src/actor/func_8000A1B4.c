#include "common_local_source_940597837902.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad0[0x20];
    Vec3 pos;
    u8 pad2C[0x4];
    f32 rot;
    u8 pad34[0x4];
    Vec3 vel;
} Obj;

s32 queueEffect(Vec3 *, s32, f32, s32);
void reflectVelocity(Vec3 *, Vec3 *);
void getSurfaceNormal(u16 *, Vec3 *);
u16 *raycastLevelLeaves(Vec3 *, Vec3 *, Vec3 *, s32);

extern f32 gGravity;
extern s32 gBounceEffectType;
extern f32 gFrameTime;

/* Moves obj by its velocity and gravity; on a surface hit, moves it back, reflects and damps its velocity by surface type, queues a bounce sound if fast, and spins it. */ void updateBounceMotion(Obj *obj) {
    Vec3 prevPos;
    Vec3 surfNormal;
    Vec3 hitPos;
    u16 *hitSurface;
    f32 dampFactor;
    s32 soundId;
    prevPos.x = obj->pos.x;
    prevPos.y = obj->pos.y;
    prevPos.z = obj->pos.z;
    obj->pos.x += obj->vel.x * gFrameTime;
    obj->pos.y += obj->vel.y * gFrameTime;
    obj->pos.z += obj->vel.z * gFrameTime;
    obj->vel.z -= gGravity;
    hitSurface = raycastLevelLeaves(&prevPos, &obj->pos, &hitPos, 0xF);
    if (hitSurface != NULL) {
        obj->pos.x = prevPos.x;
        obj->pos.y = prevPos.y;
        obj->pos.z = prevPos.z;
        getSurfaceNormal(hitSurface, &surfNormal);
        reflectVelocity(&obj->vel, &surfNormal);
        dampFactor = 0.2f;
        soundId = 0x40;
        switch (*hitSurface & 0xF0) {
        case 0x10:
            soundId = 0x44;
            dampFactor = 0.3f;
            break;
        case 0x20:
            soundId = 0x45;
            dampFactor = 0.25f;
            break;
        case 0x30:
            soundId = 0x63;
            dampFactor = 0.25f;
            break;
        case 0x40:
            soundId = 0xB5;
            dampFactor = 0.25f;
            break;
        case 0x50:
            soundId = 0xB4;
            break;
        case 0x60:
            soundId = 0x5F;
            dampFactor = 0.0f;
            break;
        case 0x80:
            soundId = 0x3C;
            dampFactor = 0.25f;
            break;
        case 0x90:
        case 0xA0:
            break;
        }
        if (obj->vel.z > 7.62) {
            queueEffect(&obj->pos, gBounceEffectType, 0.0f, soundId);
        }
        obj->vel.x *= dampFactor;
        obj->vel.y *= dampFactor;
        obj->vel.z *= dampFactor;
        if (obj->vel.x + obj->vel.y > 2.54) {
            obj->rot += 5.0;
        }
    }
}
