#include "common_local_source_940597839265.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    f32 m[4][4];
} Mtx;

typedef struct {
    u8 pad0[4];
    f32 left;
    f32 bottom;
    u8 padC[4];
    f32 right;
    f32 top;
    u8 pad18[4];
    f32 sc_x0;
    f32 sc_y0;
    u8 pad24[4];
    f32 sc_x1;
    f32 sc_y1;
    u8 pad30[4];
    f32 tx;
    f32 ty;
    f32 sx;
    f32 sy;
    f32 rot;
} View;

extern Gfx *D_800EACAC;
void *func_8001453C(void);
void guOrtho(Mtx *, float, float, float, float, float, float, float);
void guRotate(Mtx *, f32, f32, f32, f32);
void guScale(Mtx *, f32, f32, f32);
void guTranslate(Mtx *, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void guMtxIdent(Mtx *);

void func_80056D98(View *arg0) {
    Mtx transMtx;
    Mtx scaleMtx;
    Mtx rotMtx;
    Mtx *mtx1;
    Mtx *mtx2;
    {
        Gfx *g = D_800EACAC++;
        g->w0 = 0xED000000 | (((s32)(arg0->sc_x0 * 4.0f) & 0xFFF) << 12) | ((s32)(arg0->sc_y0 * 4.0f) & 0xFFF);
        g->w1 = (((s32)(arg0->sc_x1 * 4.0f) & 0xFFF) << 12) | ((s32)(arg0->sc_y1 * 4.0f) & 0xFFF);
    }
    mtx1 = func_8001453C();
    guOrtho(mtx1, arg0->left, arg0->right, arg0->bottom, arg0->top, -1.0f, 1.0f, 1.0f);
    guScale(&scaleMtx, arg0->sx, arg0->sy, 1.0f);
    guRotate(&rotMtx, -arg0->rot, 0.0f, 0.0f, 1.0f);
    guTranslate(&transMtx, -arg0->tx, -arg0->ty, 0.0f);
    guMtxCatL(&scaleMtx, mtx1, mtx1);
    guMtxCatL(&rotMtx, mtx1, mtx1);
    guMtxCatL(&transMtx, mtx1, mtx1);
    {
        Gfx *g = D_800EACAC++;
        g->w0 = 0xDA380007;
        g->w1 = (u32)mtx1 - 0x80000000u;
    }
    mtx2 = func_8001453C();
    guMtxIdent(mtx2);
    {
        Gfx *g = D_800EACAC++;
        g->w0 = 0xDA380003;
        g->w1 = (u32)mtx2 - 0x80000000u;
    }
}
