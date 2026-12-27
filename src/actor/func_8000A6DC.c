#include "common_local_source_940597837905.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
} Actor;

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x14];
    s32 hp;
    u8 pad20[0x2C];
    Vec3f center;
    u8 pad58[0x50];
} Obj;

typedef struct {
    s32 flags;
    u8 pad4[4];
    Vec3f normal;
    u8 pad14[0x40];
    f32 broken;
    u8 pad58[0x10];
    u16 *p68;
    u16 *p6C;
    u8 refs[8];
} Glass;

typedef struct {
    s32 objIdx;
    u8 pad4[0x30];
} Ref;

typedef struct {
    u8 pad0[0x10];
    s32 numObjs;
    Obj *objs;
    u8 pad18[8];
    s32 numGlass;
    Glass *glass;
    u8 pad28[0x30];
    Ref *refs;
} World;

typedef struct {
    s16 type;
    u8 pad2[2];
    void *update;
    void *draw;
    u8 padC[8];
    s32 f14;
    f32 f18;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    Vec3f pos;
    u8 pad2C[8];
    s32 f34;
    Vec3f vel;
} Particle;

typedef struct {
    u8 pad0[0x20];
    Vec3f pos;
} Grenade;

extern void *allocEffect(s32);
extern void shatterGlassPane(Obj *, void *);
extern void updateDebrisParticle(void);
extern void drawTexEntryObj(void);
extern void applyActorMotionToLevelEntry(void);
extern void drawEntryWithMatrix(void);
extern f32 vec3fDistSq(Vec3f *, Vec3f *);
extern f32 vec3Dot(Vec3f *, Vec3f *);
extern void Vec3f_Sub(Vec3f *, Vec3f *, Vec3f *);
extern void vec3fCopy(Vec3f *, Vec3f *);
extern void func_8000F1E8(Vec3f *, Vec3f *);
extern f32 randomFloat(void);
extern f32 randomCenteredFloat(void);
extern s32 raycastLevelTri(Vec3f *, Vec3f *, Vec3f *);
extern void tintObjectVertices(Obj *, s32, s32, s32);
extern void damageActor(Actor *, s32, Vec3f *, s32, f64);

extern World *gCurLevel;
extern s32 gActorCount;
extern s32 D_800894C8;
extern Actor *gActorList[];

/* Grenade detonation: pushes actors within blast radius away from the grenade (unless a wall blocks them), breaks glass panes near the blast, and spawns shards. */ void explodeGrenade(Grenade *grenade) {
    Vec3f pos;
    Vec3f dir;
    Vec3f diff;
    Vec3f hit;
    s32 i;
    s32 j;
    s32 k;
    s32 found;
    f32 dist;
    Obj *obj;
    Glass *gl;
    Particle *p;

    for (i = 0; i < gActorCount; i++) {
        Actor *act = gActorList[i];
        pos.x = act->pos.x;
        pos.y = act->pos.y;
        pos.z = act->pos.z;
        dist = vec3fDistSq(&grenade->pos, &pos);
        if (dist < 580644.0) {
            if (!raycastLevelTri(&grenade->pos, &pos, &hit) || !(vec3fDistSq(&grenade->pos, &hit) < dist)) {
                Vec3f_Sub(&dir, &pos, &grenade->pos);
                damageActor(act, 0, &dir, 4, 762.0);
            }
        }
    }

    for (i = 0; i < gCurLevel->numObjs; i++) {
        obj = &gCurLevel->objs[i];
        if (obj->flags & 2) {
            continue;
        }
        if (obj->flags & 0x200) {
            pos.x = obj->center.x;
            pos.y = obj->center.y;
            pos.z = obj->center.z;
            if (vec3fDistSq(&grenade->pos, &pos) < 580644.0) {
                shatterGlassPane(obj, (u8 *)obj + 0x58);
                obj->flags |= 2;
            }
        } else if (obj->flags & 0x400) {
            pos.x = obj->center.x;
            pos.y = obj->center.y;
            pos.z = obj->center.z;
            if (vec3fDistSq(&grenade->pos, &pos) < (304.8 * 304.8)) {
                for (j = 0; j < gCurLevel->numGlass; j++) {
                    gl = &gCurLevel->glass[j];
                    found = 0;
                    for (k = 0; k < 8; k++) {
                        if (gl->refs[k] == 0xFF) {
                            break;
                        }
                        if (obj == &gCurLevel->objs[gCurLevel->refs[gl->refs[k]].objIdx]) {
                            found = 1;
                            break;
                        }
                    }
                    if (found && gl->broken == 0.0) {
                        obj->hp -= 100;
                        tintObjectVertices(obj, -0x10, -0x10, -0x10);
                        if (obj->hp <= 0) {
                            if (gl->p68 != NULL) {
                                *gl->p68 &= 0xFFF0;
                            }
                            if (gl->p6C != NULL) {
                                *gl->p6C &= 0xFFF0;
                            }
                            gl->flags = (gl->flags | 4) & ~0x40;
                            gl->broken = 1.0f;
                            p = allocEffect(3);
                            if (p != NULL) {
                                vec3fCopy(&p->pos, &pos);
                                p->update = updateDebrisParticle;
                                p->draw = drawTexEntryObj;
                                p->type = 0x12;
                                p->f14 = D_800894C8;
                                p->f18 = 3.0f;
                                p->r = 0xFF;
                                p->g = 0xFF;
                                p->b = 0xFF;
                                p->a = 0xFF;
                                p->f34 = 0;
                            }
                            for (k = 0; k < 8; k++) {
                                if (gl->refs[k] != 0xFF) {
                                    p = allocEffect(1);
                                    if (p != NULL) {
                                        p->update = applyActorMotionToLevelEntry;
                                        p->draw = drawEntryWithMatrix;
                                        p->type = 0x1E;
                                        p->f14 = gCurLevel->refs[gl->refs[k]].objIdx;
                                        dir.x = gl->normal.x;
                                        dir.y = gl->normal.y;
                                        dir.z = gl->normal.z;
                                        Vec3f_Sub(&diff, &pos, &grenade->pos);
                                        if (vec3Dot(&dir, &diff) < 0.0f) {
                                            func_8000F1E8(&dir, &dir);
                                        }
                                        p->vel.x = dir.x * 30.48 + randomCenteredFloat() * 2.54 * 3.0;
                                        p->vel.y = dir.y * 30.48 + randomCenteredFloat() * 2.54 * 3.0;
                                        p->vel.z = randomFloat() * 2.54 * 3.0 + 7.62;
                                    }
                                    gl->refs[k] = 0xFF;
                                }
                            }
                            break;
                        }
                    }
                }
            }
        }
    }
}
