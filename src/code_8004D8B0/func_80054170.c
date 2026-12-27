#include "common_local_source_940597839240.h"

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

void *func_8001453C(void);
Vtx *func_80014604(s32);
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);
void func_80014F64(void *, s32);
void guMtxIdent(void *);

extern u32 D_80084CD0;
extern s32 D_800E0F1C;
extern s32 D_800E601C;
extern Gfx *D_800EACAC;

void func_80054170(s32 arg0, s32 arg1, s32 arg2, s32 arg3,
                   s32 r0, s32 g0, s32 b0, s32 a0,
                   s32 r1, s32 g1, s32 b1, s32 a1,
                   s32 r2, s32 g2, s32 b2, s32 a2,
                   s32 r3, s32 g3, s32 b3, s32 a3) {
    void *mtx;
    void *mtx2;
    Vtx *vtx;
    Gfx *pkt;

    func_80014F64(&D_80084CD0, 1);
    mtx = func_8001453C();
    guOrtho(mtx, 0.0f, (f32)D_800E0F1C, (f32)(-D_800E601C), 0.0f, -1.0f, 1.0f, 1.0f);
    pkt = D_800EACAC++;
    pkt->w0 = 0xDA380007;
    pkt->w1 = (u32)mtx - 0x80000000;
    mtx2 = func_8001453C();
    guMtxIdent(mtx2);
    pkt = D_800EACAC++;
    pkt->w0 = 0xDA380003;
    pkt->w1 = (u32)mtx2 - 0x80000000;
    vtx = func_80014604(4);
    vtx[0].ob[0] = arg0;
    vtx[0].ob[1] = -arg1;
    vtx[0].ob[2] = 0;
    vtx[1].ob[0] = arg0 + arg2;
    vtx[1].ob[1] = -arg1;
    vtx[1].ob[2] = 0;
    vtx[2].ob[0] = arg0 + arg2;
    vtx[0].cn[0] = r0;
    vtx[0].cn[1] = g0;
    vtx[0].cn[2] = b0;
    vtx[0].cn[3] = a0;
    vtx[1].cn[0] = r1;
    vtx[1].cn[1] = g1;
    vtx[1].cn[2] = b1;
    vtx[1].cn[3] = a1;
    vtx[2].cn[0] = r2;
    vtx[2].cn[1] = g2;
    vtx[2].cn[2] = b2;
    vtx[2].cn[3] = a2;
    vtx[3].cn[0] = r3;
    vtx[3].cn[1] = g3;
    vtx[3].cn[2] = b3;
    vtx[3].cn[3] = a3;
    vtx[2].ob[1] = -(arg1 + arg3);
    vtx[2].ob[2] = 0;
    vtx[3].ob[0] = arg0;
    vtx[3].ob[1] = -(arg1 + arg3);
    vtx[3].ob[2] = 0;
    pkt = D_800EACAC++;
    pkt->w0 = 0x01004008;
    pkt->w1 = (u32)vtx;
    pkt = D_800EACAC++;
    pkt->w0 = 0x07000204;
    pkt->w1 = 0x00000406;
}
