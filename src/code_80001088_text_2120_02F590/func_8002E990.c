#include "common_local_source_940597838569.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 m[4][4];
} MtxF;

typedef struct {
    u8 pad0[0x78];
    MtxF m78;
    u8 padB8[0x1C];
    MtxF mD4;
    u8 pad114[0x78];
    MtxF m18C;
} Skel;

typedef struct {
    u8 pad0[0x40];
    s32 m40;
    void *m44;
    void *m48;
    Skel *m4C;
} Part;

typedef struct {
    Vec3f pos;
    u8 padC[0xC];
    void *m18;
    u8 pad1C[0x10];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    MtxF mtx;
    u8 pad78[0x8];
    s32 flags;
    s32 frame;
    u8 pad88[0x18];
    s32 mA0;
    u8 padA4[0x4];
    Vec3f scale;
    u8 padB4[0x18];
    f32 mCC;
    f32 mD0;
    u8 padD4[0x38];
    f32 m10C;
    u8 pad110[0x5F4];
    f32 m704;
    u8 pad708[0x44];
    s32 m74C;
    u8 pad750[0x8];
    s32 m758;
    u8 pad75C[0x8];
    s32 m764;
} Obj;

void func_8000F5A8(MtxF *, f32, f32, f32);
void func_8000F9A8(MtxF *, MtxF *, MtxF *);
void func_800108E8(MtxF *, f32);
void func_80010A68(MtxF *, f32, f32, f32);
void func_80010D3C(MtxF *, f32, f32, f32);
f32 func_80012BA0(f32);
Part *func_80019980(Obj *, s32);
void func_80019ED8(Obj *);
void func_8001A7F8(void *, f32);
void func_8001BA90(void *, Skel *);
void func_8001BB64(void *, Skel *, MtxF *);
void func_8001BB8C(void *, Skel *);
void func_80021F50(s32);
void func_80024F4C(Obj *, void *);

extern s32 D_8007E2F0;

void func_8002E990(Obj *arg0) {
    MtxF rot;
    Part *p2;
    Part *p3;
    void *m2;
    void *m3;
    Skel *skel;
    void *node;
    f32 s;
    f32 sc;

    if (arg0->m74C != 0) {
        return;
    }
    if (arg0->mA0 != 0) {
        func_80024F4C(arg0, arg0->m18);
    }
    func_80019ED8(arg0);
    arg0->flags |= 2;
    p2 = func_80019980(arg0, 2);
    p3 = func_80019980(arg0, 3);
    if (p2->m40 != -1) {
        func_80021F50(p2->m40);
    }
    if (p3->m40 != -1) {
        func_80021F50(p3->m40);
    }
    m2 = p2->m44;
    m3 = p3->m44;
    if (m2 == NULL) {
        return;
    }
    func_8001A7F8(m2, arg0->m10C);
    func_8001A7F8(m3, arg0->m10C);
    if (D_8007E2F0 - arg0->frame >= 3) {
        return;
    }
    arg0->flags &= ~2;
    func_80010A68(&arg0->mtx, arg0->rotX, arg0->rotY, arg0->rotZ + 90.0f);
    func_80010D3C(&arg0->mtx, arg0->pos.x, arg0->pos.y, arg0->pos.z);
    func_8000F5A8(&arg0->mtx, arg0->scale.x, arg0->scale.y, arg0->scale.z);
    skel = p3->m4C;
    node = p2->m48;
    func_8001BA90(m3, skel);
    func_8001BA90(m2, skel);
    func_8001BB64(node, skel, &arg0->mtx);
    if (arg0->m758 & 1) {
        arg0->mD0 += arg0->mCC;
        s = func_80012BA0(arg0->mD0);
        sc = s * 3.0;
        skel->mD4.m[3][0] = sc;
        skel->mD4.m[3][1] = sc;
        skel->mD4.m[3][2] = sc;
    }
    if (arg0->m764 != 0) {
        func_800108E8(&rot, -arg0->m704 / 2.0f);
        func_8000F9A8(&skel->m18C, &rot, &skel->m18C);
        func_800108E8(&rot, -arg0->m704 / 4.0f);
        func_8000F9A8(&skel->m78, &rot, &skel->m78);
        func_8000F9A8(&skel->mD4, &rot, &skel->mD4);
    }
    func_8001BB8C(node, skel);
    if (arg0->m758 & 1) {
        sc = s * 0.1 + 1.0;
        func_8000F5A8(&skel->mD4, sc, sc, sc);
    }
}
