#include "common_local_source_940597839065.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    s32 type;
    s32 mask;
} Elem;

typedef struct {
    u8 pad0[0x24];
    void *f24;
    Elem *elems;
    s32 count;
} Obj;

f32 vec3DistanceBetween(Vec3f *, Vec3f *);
s32 lookupObjFloorId(void *);

/* Returns the first element of the given type whose mask matches the object's filter and that lies within the radius of the point (pointX, pointY), or NULL. */ /* Returns the first element of the given type whose mask matches the object's filter and that lies within radius of (x, y), or NULL. */ Elem *findElemNearPoint(Obj *obj, f32 pointX, f32 pointY, s32 elemType, f32 radius) {
    Vec3f point;
    s32 i;
    Elem *elem;

    point.x = pointX;
    point.y = pointY;
    elem = obj->elems;
    for (i = 0; i < obj->count; i++, elem++) {
        if (elem->type == elemType &&
            (elem->mask & lookupObjFloorId(obj->f24))) {
            point.z = elem->pos.z;
            if (vec3DistanceBetween(&elem->pos, &point) < radius) {
                return elem;
            }
        }
    }
    return NULL;
}
