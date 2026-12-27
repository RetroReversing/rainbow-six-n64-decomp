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

void func_8000B40C(Obj *arg0) {
    u8 sp10[0x40];
    f32 scale;
    void *mtx;

    if (gCurObj->id != arg0->id) {
        mtx = allocMatrix();
        if (gFrameCount & 1) {
            scale = arg0->scale * 1.5;
        } else {
            scale = arg0->scale;
        }
        mtxCopy(sp10, arg0->mat);
        mtxScale(sp10, scale, scale, scale);
        setMatrixTranslation(sp10, arg0->x, arg0->y, arg0->z);
        floatMtxToFixed(sp10, mtx);
        {
            Gfx *g = gGfxPtr++;
            g->w0 = 0xDA380003;
            g->w1 = (u32)((s32)mtx - 0x80000000);
        }
        drawObjIfVisible(&D_800814A0, 0);
    }
}
