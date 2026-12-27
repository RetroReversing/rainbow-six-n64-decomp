#include "common_local_source_940597838118.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[0x38];
    s32 width;
    s32 height;
} ViewSize;

typedef struct {
    u8 pad0[0x54];
    u8 m54[0x48];
    f32 f9C;
    f32 fA0;
} ObjE304;

typedef struct {
    u8 pad0[0x9C];
    u8 m9C[0x48];
} ObjE300;

typedef struct {
    u8 pad0[0x30090];
    u8 m30090[0x48];
} State8F;

typedef struct {
    u8 pad0[0x7CFC];
    Gfx *gdl;
} StateE2;

void mtxMultiplyF(void *, void *, void *);
void floatMtxToFixed(void *, void *);
void updateCameraProjection(void *);
void setCameraClipPlanes(void *, f32, f32);
void *allocMatrix(void);

extern s32 D_8007C71C;
extern ObjE300 *gCurObj;
extern ObjE304 *gCurViewport;
extern State8F gRenderState;
extern StateE2 gWorld;
static inline Gfx *next_gdl(void) { return gWorld.gdl++; }

/* Applies a requested viewport size (its height may be overridden by D_8007C71C); when it differs from the current viewport, updates the projection and emits a G_MTX to the display list. */
void updateViewportProjection(ViewSize *size) {
    void *projMtx;
    Gfx *gdl;

    if (gCurViewport != NULL && gCurObj != NULL && size->height != 0) {
        if (D_8007C71C != 0) {
            size->height = D_8007C71C;
        }
        if ((f32)size->width != gCurViewport->f9C || (f32)size->height != gCurViewport->fA0) {
            setCameraClipPlanes(gCurViewport, (f32)size->width, (f32)size->height);
            updateCameraProjection(gCurViewport);
            mtxMultiplyF(gRenderState.m30090, gCurObj->m9C, gCurViewport->m54);
            projMtx = allocMatrix();
            floatMtxToFixed(gRenderState.m30090, projMtx);
            gdl = next_gdl();
            gdl->w0 = 0xDA380007;
            gdl->w1 = (u32)projMtx - 0x80000000;
        }
    }
}
