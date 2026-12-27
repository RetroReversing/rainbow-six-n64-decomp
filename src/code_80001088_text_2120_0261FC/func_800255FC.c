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
extern s32 D_800E85A0[];
extern EntryC D_800EA030[][0x80];
extern Gfx * volatile D_800EACAC;

void func_8002528C(s32, Rect *, Gfx *);

void func_800255FC(s32 arg0) {
    s32 i;
    for (i = 0; i < D_800E85A0[arg0]; i++) {
        Gfx *g = D_800EACAC;
        EntryC *e = &D_800EA030[arg0][i];
        g->w0 = 0xDA380003;
        g->w1 = (u32)e->unk4 - 0x80000000;
        g[1].w0 = 0xED000000 | (((s32)(e->unk8->ulx * 4.0f) & 0xFFF) << 12) | ((s32)(e->unk8->uly * 4.0f) & 0xFFF);
        g[1].w1 = (((s32)(e->unk8->lrx * 4.0f) & 0xFFF) << 12) | ((s32)(e->unk8->lry * 4.0f) & 0xFFF);
        D_800EACAC = g + 1;
        D_800EACAC = g + 2;
        func_8002528C(e->unk0, e->unk8, g + 2);
    }
}
