#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef f32 Mtx[4][4];

typedef struct {
    u8 pad0[0xA8];
} EntryA8;

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void mtxMultiplyF(Mtx *, Mtx *, Mtx *);
Mtx *allocMatrix(void);
void guOrtho(Mtx *, f32, f32, f32, f32, f32, f32, f32);
void setIdentityMtx(Mtx *);
void setMatrixScale(Mtx *, f32, f32, f32);
void buildEulerMatrix(Mtx *, f32, f32, f32);
void setMatrixTranslation(Mtx *, f32, f32, f32);
void floatMtxToFixed(Mtx *, Mtx *);
void applyMaterialState(void *, s32);
void drawObjIfVisible(EntryA8 *, s32);
extern EntryA8 gActorEntries[];
extern u8 D_80084D90[];
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern Gfx *gGfxPtr;

/* Draws gActorEntries[objIndex] at screen position (x, y), rotated by rotX/Y/Z and scaled by scale, under an ortho projection. */
void drawObjScreen(s32 objIndex, s32 x, s32 y, s32 rotX, s32 rotY, s32 rotZ, f32 scale) {
    Mtx sp20;
    Mtx sp60;
    Mtx spA0;
    Mtx spE0;
    Mtx sp120;
    Mtx *projMtx;
    Mtx *modelMtx;
    Gfx *dlProj;
    Gfx *dlModel;

    projMtx = allocMatrix();
    guOrtho(projMtx, 0.0f, gScreenWidth, -gScreenHeight, 0.0f, -10000.0f, 10000.0f, 1.0f);
    dlProj = gGfxPtr;
    gGfxPtr = dlProj + 1;
    dlProj->w0 = 0xDA380007;
    dlProj->w1 = (u32)projMtx - 0x80000000;
    setIdentityMtx(&sp20);
    buildEulerMatrix(&spA0, rotX, rotY, rotZ);
    setMatrixScale(&sp60, scale, scale, scale);
    setMatrixTranslation(&sp20, x, -y, 0.0f);
    mtxMultiplyF(&spE0, &sp60, &sp20);
    mtxMultiplyF(&sp120, &spA0, &spE0);
    modelMtx = allocMatrix();
    floatMtxToFixed(&sp120, modelMtx);
    dlModel = gGfxPtr;
    gGfxPtr = dlModel + 1;
    dlModel->w0 = 0xDA380003;
    dlModel->w1 = (u32)modelMtx - 0x80000000;
    applyMaterialState(D_80084D90, 1);
    drawObjIfVisible(&gActorEntries[objIndex], 0);
}

