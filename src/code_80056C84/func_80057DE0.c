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

s32 func_8000EFB8(f32 *);

void func_80057DE0(GfxBuf *buf, s32 idx, f32 *p0, f32 *p1, s32 z) {
    f32 d[3];

    d[0] = p1[1] - p0[1];
    d[1] = -(p1[0] - p0[0]);
    d[2] = 0.0f;
    func_8000EFB8(d);

    buf->vtx[idx].z = z;
    buf->vtx[idx].x = (s16)(p0[0] + d[0] * 8.0f);
    buf->vtx[idx].y = (s16)(p0[1] + d[1] * 8.0f);
    buf->vtx[idx].flag = 0;
    idx++;

    buf->vtx[idx].x = (s16)(p0[0] + -d[0] * 8.0f);
    buf->vtx[idx].y = (s16)(p0[1] + -d[1] * 8.0f);
    buf->vtx[idx].flag = 0;
    idx++;

    buf->vtx[idx].x = (s16)(p1[0] + -d[0] * 8.0f);
    buf->vtx[idx].y = (s16)(p1[1] + -d[1] * 8.0f);
    buf->vtx[idx].flag = 0;
    idx++;

    buf->vtx[idx].x = (s16)(p1[0] + d[0] * 8.0f);
    buf->vtx[idx].y = (s16)(p1[1] + d[1] * 8.0f);
    buf->vtx[idx].flag = 0;
}
