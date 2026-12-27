#include "common_local_source_940597837860.h"

typedef struct {
    s32 count;
    s32 pad4[2];
} Stat;

typedef struct {
    u8 pad0[0x74C];
    s32 f74C;
    u8 pad750[0x10];
    s32 f760;
    u8 pad764[0x50];
    s32 f7B4;
} Obj;

typedef struct {
    Obj *obj;
    u8 pad4[0xC];
    s32 f10;
} Arg0;

typedef struct {
    u8 pad0[0x68];
    f32 f68[10];
    s32 f90;
} Arg1;

s32 isNeutralTeamActor(Obj *);
void spawnSparkEffect(void *, s32);
s32 randomRange(s32, s32);
s32 isNonPlayerActorIdle(Obj *);
void damageActor(Obj *, Obj *, s32, s32, f32);

extern s32 D_80083F00;
extern s32 D_80083F04;
extern s32 gEffectsEnabled;
extern Stat gHitStats[];

/* Applies a hit from a shot to target: unless the game is paused or the hit is blocked, counts the shooter's
   hit on the target's type, throws 3 to 5 sparks when effects are on, and deals damage scaled by the hit zone. */
void applyHitDamage(Arg0 *hit, Arg1 *shot, s32 weapon, Obj *target) {
    Obj *obj;
    s32 count;
    s32 i;

    obj = hit->obj;
    if (D_80083F04 != 0) {
        return;
    }
    if (D_80083F00 != 0 && isNonPlayerActorIdle(obj) != 0) {
        return;
    }
    if (obj->f74C == 1) {
        return;
    }
    if (obj->f74C == 2) {
        return;
    }
    if (isNonPlayerActorIdle(target) != 0 && isNeutralTeamActor(obj) != 0 && shot->f90 != 0) {
        shot->f90 = 0;
        gHitStats[target->f760].count++;
    }
    if (gEffectsEnabled != 0) {
        count = randomRange(3, 6);
        for (i = 0; i < count; i++) {
            spawnSparkEffect(&hit->pad4, weapon);
        }
    }
    obj = hit->obj;
    damageActor(hit->obj, target, weapon, hit->f10, shot->f68[obj->f7B4]);
}
