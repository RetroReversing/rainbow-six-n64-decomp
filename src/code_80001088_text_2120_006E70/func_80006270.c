#include "common_local_source_940597837846.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { s32 m[4][4]; } Mtx;
typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct {
    u8 pad0;
    u8 w;
    s16 off2;
    u8 pad4[2];
    u8 b6;
    u8 h;
} Entry;
typedef struct {
    u8 fmt;
    u8 pad1[5];
    s16 off6;
    Entry entries[1];
} Bank;

Bank *func_80021F50(void);
void func_80005460(u8 *, u8);
void func_800055A4(u8 *, u8, u8, u8);
Vtx *func_80014604(s32);
void func_80010A68(Mtx *, f32, f32, f32);
void func_80010D3C(Mtx *, f32, f32, f32);
Mtx *func_8001453C(void);
void func_80010D78(Mtx *, Mtx *);
extern Gfx *D_800EACAC;

void func_80006270(s32 arg0, Vec3f *arg1, Vec3f *arg2, Vec3f *arg3) {
    Mtx mtx;
    Bank *bank = func_80021F50();
    Entry *e = &bank->entries[(u8)arg0];
    s32 w;
    s32 h;
    Vtx *vtx;
    Mtx *pmtx;
    func_80005460((u8 *)bank + bank->off6, bank->fmt);
    func_800055A4((u8 *)bank + e->off2, e->b6, e->h, bank->fmt);
    w = e->w * arg2->x;
    h = e->h * arg2->y;
    vtx = func_80014604(4);
    vtx[0].ob[0] = -w;
    vtx[0].ob[1] = -h;
    vtx[0].ob[2] = 0;
    vtx[0].tc[0] = 0;
    vtx[0].tc[1] = 0;
    vtx[1].ob[0] = w;
    vtx[1].ob[1] = -h;
    vtx[1].ob[2] = 0;
    vtx[1].tc[0] = e->w << 5;
    vtx[1].tc[1] = 0;
    vtx[2].ob[0] = -w;
    vtx[2].ob[1] = h;
    vtx[2].ob[2] = 0;
    vtx[2].tc[0] = 0;
    vtx[2].tc[1] = e->h << 5;
    vtx[3].ob[0] = w;
    vtx[3].ob[1] = h;
    vtx[3].ob[2] = 0;
    vtx[3].tc[0] = e->w << 5;
    vtx[3].tc[1] = e->h << 5;
    vtx[3].cn[0] = vtx[2].cn[0] = vtx[1].cn[0] = vtx[0].cn[0] = 0xFF;
    vtx[3].cn[1] = vtx[2].cn[1] = vtx[1].cn[1] = vtx[0].cn[1] = 0xFF;
    vtx[3].cn[2] = vtx[2].cn[2] = vtx[1].cn[2] = vtx[0].cn[2] = 0xFF;
    vtx[3].cn[3] = vtx[2].cn[3] = vtx[1].cn[3] = vtx[0].cn[3] = 0xFF;
    func_80010A68(&mtx, arg3->x, arg3->y, arg3->z);
    func_80010D3C(&mtx, arg1->x, arg1->y, arg1->z);
    pmtx = func_8001453C();
    func_80010D78(&mtx, pmtx);
    { Gfx *_g = D_800EACAC++; _g->w0 = 0xDA380003; _g->w1 = (u32)pmtx - 0x80000000; }
    { Gfx *_g = D_800EACAC++; _g->w0 = 0x01004008; _g->w1 = (u32)vtx; }
    { Gfx *_g = D_800EACAC++; _g->w0 = 0x06000204; _g->w1 = 0x00020406; }
}
