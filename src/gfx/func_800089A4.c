#include "common_local_source_940597837871.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct {
    u16 x, y, z, flag;
    s16 s, t;
    u8 r, g, b, a;
} Vtx;
typedef struct {
    u8 pad0[0x18];
    f32 angle;
    s32 pad1C;
    s32 x, y, z;
    u16 v0x, v0y, v0z;
    u16 v1x, v1y, v1z;
    u16 v2x, v2y, v2z;
} Obj;

void setRotationX(void *, f32);
void setMatrixTranslation(void *, s32, s32, s32);
void *allocMatrix(void);
Vtx *allocVertices(s32);
void floatMtxToFixed(void *, void *);
extern Gfx *gGfxPtr;

void drawGlassShard(Obj *shard) {
    f32 sp10[4][4];
    Vtx *vtx;
    void *mtx;
    Gfx *dl;

    /* Builds a triangle from the shard's three corners, tints it, and queues display-list commands that apply the shard's transform and draw it. */
    vtx = allocVertices(3);
    vtx[0].x = shard->v0x;
    vtx[0].y = shard->v0y;
    vtx[0].z = shard->v0z;
    vtx[1].x = shard->v1x;
    vtx[1].y = shard->v1y;
    vtx[1].z = shard->v1z;
    vtx[2].x = shard->v2x;
    vtx[2].y = shard->v2y;
    vtx[2].z = shard->v2z;
    vtx[0].r = 0x1E;
    vtx[0].g = 0x20;
    vtx[0].b = 0x1E;
    vtx[0].a = 0x80;
    vtx[1].r = 0x1E;
    vtx[1].g = 0x20;
    vtx[1].b = 0x1E;
    vtx[1].a = 0x80;
    vtx[2].r = 0x1E;
    vtx[2].g = 0x20;
    vtx[2].b = 0x1E;
    vtx[2].a = 0x80;
    setRotationX(sp10, shard->angle);
    setMatrixTranslation(sp10, shard->x, shard->y, shard->z);
    mtx = allocMatrix();
    floatMtxToFixed(sp10, mtx);
    dl = gGfxPtr++;
    dl->w0 = 0xDA380003;
    dl->w1 = (u32)mtx - 0x80000000;
    dl = gGfxPtr++;
    dl->w0 = 0x01003006;
    dl->w1 = (u32)vtx;
    dl = gGfxPtr++;
    dl->w0 = 0x05000204;
    dl->w1 = 0;
}
