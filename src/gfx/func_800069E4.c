#include "common_local_source_940597837849.h"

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
void mtxCopy(f32 *, void *);
void mtxMultiply3x3(f32 *, f32 *, void *);
void setRotationZ(f32 *, f32);
void setMatrixTranslation(f32 *, f32, f32, f32);
void floatMtxToFixed(f32 *, void *);
u8 *getTexTable(void);

extern u8 *gCurObj;
extern Gfx *gGfxPtr;

/* Draws one texture table entry as a screen quad at pos, scaled by scale, rotated by angle when nonzero, and modulated by the four tint bytes. */ void drawTexEntryQuad(s32 entryIdx, Vec3f *pos, f32 *scale, u8 *tint, f32 angle) {
    f32 sp10[16];
    f32 sp50[16];
    f32 sp90[16];
    s32 halfW;
    s32 halfH;
    u8 *texTable;
    u8 *texEntry;
    Vtx *quad;
    void *posMtx;
    Gfx *g;

    texTable = getTexTable();
    texEntry = texTable + ((entryIdx & 0xFF) * 8 + 8);
    loadTexPalette(texTable + *(s16 *)(texTable + 6), texTable[0]);
    loadTexImage(texTable + *(s16 *)(texEntry + 2), texEntry[6], texEntry[7], texTable[0]);
    halfW = (s32)((f32)texEntry[1] * scale[0]);
    halfH = (s32)((f32)texEntry[7] * scale[1]);
    quad = allocVertices(4);
    quad[0].ob[0] = -halfW;
    quad[0].ob[1] = -halfH;
    quad[0].ob[2] = 0;
    quad[0].tc[0] = 0;
    quad[0].tc[1] = 0;
    quad[1].ob[0] = halfW;
    quad[1].ob[1] = -halfH;
    quad[1].ob[2] = 0;
    quad[1].tc[0] = texEntry[1] << 5;
    quad[1].tc[1] = 0;
    quad[2].ob[0] = -halfW;
    quad[2].ob[1] = halfH;
    quad[2].ob[2] = 0;
    quad[2].tc[0] = 0;
    quad[2].tc[1] = texEntry[7] << 5;
    quad[3].ob[0] = halfW;
    quad[3].ob[1] = halfH;
    quad[3].ob[2] = 0;
    quad[3].tc[0] = texEntry[1] << 5;
    quad[3].tc[1] = texEntry[7] << 5;
    quad[0].cn[0] = tint[0];
    quad[1].cn[0] = tint[0];
    quad[2].cn[0] = tint[0];
    quad[3].cn[0] = tint[0];
    quad[0].cn[1] = tint[1];
    quad[1].cn[1] = tint[1];
    quad[2].cn[1] = tint[1];
    quad[3].cn[1] = tint[1];
    quad[0].cn[2] = tint[2];
    quad[1].cn[2] = tint[2];
    quad[2].cn[2] = tint[2];
    quad[3].cn[2] = tint[2];
    quad[0].cn[3] = tint[3];
    quad[1].cn[3] = tint[3];
    quad[2].cn[3] = tint[3];
    quad[3].cn[3] = tint[3];
    if (angle != 0.0) {
        setRotationZ(sp50, angle);
        mtxMultiply3x3(sp90, sp50, gCurObj + 0xDC);
        setMatrixTranslation(sp90, pos->x, pos->y, pos->z);
    } else {
        mtxCopy(sp90, gCurObj + 0xDC);
        setMatrixTranslation(sp90, pos->x, pos->y, pos->z);
    }
    posMtx = allocMatrix();
    floatMtxToFixed(sp90, posMtx);
    g = gGfxPtr++;
    g->w0 = 0xDA380003;
    g->w1 = (u32)posMtx - 0x80000000;
    g = gGfxPtr++;
    g->w0 = 0x01004008;
    g->w1 = (u32)quad;
    g = gGfxPtr++;
    g->w0 = 0x06000204;
    g->w1 = 0x00020406;
}
