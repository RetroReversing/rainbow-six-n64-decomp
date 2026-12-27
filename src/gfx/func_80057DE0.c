#include "common_local_source_940597839271.h"

typedef struct {
    s16 x, y, z;
    u16 flag;
    s16 s, t;
    u8 r, g, b, a;
} Vtx;

typedef struct {
    u8 pad[0x1C];
    Vtx *vtx;
} GfxBuf;

s32 vec3fNormalize(f32 *);

/* Fills four vertices starting at idx with a quad 8 units wide on each side of the segment
 * p0-p1 (flat at depth z), using the segment's perpendicular as the offset direction. */
void buildLineQuad(GfxBuf *buf, s32 idx, f32 *p0, f32 *p1, s32 z) {
    f32 normal[3];

    normal[0] = p1[1] - p0[1];
    normal[1] = -(p1[0] - p0[0]);
    normal[2] = 0.0f;
    vec3fNormalize(normal);

    buf->vtx[idx].z = z;
    buf->vtx[idx].x = (s16)(p0[0] + normal[0] * 8.0f);
    buf->vtx[idx].y = (s16)(p0[1] + normal[1] * 8.0f);
    buf->vtx[idx].flag = 0;
    idx++;

    buf->vtx[idx].x = (s16)(p0[0] + -normal[0] * 8.0f);
    buf->vtx[idx].y = (s16)(p0[1] + -normal[1] * 8.0f);
    buf->vtx[idx].flag = 0;
    idx++;

    buf->vtx[idx].x = (s16)(p1[0] + -normal[0] * 8.0f);
    buf->vtx[idx].y = (s16)(p1[1] + -normal[1] * 8.0f);
    buf->vtx[idx].flag = 0;
    idx++;

    buf->vtx[idx].x = (s16)(p1[0] + normal[0] * 8.0f);
    buf->vtx[idx].y = (s16)(p1[1] + normal[1] * 8.0f);
    buf->vtx[idx].flag = 0;
}
