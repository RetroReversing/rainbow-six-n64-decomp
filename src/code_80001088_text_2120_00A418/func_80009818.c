#include "common_local_source_940597837893.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx;

typedef struct {
    u8 pad0[0x20];
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    u8 c0[4];
    u8 c1[4];
} Arg;

typedef struct {
    u8 pad0[0x9C];
    f32 x;
    u8 padA0[0xC];
    f32 y;
    u8 padB0[0xC];
    f32 z;
} Cam;

Vtx *func_80014604(s32);
extern u32 D_7E310;
extern Cam *D_8007E300;
extern Gfx *D_800EACAC;

void func_80009818(Arg *arg0) {
    Vtx *vtx = func_80014604(3);

    vtx[0].ob[0] = (s16)arg0->x0;
    vtx[0].ob[1] = (s16)arg0->y0;
    vtx[0].ob[2] = (s16)arg0->z0;
    vtx[1].ob[0] = (s16)arg0->x1;
    vtx[1].ob[1] = (s16)arg0->y1;
    vtx[1].ob[2] = (s16)arg0->z1;
    vtx[2].ob[0] = (s16)(arg0->x1 + D_8007E300->x * 4.0);
    vtx[2].ob[1] = (s16)(arg0->y1 + D_8007E300->y * 4.0);
    vtx[2].ob[2] = (s16)(arg0->z1 + D_8007E300->z * 4.0);

    vtx[0].cn[0] = arg0->c0[0];
    vtx[0].cn[1] = arg0->c0[1];
    vtx[0].cn[2] = arg0->c0[2];
    vtx[0].cn[3] = arg0->c0[3];
    vtx[1].cn[0] = arg0->c1[0];
    vtx[1].cn[1] = arg0->c1[1];
    vtx[1].cn[2] = arg0->c1[2];
    vtx[1].cn[3] = arg0->c1[3];
    vtx[2].cn[0] = arg0->c1[0];
    vtx[2].cn[1] = arg0->c1[1];
    vtx[2].cn[2] = arg0->c1[2];
    vtx[2].cn[3] = arg0->c1[3];

    {
        Gfx *_g = D_800EACAC++;
        _g->w0 = 0xDA380003;
        _g->w1 = (u32)&D_7E310;
    }
    {
        Gfx *_g = D_800EACAC++;
        _g->w0 = 0x01003006;
        _g->w1 = (u32)vtx;
    }
    {
        Gfx *_g = D_800EACAC++;
        _g->w0 = 0x05000204;
        _g->w1 = 0;
    }
}
