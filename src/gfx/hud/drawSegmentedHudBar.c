#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0xA];
    s16 mask;
} ObjSub;

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[0x10C];
    ObjSub *sub;
    u8 pad118[0x5E4];
    f32 z;
    u8 pad700[0x48];
    s32 f748;
    s32 f74C;
    u8 pad750[0x8];
    u32 f758;
} Obj;

typedef struct {
    u8 pad0[0x25870];
    s32 step;
    u8 pad25874[0xF95C];
    Obj *objs[1];
} State8F;

typedef struct {
    u8 pad0[0x7CFC];
    Gfx *dl;
} StateE2;

typedef struct {
    s32 mask;
    u8 pad4[0x54];
    u8 r1, g1, b1, a1;
    u8 r0, g0, b0, a0;
    u8 r2, g2, b2, a2;
    u8 r3, g3, b3, a3;
    u8 r4, g4, b4, a4;
    u8 r5, g5, b5, a5;
    u8 flag70;
    u8 flag71;
    u8 pad72[2];
    s32 vtx;
    s32 c1;
    s32 c0;
    s32 c2;
    s32 c3;
    s32 c4;
    s32 c5;
} HudBar;

void clearCachedRenderRefs(void);
void drawTexEntry3D(s32, Vec3f *, Vec3f *, Vec3f *);
void gfxSetScissor(s32);
void applyMaterialState(void *, s32);
void applyViewTransform(void);

extern s32 gCurViewport;
extern s32 gActorCount;
extern u8 D_80084DD0[];
extern u8 D_80084DE0[];
extern u8 D_80084DF0[];
extern u8 D_80084E94[];
extern u8 D_80084ED4[];
extern s32 D_8008993C;
extern Vec3f D_8008EB30;
extern Vec3f D_8008EB3C;
extern s32 D_800B4EA0;
extern State8F gRenderState;
extern Gfx *gGfxPtr;

#define gDPSetPrimColor(pkt, m, l, r, g, b, a) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = 0xFA000000; \
    _g->w1 = (((u32)(r) & 0xFF) << 24) | (((u32)(g) & 0xFF) << 16) | (((u32)(b) & 0xFF) << 8) | ((u32)(a) & 0xFF); \
}

#define gSPVertex(pkt, v, n, v0) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = 0x01000000 | (((n) & 0xFF) << 12) | (((v0) + (n) & 0x7F) << 1); \
    _g->w1 = (u32)(v); \
}

#define gSPDisplayList(pkt, dl) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = 0xDE000000; \
    _g->w1 = (u32)(dl) - 0x80000000; \
}

/* Draws a HUD bar in segments: each of the six colour bands (c0..c5 are the vertex-count boundaries) is drawn with its own primitive colour scaled by alpha, using the bar's display list in batches. When flag70 is set it also draws a marker for each on-screen object that matches the bar's mask. */
void drawSegmentedHudBar(HudBar *bar, f32 alpha) {
    s32 i;
    s32 vtx;
    u8 *dl;

    if (alpha == 0.0f) {
        return;
    }
    applyViewTransform();
    vtx = bar->vtx;
    switch (D_800B4EA0) {
    case 2:
        dl = D_80084DD0;
        break;
    case 3:
        dl = D_80084DE0;
        break;
    case 4:
        dl = D_80084DF0;
        break;
    }
    applyMaterialState(D_80084E94, 1);

    gDPSetPrimColor(gGfxPtr++, 0, 0, bar->r0, bar->g0, bar->b0, (u32)((f32)bar->a0 * alpha));
    for (i = 0; i < bar->c0; i += D_800B4EA0) {
        gSPVertex(gGfxPtr++, vtx, D_800B4EA0, 0);
        gSPDisplayList(gGfxPtr++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(gGfxPtr++, 0, 0, bar->r1, bar->g1, bar->b1, (u32)((f32)bar->a1 * alpha));
    for (i = bar->c0; i < bar->c1; i += D_800B4EA0) {
        gSPVertex(gGfxPtr++, vtx, D_800B4EA0, 0);
        gSPDisplayList(gGfxPtr++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(gGfxPtr++, 0, 0, bar->r2, bar->g2, bar->b2, (u32)((f32)bar->a2 * alpha));
    for (i = bar->c1; i < bar->c2; i += D_800B4EA0) {
        gSPVertex(gGfxPtr++, vtx, D_800B4EA0, 0);
        gSPDisplayList(gGfxPtr++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(gGfxPtr++, 0, 0, bar->r3, bar->g3, bar->b3, (u32)((f32)bar->a3 * alpha));
    for (i = bar->c2; i < bar->c3; i += D_800B4EA0) {
        gSPVertex(gGfxPtr++, vtx, D_800B4EA0, 0);
        gSPDisplayList(gGfxPtr++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(gGfxPtr++, 0, 0, bar->r4, bar->g4, bar->b4, (u32)((f32)bar->a4 * alpha));
    for (i = bar->c3; i < bar->c4; i += D_800B4EA0) {
        gSPVertex(gGfxPtr++, vtx, D_800B4EA0, 0);
        gSPDisplayList(gGfxPtr++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(gGfxPtr++, 0, 0, bar->r5, bar->g5, bar->b5, (u32)((f32)bar->a5 * alpha));
    for (i = bar->c4; i < bar->c5; i += D_800B4EA0) {
        gSPVertex(gGfxPtr++, vtx, D_800B4EA0, 0);
        gSPDisplayList(gGfxPtr++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    if (bar->flag70 != 0) {
        Vec3f a;
        Vec3f b;
        Vec3f c;
        s32 idx;

        a = D_8008EB30;
        b = D_8008EB3C;
        c = D_8008EB30;
        idx = D_8008993C + 2;
        clearCachedRenderRefs();
        applyMaterialState(D_80084ED4, 1);
        for (i = 0; i < gActorCount; i++) {
            Obj *obj = gRenderState.objs[i];
            if (obj->sub != NULL && (obj->sub->mask & bar->mask) && ((obj->f74C == 0) & (((obj->f758 >> 2) ^ 1) & 1))) {
                s32 markerAlpha = 0x80;
                switch (obj->f748) {
                case 0:
                    if (bar->flag71 == 0) {
                        continue;
                    }
                    gDPSetPrimColor(gGfxPtr++, 0, 0, 0xFF, 0, 0, (u32)(alpha * 128.0f));
                    break;
                case 1:
                    if (bar->flag71 == 0) {
                        continue;
                    }
                    gDPSetPrimColor(gGfxPtr++, 0, 0, 0, 0, 0xFF, (u32)(alpha * 128.0f));
                    break;
                default:
                    gDPSetPrimColor(gGfxPtr++, 0, 0, 0xFF, 0xFF, 0xFF, (u32)((f32)markerAlpha * alpha));
                    break;
                }
                a.x = gRenderState.objs[i]->x;
                a.y = gRenderState.objs[i]->y;
                c.z = gRenderState.objs[i]->z + 90.0f;
                drawTexEntry3D(idx, &a, &b, &c);
            }
        }
    }
    gfxSetScissor(gCurViewport);
}

