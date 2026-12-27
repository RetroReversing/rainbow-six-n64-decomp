#include "common_local_source_940597839246.h"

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
} Vtx_t;

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[0x2C];
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Mat;

#define OS_K0_TO_PHYSICAL(x) ((u32)(x) - 0x80000000)

#define PKT(g, a, b) { \
    Gfx *_g = (g)++; \
    _g->w0 = (u32)(a); \
    _g->w1 = (u32)(b); \
}

void vec3fNormalize(Vec3f *);
void *allocMatrix(void);
Vtx_t *allocVertices(s32);
void applyMaterialState(void *, s32);
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);
void guMtxIdent(void *);

extern Mat D_80084C90;
extern s8 D_80084CBC;
extern s8 D_80084CBD;
extern s8 D_80084CBE;
extern s8 D_80084CBF;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern Gfx *gGfxPtr;

/* Draws a solid-colour line segment as a screen-space quad, halfWidth pixels either side of the segment, with the given RGBA colour. */ /* Draws a solid-colour line segment as a screen-space quad, halfWidth pixels either side of the segment, with the given RGBA colour. */ void drawThickLine(s32 x0, s32 y0, s32 x1, s32 y1, s32 halfWidth, s32 colR, s32 colG, s32 colB, s32 colA) {
    void *projMtx;
    void *identMtx;
    Vec3f perp;
    Vtx_t *quad;

    D_80084C90.r = colR;
    D_80084C90.g = colG;
    D_80084C90.b = colB;
    D_80084C90.a = colA;
    applyMaterialState(&D_80084C90, 1);
    projMtx = allocMatrix();
    guOrtho(projMtx, 0.0f, (f32)gScreenWidth, (f32)(-gScreenHeight), 0.0f, -1.0f, 1.0f, 1.0f);
    PKT(gGfxPtr, 0xDA380007, OS_K0_TO_PHYSICAL(projMtx));
    identMtx = allocMatrix();
    guMtxIdent(identMtx);
    PKT(gGfxPtr, 0xDA380003, OS_K0_TO_PHYSICAL(identMtx));
    perp.x = y1 - y0;
    perp.y = x0 - x1;
    perp.z = 0.0f;
    vec3fNormalize(&perp);
    quad = allocVertices(4);
    quad[0].ob[0] = (f32)x0 + perp.x * (f32)halfWidth;
    quad[0].ob[1] = (f32)(-y0) + perp.y * (f32)halfWidth;
    quad[1].ob[0] = (f32)x0 + (-perp.x) * (f32)halfWidth;
    quad[1].ob[1] = (f32)(-y0) + (-perp.y) * (f32)halfWidth;
    quad[2].ob[0] = (f32)x1 + (-perp.x) * (f32)halfWidth;
    quad[2].ob[1] = (f32)(-y1) + (-perp.y) * (f32)halfWidth;
    quad[3].ob[0] = (f32)x1 + perp.x * (f32)halfWidth;
    quad[3].ob[1] = (f32)(-y1) + perp.y * (f32)halfWidth;
    PKT(gGfxPtr, 0x01004008, quad);
    PKT(gGfxPtr, 0x07000204, 0x00000406);
}
