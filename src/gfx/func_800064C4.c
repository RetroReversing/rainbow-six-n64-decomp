#include "common_local_source_940597837847.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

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
} Vtx;

void *allocMatrix(void);
Vtx *allocVertices(s32);
void loadTexPalette(void *, u8);
void loadTexImage(void *, u8, u8, u8);
void buildEulerMatrix(f32 *, f32, f32, f32);
void setMatrixTranslation(f32 *, f32, f32, f32);
void floatMtxToFixed(f32 *, void *);
u8 *getTexTable(void);

extern Gfx *gGfxPtr;

/* Draws one textured quad at pos, rotated by rot and scaled by scale, tinted by tint; queues the RDP and RSP commands. */ void drawTexQuad(s32 texIndex, Vec3f *pos, f32 *scale, u8 *tint, Vec3f *rot) {
    f32 modelMtx[16];
    s32 halfW;
    s32 halfH;
    u8 *texTable;
    u8 *texEntry;
    Vtx *verts;
    void *mtxSlot;
    Gfx *dl;

    texTable = getTexTable();
    texEntry = texTable + ((texIndex & 0xFF) * 8 + 8);
    loadTexPalette(texTable + *(s16 *) (texTable + 6), texTable[0]);
    loadTexImage(texTable + *(s16 *) (texEntry + 2), texEntry[6], texEntry[7], texTable[0]);
    halfW = (s32) ((f32) texEntry[1] * scale[0]);
    halfH = (s32) ((f32) texEntry[7] * scale[1]);
    verts = allocVertices(4);
    verts[0].ob[0] = -halfW;
    verts[0].ob[1] = -halfH;
    verts[0].ob[2] = 0;
    verts[0].tc[0] = 0;
    verts[0].tc[1] = 0;
    verts[1].ob[0] = halfW;
    verts[1].ob[1] = -halfH;
    verts[1].ob[2] = 0;
    verts[1].tc[0] = texEntry[1] << 5;
    verts[1].tc[1] = 0;
    verts[2].ob[0] = -halfW;
    verts[2].ob[1] = halfH;
    verts[2].ob[2] = 0;
    verts[2].tc[0] = 0;
    verts[2].tc[1] = texEntry[7] << 5;
    verts[3].ob[0] = halfW;
    verts[3].ob[1] = halfH;
    verts[3].ob[2] = 0;
    verts[3].tc[0] = texEntry[1] << 5;
    verts[3].tc[1] = texEntry[7] << 5;
    verts[0].cn[0] = tint[0];
    verts[1].cn[0] = tint[0];
    verts[2].cn[0] = tint[0];
    verts[3].cn[0] = tint[0];
    verts[0].cn[1] = tint[1];
    verts[1].cn[1] = tint[1];
    verts[2].cn[1] = tint[1];
    verts[3].cn[1] = tint[1];
    verts[0].cn[2] = tint[2];
    verts[1].cn[2] = tint[2];
    verts[2].cn[2] = tint[2];
    verts[3].cn[2] = tint[2];
    verts[0].cn[3] = tint[3];
    verts[1].cn[3] = tint[3];
    verts[2].cn[3] = tint[3];
    verts[3].cn[3] = tint[3];
    buildEulerMatrix(modelMtx, rot->x, rot->y, rot->z);
    setMatrixTranslation(modelMtx, pos->x, pos->y, pos->z);
    mtxSlot = allocMatrix();
    floatMtxToFixed(modelMtx, mtxSlot);
    dl = gGfxPtr++;
    dl->w0 = 0xDA380003;
    dl->w1 = (u32) mtxSlot - 0x80000000;
    dl = gGfxPtr++;
    dl->w0 = 0x01004008;
    dl->w1 = (u32) verts;
    dl = gGfxPtr++;
    dl->w0 = 0x06000204;
    dl->w1 = 0x00020406;
}
