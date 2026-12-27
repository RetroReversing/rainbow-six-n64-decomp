#include "common_local_source_940597837889.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx;

typedef struct {
    u8 pad0[0x20];
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    u8 c0[4];
    u8 c1[4];
} Arg;

Vtx *allocVertices(s32);
extern u32 D_7E310;
extern Gfx *gGfxPtr;

/* Writes three vertices for a colored triangle (the third is offset 4 units in z) and appends the display-list commands that load them and draw the triangle. */
void emitTriangleGfx(Arg *tri) {
    Vtx *verts = allocVertices(3);

    verts[0].ob[0] = (s16)tri->x0;
    verts[0].ob[1] = (s16)tri->y0;
    verts[0].ob[2] = (s16)tri->z0;
    verts[1].ob[0] = (s16)tri->x1;
    verts[1].ob[1] = (s16)tri->y1;
    verts[1].ob[2] = (s16)tri->z1;
    verts[2].ob[0] = (s16)tri->x1;
    verts[2].ob[1] = (s16)tri->y1;
    verts[2].ob[2] = (s16)(tri->z1 + 4.0f);

    verts[0].cn[0] = tri->c0[0];
    verts[0].cn[1] = tri->c0[1];
    verts[0].cn[2] = tri->c0[2];
    verts[0].cn[3] = tri->c0[3];
    verts[1].cn[0] = tri->c1[0];
    verts[1].cn[1] = tri->c1[1];
    verts[1].cn[2] = tri->c1[2];
    verts[1].cn[3] = tri->c1[3];
    verts[2].cn[0] = tri->c1[0];
    verts[2].cn[1] = tri->c1[1];
    verts[2].cn[2] = tri->c1[2];
    verts[2].cn[3] = tri->c1[3];

    {
        Gfx *_g = gGfxPtr++;
        _g->w0 = 0xDA380003;
        _g->w1 = (u32)&D_7E310;
    }
    {
        Gfx *_g = gGfxPtr++;
        _g->w0 = 0x01003006;
        _g->w1 = (u32)verts;
    }
    {
        Gfx *_g = gGfxPtr++;
        _g->w0 = 0x05000204;
        _g->w1 = 0;
    }
}
