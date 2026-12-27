#include "common_local_source_940597838450.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[4];
    s32 id;
} Obj;

typedef struct {
    u8 pad0[0xC];
    u8 r, g, b, a;
} Vtx;

typedef struct {
    u16 count;
    u8 pad2[6];
    Vtx vtx[1];
} Model;

Model *getTexTable(s32);

/* Adds per-channel colour deltas to every vertex of an object's model, clamping each channel to 0-255. */
void tintObjectVertices(Obj *obj, s32 dr, s32 dg, s32 db) {
    Model *model;
    Vtx *vtx;
    s32 i;
    if (obj->flags & 1) {
        model = getTexTable(obj->id + 0x200000);
        vtx = model->vtx;
        for (i = 0; i < model->count; i++, vtx++) {
            s32 r = vtx->r + dr;
            s32 g = vtx->g + dg;
            s32 b = vtx->b + db;
            if (r < 0) r = 0;
            if (r > 255) r = 255;
            if (g < 0) g = 0;
            if (g > 255) g = 255;
            if (b < 0) b = 0;
            if (b > 255) b = 255;
            vtx->r = r;
            vtx->g = g;
            vtx->b = b;
        }
    }
}
