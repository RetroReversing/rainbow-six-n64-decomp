#include "common_local_source_940597837848.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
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

void *allocMatrix();
Vtx *allocVertices();
void loadTexPalette();
void loadTexImage();
void mtxCopy();
void mtxMultiply3x3();
void setRotationZ(f32 *, f32);
void setMatrixTranslation(f32 *, f32, f32, f32);
void floatMtxToFixed();
u8 *getTexTable();

extern u8 *gCurObj;
extern Gfx *gGfxPtr;

/* Draws a textured quad at pos scaled by scale, rotated about Z by angleZ (if nonzero) on top of the current object's matrix; queues the RSP commands. */ void drawObjTexQuad(s32 texIndex, Vec3f *pos, f32 *scale, f32 angleZ) {
    f32 sp10[16];
    f32 rotMtx[16];
    f32 modelMtx[16];
    s32 halfW;
    s32 halfH;
    u8 *texTable;
    u8 *texEntry;
    Vtx *verts;
    void *mtxSlot;
    Gfx *dl;

    texTable = getTexTable(texIndex, pos, scale);
    texEntry = texTable + ((texIndex & 0xFF) * 8 + 8);
    loadTexPalette(texTable + *(s16 *)(texTable + 6), texTable[0]);
    loadTexImage(texTable + *(s16 *)(texEntry + 2), texEntry[6], texEntry[7], texTable[0]);
    halfW = (s32)((f32)texEntry[1] * scale[0]);
    halfH = (s32)((f32)texEntry[7] * scale[1]);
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
    if (angleZ != 0.0) {
        setRotationZ(rotMtx, angleZ);
        mtxMultiply3x3(modelMtx, rotMtx, gCurObj + 0xDC);
        setMatrixTranslation(modelMtx, pos->x, pos->y, pos->z);
    } else {
        mtxCopy(modelMtx, gCurObj + 0xDC);
        setMatrixTranslation(modelMtx, pos->x, pos->y, pos->z);
    }
    mtxSlot = allocMatrix();
    floatMtxToFixed(modelMtx, mtxSlot);
    dl = gGfxPtr++;
    dl->w0 = 0xDA380003;
    dl->w1 = (u32)mtxSlot - 0x80000000;
    dl = gGfxPtr++;
    dl->w0 = 0x01004008;
    dl->w1 = (u32)verts;
    dl = gGfxPtr++;
    dl->w0 = 0x06000204;
    dl->w1 = 0x00020406;
}
