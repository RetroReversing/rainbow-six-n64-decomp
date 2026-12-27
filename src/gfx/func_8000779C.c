#include "common_local_source_940597837854.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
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
typedef struct {
    u8 pad0[0x14];
    s32 id;
} Owner;
typedef struct {
    s32 tex;
    f32 scale;
    u8 pad8[4];
    Owner *owner;
    u8 mtx[0x40];
} Item;

void loadTexPalette(u8 *, u8);
void loadTexImage(u8 *, u8, u8, u8);
Vtx *allocVertices(s32);
void drawWithObjMaterial(void *, s32);
Bank *getTexTable(s32);

extern Item *gItems;
extern s32 gCurOwnerId;
extern u8 D_800871A0[];
extern s32 gItemCount;
extern Gfx *gGfxPtr;

/* Emits a textured quad display list for every item with a texture owned by the current owner. */
void drawItemSprites(void) {
    s32 index;
    Item *item;
    Bank *texTable;
    Entry *entry;
    s32 halfWidth;
    s32 halfHeight;
    Vtx *quad;

    drawWithObjMaterial(D_800871A0, 0);
    for (index = 0; index < gItemCount; index++) {
        item = &gItems[index];
        if (item->tex != 0 && item->owner->id == gCurOwnerId) {
            texTable = getTexTable(item->tex);
            entry = &texTable->entries[(u8)item->tex];
            loadTexPalette((u8 *)texTable + texTable->off6, texTable->fmt);
            loadTexImage((u8 *)texTable + entry->off2, entry->b6, entry->h, texTable->fmt);
            halfWidth = entry->w * item->scale;
            halfHeight = entry->h * item->scale;
            quad = allocVertices(4);
            quad[0].ob[0] = -halfWidth;
            quad[0].ob[1] = -halfHeight;
            quad[0].ob[2] = 0;
            quad[0].tc[0] = 0;
            quad[0].tc[1] = 0;
            quad[1].ob[0] = halfWidth;
            quad[1].ob[1] = -halfHeight;
            quad[1].ob[2] = 0;
            quad[1].tc[0] = entry->w << 5;
            quad[1].tc[1] = 0;
            quad[2].ob[0] = -halfWidth;
            quad[2].ob[1] = halfHeight;
            quad[2].ob[2] = 0;
            quad[2].tc[0] = 0;
            quad[2].tc[1] = entry->h << 5;
            quad[3].ob[0] = halfWidth;
            quad[3].ob[1] = halfHeight;
            quad[3].ob[2] = 0;
            quad[3].tc[0] = entry->w << 5;
            quad[3].tc[1] = entry->h << 5;
            { Gfx *_g = gGfxPtr++; _g->w0 = 0xDA380003; _g->w1 = (u32)item->mtx - 0x80000000; }
            { Gfx *_g = gGfxPtr++; _g->w0 = 0x01004008; _g->w1 = (u32)quad; }
            { Gfx *_g = gGfxPtr++; _g->w0 = 0x06000204; _g->w1 = 0x00020604; }
        }
    }
}
