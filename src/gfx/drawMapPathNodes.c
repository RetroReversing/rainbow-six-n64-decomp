#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct { u8 pad0[4]; s16 flag; u8 pad6[0xA]; } Vtx;

typedef struct {
    u8 pad0[4];
    s32 mask;
    s32 type;
} NodeInfo;

typedef struct Node {
    Vec3f pos;
    u8 padC[8];
    s32 f14;
    s32 f18;
    u8 pad1C[4];
    struct Node *next;
    u8 pad24[4];
    NodeInfo *info;
} Node;

typedef struct {
    u8 pad0[0x4C];
    Node *cur;
    u8 pad50[4];
    Node *end;
} Obj;

typedef struct {
    s32 *f0;
    Obj *obj;
    u8 f8;
    u8 f9;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u8 padE[0xE];
    Vtx *vtx;
    s32 endIdx;
    s32 startIdx;
    Node *first;
    Vec3f pos;
    NodeInfo info;
} Panel;

void clearCachedRenderRefs(void);
void drawTexEntry3D(s32, Vec3f *, Vec3f *, Vec3f *);
void gfxSetScissor(void *);
void applyMaterialState(void *, s32);
s32 readMapObjFloorId(s32 *);
void applyViewTransform(s32 *);
f32 angleToNextMarker(Obj *, Node *, Vec3f *);

extern void *gCurViewport;
extern u8 D_80084F20[];
extern u8 D_80084F60[];
extern s32 gMapPulseTimer;
extern s32 markerIconBase;
extern Vec3f D_8008EB48;
extern Vec3f D_8008EB54;
extern Gfx *gGfxPtr;

/* Draws a map panel's path nodes as icons along the route, pulsing the current node's alpha, scaled by alphaScale. */
void drawMapPathNodes(Panel *panel, f32 alphaScale) {
    Vec3f v1;
    Vec3f v2;
    Vec3f v3;
    Vtx *vtx;
    s32 i;
    Node *cur;
    Node *node;
    Vec3f *pos;
    Vec3f *p;
    NodeInfo *info;
    NodeInfo *inf;
    s32 icon;
    s32 alpha;
    s32 baseIcon;

    if (panel->obj == NULL) {
        return;
    }
    if (alphaScale == 0.0f) {
        return;
    }
    applyViewTransform(panel->f0);
    vtx = panel->vtx + panel->startIdx;
    applyMaterialState(D_80084F20, 1);
    { Gfx *_g = gGfxPtr++; _g->w0 = 0xFA000000; _g->w1 = (panel->r << 24) | (panel->g << 16) | (panel->b << 8) | ((u32)(panel->a * alphaScale) & 0xFF); }
    for (i = panel->startIdx; i < panel->endIdx; i += 4, vtx += 4) {
        if (vtx->flag & readMapObjFloorId(panel->f0)) {
            { Gfx *_g = gGfxPtr++; _g->w0 = 0x01004008; _g->w1 = (u32)vtx; }
            { Gfx *_g = gGfxPtr++; _g->w0 = 0x07000204; _g->w1 = 0x00000406; }
        }
    }
    v1 = D_8008EB48;
    v2 = D_8008EB54;
    v3 = D_8008EB48;
    gMapPulseTimer = (gMapPulseTimer + 8) % 512;
    pos = &panel->pos;
    clearCachedRenderRefs();
    applyMaterialState(D_80084F60, 1);
    cur = panel->first;
    info = &panel->info;
    baseIcon = markerIconBase;
    do {
        node = cur;
        p = pos;
        inf = info;
        if (node != panel->obj->end) {
            cur = node->next;
            pos = &cur->pos;
            info = cur->info;
        }
        if ((panel->f9 != 0 || node != panel->obj->cur) && inf->type == 2 && (inf->mask & readMapObjFloorId(panel->f0))) {
            icon = baseIcon + 4;
            if (node->f18 != 0) {
                icon = baseIcon + 7;
            } else if (node->f14 == 0x18) {
                icon = baseIcon + 5;
            }
            alpha = panel->a;
            if (panel->f8 != 0 && node == panel->obj->cur) {
                alpha = gMapPulseTimer;
                if (alpha >= 0x100) {
                    alpha = 0x1FF - alpha;
                }
            }
            { Gfx *_g = gGfxPtr++; _g->w0 = 0xFA000000; _g->w1 = 0xFFFFFF00 | (u32)(alpha * alphaScale); }
            v1.x = p->x;
            v1.y = p->y;
            v3.z = angleToNextMarker(panel->obj, node, p);
            drawTexEntry3D(icon, &v1, &v2, &v3);
        }
    } while (node != panel->obj->end);
    gfxSetScissor(gCurViewport);
}
