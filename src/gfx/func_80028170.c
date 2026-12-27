#include "common_local_source_940597838444.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x20];
    s32 flags;
    u8 pad24[0x8];
    s32 m2C;
} GfxHdr;

typedef struct {
    u8 pad0[0xC];
    s32 mC;
    u8 pad10[0x10];
    GfxHdr *m20;
    GfxHdr *m24;
} Obj;

typedef struct {
    s16 x;       /* 0x0 */
    s16 y;       /* 0x2 */
    s16 z;       /* 0x4 */
    u8 pad6[0x9];
    u8 alpha;    /* 0xF */
} Vtx;

typedef struct {
    u16 count;   /* 0x0 */
    u8 pad2[0x6];
    Vtx vtx[1];  /* 0x8 */
} Mesh;

extern f32 vec3ApproxLen(f32 *);
extern Mesh *getTexTable(s32);
extern GfxHdr fadeHdrA;
extern GfxHdr fadeHdrB;
extern s32 fadeFrameIdx;

/* Fades a mesh by distance from a centre point. Steps the two fade headers through the per-frame levels in levels[] (8 entries), then sets each vertex alpha from its distance to center, fading to 0 at radius. */
void updateMeshFade(Obj *obj, Vec3f *center, s32 *levels, f32 radius) {
    f32 pad[3];
    f32 d[3];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    s32 i;
    Mesh *mesh;
    Vtx *vtx;
    s32 frameIdx;
    s32 texId;

    if (obj->m20 != obj->m24) {
        frameIdx = fadeFrameIdx;
        fadeHdrA.m2C = levels[frameIdx];
        fadeFrameIdx = (frameIdx + 1) & 7;
        fadeHdrB.m2C = levels[frameIdx];
        return;
    }
    fadeFrameIdx = 0;
    if (obj->m20->flags & 0x200) {
        obj->m20 = &fadeHdrA;
    } else {
        obj->m20 = &fadeHdrB;
    }
    fadeHdrA.m2C = levels[fadeFrameIdx];
    texId = obj->mC;
    fadeHdrB.m2C = levels[fadeFrameIdx];
    mesh = getTexTable(texId + 0x200000);
    for (i = 0, vtx = mesh->vtx; i < mesh->count; i++, vtx++) {
        vtx->alpha = 0;
        dx = vtx->x - center->x;
        if (dx < 0.0f) {
            dx = -dx;
        }
        d[0] = dx;
        if (!(dx > radius)) {
            dy = vtx->y - center->y;
            if (dy < 0.0f) {
                dy = -dy;
            }
            d[1] = dy;
            if (!(dy > radius)) {
                dz = vtx->z - center->z;
                if (dz < 0.0f) {
                    dz = -dz;
                }
                d[2] = dz;
                if (!(dz > radius)) {
                    dist = vec3ApproxLen(d);
                    if (!(dist > radius)) {
                        vtx->alpha = (u8)(((radius - dist) / radius) * 255.0f);
                    }
                }
            }
        }
    }
}
