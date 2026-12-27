#include "common_local_source_940597838116.h"

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1C;
    u32 f20;
    u8 pad24[9];
    u8 f2D;
    u8 f2E;
    u8 f2F;
} Mat;

typedef struct {
    u8 pad0[0x8C];
    s32 f8C;
    s32 f90;
    s32 f94;
} Cfg;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

extern Mat D_8007E120;
extern Mat D_8007E220;
extern Mat D_8007E260;
extern Mat D_8007E2A0;
extern Cfg *gCurObj;
extern u32 gPrimColorRed;
extern void applyMaterialState(Mat *mat, void *arg1);

/* Draws mat with the material picked by the current object's mode flags (f94, f90, f8C): a substitute material, a copy with the render mode changed, or a red tint for the duration of the draw. */
void drawWithObjMaterial(Mat *mat, void *drawArg) {
    if (gCurObj->f94 != 0) {
        D_8007E260.f2D = gCurObj->f94;
        D_8007E220.f2D = gCurObj->f94;
        if (mat == &D_8007E120) {
            applyMaterialState(&D_8007E260, drawArg);
            return;
        }
        D_8007E220.f20 = mat->f20 & ~0x10000;
        if (mat->f0 & 0x8000) {
            D_8007E220.f18 = 0x404A50;
            D_8007E220.f2F = mat->f2F;
            D_8007E220.fC = mat->fC;
            D_8007E220.f14 = mat->fC;
        } else {
            D_8007E220.f18 = 0x443078;
            D_8007E220.fC = mat->fC;
            D_8007E220.f14 = mat->fC;
        }
        applyMaterialState(&D_8007E220, drawArg);
    } else if (gCurObj->f90 != 0) {
        D_8007E2A0.f20 = mat->f20 & ~0x10000;
        D_8007E2A0.f8 = mat->f8;
        D_8007E2A0.f10 = mat->f8;
        applyMaterialState(&D_8007E2A0, drawArg);
    } else if (gCurObj->f8C != 0) {
        u8 saved[4];
        Color *tint = (Color *)&gPrimColorRed;
        *(u32 *)saved = *(u32 *)tint;
        tint->r = 0x80;
        tint->g = 0;
        tint->b = 0;
        applyMaterialState(mat, drawArg);
        *(u32 *)tint = *(u32 *)saved;
    } else {
        applyMaterialState(mat, drawArg);
    }
}
