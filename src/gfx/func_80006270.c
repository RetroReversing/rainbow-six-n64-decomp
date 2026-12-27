#include "common_local_source_940597837846.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { s32 m[4][4]; } Mtx;
typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct {
    u8 pad0;
    u8 w;
    s16 off2;
    u8 pad4[2];
    u8 b6;
    u8 h;
} Entry;
typedef struct {
    u8 fmt;
    u8 pad1[5];
    s16 off6;
    Entry entries[1];
} Bank;

Bank *getTexTable(void);
void loadTexPalette(u8 *, u8);
void loadTexImage(u8 *, u8, u8, u8);
Vtx *allocVertices(s32);
void buildEulerMatrix(Mtx *, f32, f32, f32);
void setMatrixTranslation(Mtx *, f32, f32, f32);
Mtx *allocMatrix(void);
void floatMtxToFixed(Mtx *, Mtx *);
extern Gfx *gGfxPtr;

/* Queues a textured quad for one texture-table entry: uploads its palette and image, then pushes a transform matrix (scale, rotation, position) and four vertices as display list commands. */
void drawTexEntry3D(s32 texIndex, Vec3f *pos, Vec3f *scale, Vec3f *rot) {
    Mtx mtx;
    Bank *bank = getTexTable();
    Entry *entry = &bank->entries[(u8)texIndex];
    s32 halfW;
    s32 halfH;
    Vtx *vtx;
    Mtx *fixedMtx;
    loadTexPalette((u8 *)bank + bank->off6, bank->fmt);
    loadTexImage((u8 *)bank + entry->off2, entry->b6, entry->h, bank->fmt);
    halfW = entry->w * scale->x;
    halfH = entry->h * scale->y;
    vtx = allocVertices(4);
    vtx[0].ob[0] = -halfW;
    vtx[0].ob[1] = -halfH;
    vtx[0].ob[2] = 0;
    vtx[0].tc[0] = 0;
    vtx[0].tc[1] = 0;
    vtx[1].ob[0] = halfW;
    vtx[1].ob[1] = -halfH;
    vtx[1].ob[2] = 0;
    vtx[1].tc[0] = entry->w << 5;
    vtx[1].tc[1] = 0;
    vtx[2].ob[0] = -halfW;
    vtx[2].ob[1] = halfH;
    vtx[2].ob[2] = 0;
    vtx[2].tc[0] = 0;
    vtx[2].tc[1] = entry->h << 5;
    vtx[3].ob[0] = halfW;
    vtx[3].ob[1] = halfH;
    vtx[3].ob[2] = 0;
    vtx[3].tc[0] = entry->w << 5;
    vtx[3].tc[1] = entry->h << 5;
    vtx[3].cn[0] = vtx[2].cn[0] = vtx[1].cn[0] = vtx[0].cn[0] = 0xFF;
    vtx[3].cn[1] = vtx[2].cn[1] = vtx[1].cn[1] = vtx[0].cn[1] = 0xFF;
    vtx[3].cn[2] = vtx[2].cn[2] = vtx[1].cn[2] = vtx[0].cn[2] = 0xFF;
    vtx[3].cn[3] = vtx[2].cn[3] = vtx[1].cn[3] = vtx[0].cn[3] = 0xFF;
    buildEulerMatrix(&mtx, rot->x, rot->y, rot->z);
    setMatrixTranslation(&mtx, pos->x, pos->y, pos->z);
    fixedMtx = allocMatrix();
    floatMtxToFixed(&mtx, fixedMtx);
    { Gfx *_g = gGfxPtr++; _g->w0 = 0xDA380003; _g->w1 = (u32)fixedMtx - 0x80000000; }
    { Gfx *_g = gGfxPtr++; _g->w0 = 0x01004008; _g->w1 = (u32)vtx; }
    { Gfx *_g = gGfxPtr++; _g->w0 = 0x06000204; _g->w1 = 0x00020406; }
}
