#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

extern Gfx *gGfxPtr;
void *allocMatrix(void);
void guOrtho(Mtx *, float, float, float, float, float, float, float);
void guRotate(Mtx *, f32, f32, f32, f32);
void guScale(Mtx *, f32, f32, f32);
void guTranslate(Mtx *, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void guMtxIdent(Mtx *);

/* Sets up a view: emits the scissor rectangle for the view, then pushes a projection matrix that combines the ortho bounds with the view's scale, rotation and translation, and pushes an identity matrix after it. */
void applyViewTransform(View *view) {
    Mtx transMtx;
    Mtx scaleMtx;
    Mtx rotMtx;
    Mtx *projMtx;
    Mtx *identMtx;
    {
        Gfx *g = gGfxPtr++;
        g->w0 = 0xED000000 | (((s32)(view->sc_x0 * 4.0f) & 0xFFF) << 12) | ((s32)(view->sc_y0 * 4.0f) & 0xFFF);
        g->w1 = (((s32)(view->sc_x1 * 4.0f) & 0xFFF) << 12) | ((s32)(view->sc_y1 * 4.0f) & 0xFFF);
    }
    projMtx = allocMatrix();
    guOrtho(projMtx, view->left, view->right, view->bottom, view->top, -1.0f, 1.0f, 1.0f);
    guScale(&scaleMtx, view->sx, view->sy, 1.0f);
    guRotate(&rotMtx, -view->rot, 0.0f, 0.0f, 1.0f);
    guTranslate(&transMtx, -view->tx, -view->ty, 0.0f);
    guMtxCatL(&scaleMtx, projMtx, projMtx);
    guMtxCatL(&rotMtx, projMtx, projMtx);
    guMtxCatL(&transMtx, projMtx, projMtx);
    {
        Gfx *g = gGfxPtr++;
        g->w0 = 0xDA380007;
        g->w1 = (u32)projMtx - 0x80000000u;
    }
    identMtx = allocMatrix();
    guMtxIdent(identMtx);
    {
        Gfx *g = gGfxPtr++;
        g->w0 = 0xDA380003;
        g->w1 = (u32)identMtx - 0x80000000u;
    }
}

