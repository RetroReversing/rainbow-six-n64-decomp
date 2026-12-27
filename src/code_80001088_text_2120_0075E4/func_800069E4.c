#include "common_local_source_940597837849.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx;

void *func_8001453C(void);
Vtx *func_80014604(s32);
void func_80005460(void *, u8);
void func_800055A4(void *, u8, u8, u8);
void func_8000F8D8(f32 *, void *);
void func_80010008(f32 *, f32 *, void *);
void func_800108E8(f32 *, f32);
void func_80010D3C(f32 *, f32, f32, f32);
void func_80010D78(f32 *, void *);
u8 *func_80021F50(void);

extern u8 *D_8007E300;
extern Gfx *D_800EACAC;

void func_800069E4(s32 arg0, Vec3f *arg1, f32 *arg2, u8 *arg3, f32 arg4) {
    f32 sp10[16];
    f32 sp50[16];
    f32 sp90[16];
    s32 w;
    s32 h;
    u8 *base;
    u8 *entry;
    Vtx *vtx;
    void *mtx;
    Gfx *g;

    base = func_80021F50();
    entry = base + ((arg0 & 0xFF) * 8 + 8);
    func_80005460(base + *(s16 *)(base + 6), base[0]);
    func_800055A4(base + *(s16 *)(entry + 2), entry[6], entry[7], base[0]);
    w = (s32)((f32)entry[1] * arg2[0]);
    h = (s32)((f32)entry[7] * arg2[1]);
    vtx = func_80014604(4);
    vtx[0].ob[0] = -w;
    vtx[0].ob[1] = -h;
    vtx[0].ob[2] = 0;
    vtx[0].tc[0] = 0;
    vtx[0].tc[1] = 0;
    vtx[1].ob[0] = w;
    vtx[1].ob[1] = -h;
    vtx[1].ob[2] = 0;
    vtx[1].tc[0] = entry[1] << 5;
    vtx[1].tc[1] = 0;
    vtx[2].ob[0] = -w;
    vtx[2].ob[1] = h;
    vtx[2].ob[2] = 0;
    vtx[2].tc[0] = 0;
    vtx[2].tc[1] = entry[7] << 5;
    vtx[3].ob[0] = w;
    vtx[3].ob[1] = h;
    vtx[3].ob[2] = 0;
    vtx[3].tc[0] = entry[1] << 5;
    vtx[3].tc[1] = entry[7] << 5;
    vtx[0].cn[0] = arg3[0];
    vtx[1].cn[0] = arg3[0];
    vtx[2].cn[0] = arg3[0];
    vtx[3].cn[0] = arg3[0];
    vtx[0].cn[1] = arg3[1];
    vtx[1].cn[1] = arg3[1];
    vtx[2].cn[1] = arg3[1];
    vtx[3].cn[1] = arg3[1];
    vtx[0].cn[2] = arg3[2];
    vtx[1].cn[2] = arg3[2];
    vtx[2].cn[2] = arg3[2];
    vtx[3].cn[2] = arg3[2];
    vtx[0].cn[3] = arg3[3];
    vtx[1].cn[3] = arg3[3];
    vtx[2].cn[3] = arg3[3];
    vtx[3].cn[3] = arg3[3];
    if (arg4 != 0.0) {
        func_800108E8(sp50, arg4);
        func_80010008(sp90, sp50, D_8007E300 + 0xDC);
        func_80010D3C(sp90, arg1->x, arg1->y, arg1->z);
    } else {
        func_8000F8D8(sp90, D_8007E300 + 0xDC);
        func_80010D3C(sp90, arg1->x, arg1->y, arg1->z);
    }
    mtx = func_8001453C();
    func_80010D78(sp90, mtx);
    g = D_800EACAC++;
    g->w0 = 0xDA380003;
    g->w1 = (u32)mtx - 0x80000000;
    g = D_800EACAC++;
    g->w0 = 0x01004008;
    g->w1 = (u32)vtx;
    g = D_800EACAC++;
    g->w0 = 0x06000204;
    g->w1 = 0x00020406;
}
