#include "common_local_source_940597837925.h"

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad0[0x80];
    s32 m80;
    u8 pad84[0x4];
    s32 m88;
    u8 pad8C[0xC];
    s32 m98;
    u8 m9C[0x40];
    u8 mDC[0x8C];
    Vec3f m168;
    u8 pad174[0xC];
    Vec3f m180;
    u8 pad18C[0x4];
    f32 m190;
    f32 m194;
    u8 pad198[0x1C];
    s32 m1B4;
} Obj;

void vec3fSet(Vec3f *, f32, f32, f32);
void setCameraVec3(Obj *, Vec3f *);
void setIdentityMtx(void *);
Obj *allocObject(s32, void *);
extern s32 noopCameraCallback;
extern s32 gScreenWidth;
extern s32 gScreenHeight;

/* Allocates a camera-style object: a type tag from arg0, identity matrices, a +Z forward vector, a fixed offset, and the screen centre as its viewport centre. */ Obj * createCameraObj(s32 arg0, s32 arg1) {
    Vec3f sp10;
    Obj *obj;

    obj = allocObject(arg1, &noopCameraCallback);
    obj->m98 = arg0;
    obj->m80 = 1;
    obj->m88 = 0;
    setIdentityMtx(obj->m9C);
    setIdentityMtx(obj->mDC);
    vec3fSet(&sp10, 0.0f, 0.0f, 1.0f);
    setCameraVec3(obj, &sp10);
    vec3fSet(&obj->m168, 0.0f, 0.0f, 0.0f);
    vec3fSet(&obj->m180, 0.0f, 0.0f, 152.4f);
    obj->m1B4 = 0;
    obj->m190 = gScreenWidth / 2.0;
    obj->m194 = gScreenHeight / 2.0;
    return obj;
}
