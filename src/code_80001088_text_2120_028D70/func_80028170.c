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

extern f32 func_8000EDC8(f32 *);
extern Mesh *func_80021F50(s32);
extern GfxHdr D_80081630;
extern GfxHdr D_80081670;
extern s32 D_800816B0;

void func_80028170(Obj *arg0, Vec3f *arg1, s32 *arg2, f32 arg3) {
    f32 pad[3];
    f32 d[3];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    s32 i;
    Mesh *mesh;
    Vtx *vtx;
    s32 idx;
    s32 id;

    if (arg0->m20 != arg0->m24) {
        idx = D_800816B0;
        D_80081630.m2C = arg2[idx];
        D_800816B0 = (idx + 1) & 7;
        D_80081670.m2C = arg2[idx];
        return;
    }
    D_800816B0 = 0;
    if (arg0->m20->flags & 0x200) {
        arg0->m20 = &D_80081630;
    } else {
        arg0->m20 = &D_80081670;
    }
    D_80081630.m2C = arg2[D_800816B0];
    id = arg0->mC;
    D_80081670.m2C = arg2[D_800816B0];
    mesh = func_80021F50(id + 0x200000);
    for (i = 0, vtx = mesh->vtx; i < mesh->count; i++, vtx++) {
        vtx->alpha = 0;
        dx = vtx->x - arg1->x;
        if (dx < 0.0f) {
            dx = -dx;
        }
        d[0] = dx;
        if (!(dx > arg3)) {
            dy = vtx->y - arg1->y;
            if (dy < 0.0f) {
                dy = -dy;
            }
            d[1] = dy;
            if (!(dy > arg3)) {
                dz = vtx->z - arg1->z;
                if (dz < 0.0f) {
                    dz = -dz;
                }
                d[2] = dz;
                if (!(dz > arg3)) {
                    dist = func_8000EDC8(d);
                    if (!(dist > arg3)) {
                        vtx->alpha = (u8)(((arg3 - dist) / arg3) * 255.0f);
                    }
                }
            }
        }
    }
}
