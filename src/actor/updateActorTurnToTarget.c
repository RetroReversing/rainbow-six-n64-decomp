#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;          /* 0x00 */
    u8 pad0C[0x2B4];
    s32 state;          /* 0x2C0 */
    u8 pad2C4[0x438];
    f32 f6FC;           /* 0x6FC */
    u8 pad700[0xBC];
    Vec3f *target;      /* 0x7BC */
    u8 pad7C0[0x164];
    f32 f924;           /* 0x924 */
    f32 f928;           /* 0x928 */
} Obj;

typedef struct {
    u8 pad0[0x3248];
    f32 dt;
} GfxCtx;

f32 atan2Deg(f32, f32);
void setActorAction(Obj *, s32, s32);
void popActorActionEntry(Obj *);
s32 turnActorToYaw(Obj *, f32, f32);

extern GfxCtx gWorld;

/* Turns the actor to face its target (or keeps its current yaw if there is none), waits
   about 30 frames while turning, then plays action 0xE. Returns 1 once the sequence is done. */
s32 updateActorTurnToTarget(Obj *actor) {
    Vec3f *target = actor->target;

    switch (actor->state) {
    case 0:
        actor->f928 = actor->f6FC;
        if (target != NULL) {
            Vec3f diff;
            diff.x = target->x - actor->pos.x;
            diff.y = target->y - actor->pos.y;
            diff.z = target->z - actor->pos.z;
            actor->f928 = atan2Deg(diff.y, diff.x);
        }
        actor->state = 1;
    case 1:
        turnActorToYaw(actor, actor->f928, 270.0f);
        actor->f924 += gWorld.dt;
        if (actor->f924 < 30.0) {
            break;
        }
        actor->state = 2;
    case 2:
        if (!turnActorToYaw(actor, actor->f928, 270.0f)) {
            break;
        }
        actor->state = 3;
    case 3:
        popActorActionEntry(actor);
        setActorAction(actor, 0xE, 0);
        actor->state = 0;
        return 1;
    default:
        actor->state = 0;
        break;
    }
    return 0;
}
