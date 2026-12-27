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

Model *func_80021F50(s32);

void func_800286BC(Obj *obj, s32 dr, s32 dg, s32 db) {
    Model *m;
    Vtx *v;
    s32 i;
    if (obj->flags & 1) {
        m = func_80021F50(obj->id + 0x200000);
        v = m->vtx;
        for (i = 0; i < m->count; i++, v++) {
            s32 r = v->r + dr;
            s32 g = v->g + dg;
            s32 b = v->b + db;
            if (r < 0) r = 0;
            if (r > 255) r = 255;
            if (g < 0) g = 0;
            if (g > 255) g = 255;
            if (b < 0) b = 0;
            if (b > 255) b = 255;
            v->r = r;
            v->g = g;
            v->b = b;
        }
    }
}
