#include "common_local_source_940597838520.h"

typedef struct {
    u8 pad00[0x04];
    s32 flags;
    u8 pad08[0x50];
    f32 pos[4];
    f32 mat[0x10];
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad0C[0x74];
    Obj *obj;
} ObjEntry;

typedef struct {
    u8 pad00[0x84];
    ObjEntry props[0x1D];
    s16 types[0x1D];
    ObjEntry extra[4];
    ObjEntry triggers[3];
    ObjEntry lights[0xC];
    f32 timers[0xC];
} ObjTable;

void setRotationX(void *mat, f32 angle);
void setRotationY(void *mat, f32 angle);
void setRotationZ(void *mat, f32 angle);
void setMatrixTranslation(void *mat, s32 x, s32 y, s32 z);
s32 queueEffect(void *pos, s16 kind, f32 time, s32 id);
f32 sinDeg(f32);

extern u32 gObjAnimTick;
extern ObjTable *gObjEntryTable;

/* Animates the level's swaying props, spinning/rotating props, decaying light
 * flashes, and fires trigger effects when their objects are flagged. */
void updateLevelObjects(void) {
    s32 i;
    ObjTable *lvl;
    ObjEntry *p;
    Obj *obj;
    f32 sway;
    f32 spin;
    f32 ang;
    s16 t;
    s32 at;

    sway = sinDeg((f32)(gObjAnimTick * 3.0)) * 15.0;
    spin = gObjAnimTick * 2.0;

    lvl = gObjEntryTable;
    obj = lvl->extra[0].obj;
    obj = (Obj *)((u8 *)obj + 0x68);
    setRotationY(obj, sway);
    setMatrixTranslation(obj, lvl->extra[0].x, lvl->extra[0].y, lvl->extra[0].z);

    lvl = gObjEntryTable;
    obj = lvl->extra[1].obj;
    obj = (Obj *)((u8 *)obj + 0x68);
    setRotationX(obj, sway);
    setMatrixTranslation(obj, lvl->extra[1].x, lvl->extra[1].y, lvl->extra[1].z);

    lvl = gObjEntryTable;
    obj = lvl->extra[2].obj;
    obj = (Obj *)((u8 *)obj + 0x68);
    setRotationY(obj, sway);
    setMatrixTranslation(obj, lvl->extra[2].x, lvl->extra[2].y, lvl->extra[2].z);

    lvl = gObjEntryTable;
    obj = lvl->extra[3].obj;
    obj = (Obj *)((u8 *)obj + 0x68);
    setRotationY(obj, sway);
    setMatrixTranslation(obj, lvl->extra[3].x, lvl->extra[3].y, lvl->extra[3].z);

    for (i = 0; i < 0x1D; i++) {
        t = gObjEntryTable->types[i];
        p = &gObjEntryTable->props[i];
        obj = p->obj;
        at = (t >= 0) ? t : -t;
        ang = (t > 0) ? spin : -spin;
        if (at == 1) {
            setRotationX(obj->mat, ang);
        } else if (at == 2) {
            setRotationY(obj->mat, ang);
        } else if (at == 3) {
            setRotationZ(obj->mat, ang);
        }
        setMatrixTranslation(obj->mat, p->x, p->y, p->z);
    }

    for (i = 0; i < 0xC; i++) {
        p = &gObjEntryTable->lights[i];
        obj = p->obj;
        if (gObjEntryTable->timers[i] > 0.0) {
            gObjEntryTable->timers[i] -= 0.01;
            setRotationY(obj->mat, (f32)(gObjEntryTable->timers[i] * 10.0 * sinDeg((f32)(gObjAnimTick * 5.0))));
            setMatrixTranslation(obj->mat, p->x, p->y, p->z);
            obj->flags &= ~4;
        } else if (obj->flags & 4) {
            gObjEntryTable->timers[i] = 1.0f;
        }
    }

    for (i = 0; i < 3; i++) {
        p = &gObjEntryTable->triggers[i];
        obj = p->obj;
        if (obj->flags & 4) {
            obj->flags &= ~4;
            queueEffect(obj->pos, 0xFF, 0.0f, i + 0xC2);
        }
    }
}
