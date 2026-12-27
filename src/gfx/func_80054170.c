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

void *allocMatrix(void);
Vtx *allocVertices(s32);
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);
void applyMaterialState(void *, s32);
void guMtxIdent(void *);

extern u32 D_80084CD0;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern Gfx *gGfxPtr;

/* Draws a screen-space quad at (x, y), size w x h, with colour rN/gN/bN/aN at corner N, under an ortho projection with identity model matrix. */ void drawGradientQuad(s32 x, s32 y, s32 w, s32 h,
                   s32 r0, s32 g0, s32 b0, s32 a0,
                   s32 r1, s32 g1, s32 b1, s32 a1,
                   s32 r2, s32 g2, s32 b2, s32 a2,
                   s32 r3, s32 g3, s32 b3, s32 a3) {
    void *projMtx;
    void *modelMtx;
    Vtx *verts;
    Gfx *dl;

    applyMaterialState(&D_80084CD0, 1);
    projMtx = allocMatrix();
    guOrtho(projMtx, 0.0f, (f32)gScreenWidth, (f32)(-gScreenHeight), 0.0f, -1.0f, 1.0f, 1.0f);
    dl = gGfxPtr++;
    dl->w0 = 0xDA380007;
    dl->w1 = (u32)projMtx - 0x80000000;
    modelMtx = allocMatrix();
    guMtxIdent(modelMtx);
    dl = gGfxPtr++;
    dl->w0 = 0xDA380003;
    dl->w1 = (u32)modelMtx - 0x80000000;
    verts = allocVertices(4);
    verts[0].ob[0] = x;
    verts[0].ob[1] = -y;
    verts[0].ob[2] = 0;
    verts[1].ob[0] = x + w;
    verts[1].ob[1] = -y;
    verts[1].ob[2] = 0;
    verts[2].ob[0] = x + w;
    verts[0].cn[0] = r0;
    verts[0].cn[1] = g0;
    verts[0].cn[2] = b0;
    verts[0].cn[3] = a0;
    verts[1].cn[0] = r1;
    verts[1].cn[1] = g1;
    verts[1].cn[2] = b1;
    verts[1].cn[3] = a1;
    verts[2].cn[0] = r2;
    verts[2].cn[1] = g2;
    verts[2].cn[2] = b2;
    verts[2].cn[3] = a2;
    verts[3].cn[0] = r3;
    verts[3].cn[1] = g3;
    verts[3].cn[2] = b3;
    verts[3].cn[3] = a3;
    verts[2].ob[1] = -(y + h);
    verts[2].ob[2] = 0;
    verts[3].ob[0] = x;
    verts[3].ob[1] = -(y + h);
    verts[3].ob[2] = 0;
    dl = gGfxPtr++;
    dl->w0 = 0x01004008;
    dl->w1 = (u32)verts;
    dl = gGfxPtr++;
    dl->w0 = 0x07000204;
    dl->w1 = 0x00000406;
}
