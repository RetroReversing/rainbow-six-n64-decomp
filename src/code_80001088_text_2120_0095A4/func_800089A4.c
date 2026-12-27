#include "common_local_source_940597837871.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct {
    u16 x, y, z, flag;
    s16 s, t;
    u8 r, g, b, a;
} Vtx;
typedef struct {
    u8 pad0[0x18];
    f32 angle;
    s32 pad1C;
    s32 x, y, z;
    u16 v0x, v0y, v0z;
    u16 v1x, v1y, v1z;
    u16 v2x, v2y, v2z;
} Obj;

void func_800105E8(void *, f32);
void func_80010D3C(void *, s32, s32, s32);
void *func_8001453C(void);
Vtx *func_80014604(s32);
void func_80010D78(void *, void *);
extern Gfx *D_800EACAC;

void func_800089A4(Obj *arg0) {
    f32 sp10[4][4];
    Vtx *vtx;
    void *mtx;
    Gfx *g;

    vtx = func_80014604(3);
    vtx[0].x = arg0->v0x;
    vtx[0].y = arg0->v0y;
    vtx[0].z = arg0->v0z;
    vtx[1].x = arg0->v1x;
    vtx[1].y = arg0->v1y;
    vtx[1].z = arg0->v1z;
    vtx[2].x = arg0->v2x;
    vtx[2].y = arg0->v2y;
    vtx[2].z = arg0->v2z;
    vtx[0].r = 0x1E;
    vtx[0].g = 0x20;
    vtx[0].b = 0x1E;
    vtx[0].a = 0x80;
    vtx[1].r = 0x1E;
    vtx[1].g = 0x20;
    vtx[1].b = 0x1E;
    vtx[1].a = 0x80;
    vtx[2].r = 0x1E;
    vtx[2].g = 0x20;
    vtx[2].b = 0x1E;
    vtx[2].a = 0x80;
    func_800105E8(sp10, arg0->angle);
    func_80010D3C(sp10, arg0->x, arg0->y, arg0->z);
    mtx = func_8001453C();
    func_80010D78(sp10, mtx);
    g = D_800EACAC++;
    g->w0 = 0xDA380003;
    g->w1 = (u32)mtx - 0x80000000;
    g = D_800EACAC++;
    g->w0 = 0x01003006;
    g->w1 = (u32)vtx;
    g = D_800EACAC++;
    g->w0 = 0x05000204;
    g->w1 = 0;
}
