#include "common_local_source_940597837918.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad00[0x18];
    f32 scale;
    u8 pad1C[0x04];
    s32 x;
    s32 y;
    s32 z;
    u8 pad2C[0x18];
    s32 id;
    void *mat;
} Obj;

typedef struct {
    u8 pad00[0x1A4];
    s32 id;
} Ctx;

void mtxCopy(void *, void *);
void *allocMatrix(void);
void mtxScale(void *, f32, f32, f32);
void setMatrixTranslation(void *, s32, s32, s32);
void floatMtxToFixed(void *, void *);
void drawObjIfVisible(void *, s32);
extern s32 gFrameCount;
extern Ctx *gCurObj;
extern s32 D_800814A0;
extern Gfx *gGfxPtr;

/* Draws a flickering effect: builds its transform, scaled by 1.5 on odd frames, pushes the matrix to the display list, then draws the effect's model unless it is the current object. */ void drawFlickerEffect(Obj *effect) {
    u8 scaleMtx[0x40];
    f32 scale;
    void *fixedMtx;

    if (gCurObj->id != effect->id) {
        fixedMtx = allocMatrix();
        if (gFrameCount & 1) {
            scale = effect->scale * 1.5;
        } else {
            scale = effect->scale;
        }
        mtxCopy(scaleMtx, effect->mat);
        mtxScale(scaleMtx, scale, scale, scale);
        setMatrixTranslation(scaleMtx, effect->x, effect->y, effect->z);
        floatMtxToFixed(scaleMtx, fixedMtx);
        {
            Gfx *dl = gGfxPtr++;
            dl->w0 = 0xDA380003;
            dl->w1 = (u32)((s32)fixedMtx - 0x80000000);
        }
        drawObjIfVisible(&D_800814A0, 0);
    }
}
