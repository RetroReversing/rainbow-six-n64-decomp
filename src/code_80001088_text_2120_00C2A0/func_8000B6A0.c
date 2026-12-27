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

void func_8000F210(Vec3f *, f32, f32, f32);
void func_8000B7C8(Obj *, Vec3f *);
void setIdentityMtx(void *);
Obj *func_80019524(s32, void *);
extern s32 func_8000B7B8;
extern s32 D_800E0F1C;
extern s32 D_800E601C;

Obj * func_8000B6A0(s32 arg0, s32 arg1) {
    Vec3f sp10;
    Obj *obj;

    obj = func_80019524(arg1, &func_8000B7B8);
    obj->m98 = arg0;
    obj->m80 = 1;
    obj->m88 = 0;
    setIdentityMtx(obj->m9C);
    setIdentityMtx(obj->mDC);
    func_8000F210(&sp10, 0.0f, 0.0f, 1.0f);
    func_8000B7C8(obj, &sp10);
    func_8000F210(&obj->m168, 0.0f, 0.0f, 0.0f);
    func_8000F210(&obj->m180, 0.0f, 0.0f, 152.4f);
    obj->m1B4 = 0;
    obj->m190 = D_800E0F1C / 2.0;
    obj->m194 = D_800E601C / 2.0;
    return obj;
}
