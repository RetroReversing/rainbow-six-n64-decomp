#include "common_local_source_940597838424.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    f32 ulx;
    f32 uly;
    f32 pad8;
    f32 lrx;
    f32 lry;
} Rect;

typedef struct {
    s32 unk0;
    void *unk4;
    Rect *unk8;
} EntryC;
extern s32 gObjGroupCounts[];
extern EntryC gObjGroups[][0x80];
extern Gfx * volatile gGfxPtr;

void drawObjIfVisible(s32, Rect *, Gfx *);

/* Draws every object in one group: for each entry, a matrix load, a scissor from its rect (in quarter pixels) and the object's draw. */
void drawObjGroup(s32 group) {
    s32 idx;
    for (idx = 0; idx < gObjGroupCounts[group]; idx++) {
        Gfx *dl = gGfxPtr;
        EntryC *entry = &gObjGroups[group][idx];
        dl->w0 = 0xDA380003;
        dl->w1 = (u32)entry->unk4 - 0x80000000;
        dl[1].w0 = 0xED000000 | (((s32)(entry->unk8->ulx * 4.0f) & 0xFFF) << 12) | ((s32)(entry->unk8->uly * 4.0f) & 0xFFF);
        dl[1].w1 = (((s32)(entry->unk8->lrx * 4.0f) & 0xFFF) << 12) | ((s32)(entry->unk8->lry * 4.0f) & 0xFFF);
        gGfxPtr = dl + 1;
        gGfxPtr = dl + 2;
        drawObjIfVisible(entry->unk0, entry->unk8, dl + 2);
    }
}
