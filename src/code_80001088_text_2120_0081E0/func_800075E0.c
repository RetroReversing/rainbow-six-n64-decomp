#include "common_local_source_940597837852.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x60];
} Model60;

typedef struct {
    u8 pad0[0x1C];
    Model60 *models;
    u8 pad20[0x48];
    Vec3f *scales;
} GameData;

typedef struct {
    s32 kind;
    f32 scale;
    s16 type;
    void *model;
    s32 mtx[16];
} Entry;

typedef struct {
    u8 pad0[0xC];
    s16 fC;
    u8 fE;
    u8 fF;
} Info;

extern GameData *D_8007E6A0;
extern Entry *D_8007C5F0;
extern s32 D_800894B8;
extern s32 D_800C4610;
extern s32 D_800C46F8;
extern void func_80011150(f32 mtx[4][4], Vec3f *scale);
extern void func_80010D3C(f32 mtx[4][4], f32 x, f32 y, f32 z);
extern void func_80010D78(f32 mf[4][4], s32 *m);

void func_800075E0(Vec3f *arg0, Info *arg1) {
    f32 mtx[4][4];
    Vec3f scale;
    Vec3f unused;
    Vec3f pos;
    Entry *e;

    scale.x = D_8007E6A0->scales[arg1->fC].x;
    scale.y = D_8007E6A0->scales[arg1->fC].y;
    scale.z = D_8007E6A0->scales[arg1->fC].z;
    pos.x = arg0->x + scale.x * 2.54;
    pos.y = arg0->y + scale.y * 2.54;
    pos.z = arg0->z + scale.z * 2.54;
    e = &D_8007C5F0[D_800C4610];
    e->kind = D_800894B8;
    func_80011150(mtx, &scale);
    func_80010D3C(mtx, pos.x, pos.y, pos.z);
    func_80010D78(mtx, e->mtx);
    e->scale = 1.0f;
    e->model = &D_8007E6A0->models[arg1->fF];
    e->type = arg1->fE;
    D_800C4610++;
    if (D_800C4610 >= D_800C46F8) {
        D_800C4610 = 0;
    }
}
