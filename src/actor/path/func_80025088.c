#include "common_local_source_940597838418.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x8];
    Vec3f sideA;
    s32 pad14;
    s16 id;
    s16 pad1A;
    Vec3f sideB;
    u8 pad28[0x8];
    Vec3f pos;
} Obj;

void Vec3f_Add(Vec3f *, Vec3f *, Vec3f *);
void vec3fCopy(Vec3f *, Vec3f *);
void vec3fScale(Vec3f *, f32);

/* Writes the two side points of obj into outA and outB: its position plus each side offset,
   with the offsets scaled by radius. If fromId matches obj's id, sideB is the first point. */
void getObjSidePoints(Obj *obj, s16 *fromId, Vec3f *outA, Vec3f *outB, f32 radius) {
    Vec3f a;
    Vec3f b;

    if (*fromId == obj->id) {
        vec3fCopy(&a, &obj->sideB);
        vec3fCopy(&b, &obj->sideA);
    } else {
        vec3fCopy(&a, &obj->sideA);
        vec3fCopy(&b, &obj->sideB);
    }
    vec3fScale(&a, radius);
    vec3fScale(&b, radius);
    Vec3f_Add(outA, &obj->pos, &a);
    Vec3f_Add(outB, &obj->pos, &b);
}
