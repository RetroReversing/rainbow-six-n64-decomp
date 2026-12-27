#include "common_local_source_940597839282.h"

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

void func_80005448(void);
void func_80006270(s32, Vec3f *, Vec3f *, Vec3f *);
void func_80013C30(void *);
void func_80014F64(void *, s32);
s32 func_80056D8C(s32 *);
void func_80056D98(s32 *);
f32 func_800581B8(Obj *, Node *, Vec3f *);

extern void *D_8007E304;
extern u8 D_80084F20[];
extern u8 D_80084F60[];
extern s32 D_80084FA0;
extern s32 D_80089938;
extern Vec3f D_8008EB48;
extern Vec3f D_8008EB54;
extern Gfx *D_800EACAC;

void func_800583E0(Panel *arg0, f32 arg1) {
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
    s32 base;

    if (arg0->obj == NULL) {
        return;
    }
    if (arg1 == 0.0f) {
        return;
    }
        func_80056D98(arg0->f0);
        vtx = arg0->vtx + arg0->startIdx;
        func_80014F64(D_80084F20, 1);
        { Gfx *_g = D_800EACAC++; _g->w0 = 0xFA000000; _g->w1 = (arg0->r << 24) | (arg0->g << 16) | (arg0->b << 8) | ((u32)(arg0->a * arg1) & 0xFF); }
        for (i = arg0->startIdx; i < arg0->endIdx; i += 4, vtx += 4) {
            if (vtx->flag & func_80056D8C(arg0->f0)) {
                { Gfx *_g = D_800EACAC++; _g->w0 = 0x01004008; _g->w1 = (u32)vtx; }
                { Gfx *_g = D_800EACAC++; _g->w0 = 0x07000204; _g->w1 = 0x00000406; }
            }
        }
        v1 = D_8008EB48;
        v2 = D_8008EB54;
        v3 = D_8008EB48;
        D_80084FA0 = (D_80084FA0 + 8) % 512;
        pos = &arg0->pos;
        func_80005448();
        func_80014F64(D_80084F60, 1);
        cur = arg0->first;
        info = &arg0->info;
        base = D_80089938;
        do {
            node = cur;
            p = pos;
            inf = info;
            if (node != arg0->obj->end) {
                cur = node->next;
                pos = &cur->pos;
                info = cur->info;
            }
            if ((arg0->f9 != 0 || node != arg0->obj->cur) && inf->type == 2 && (inf->mask & func_80056D8C(arg0->f0))) {
                icon = base + 4;
                if (node->f18 != 0) {
                    icon = base + 7;
                } else if (node->f14 == 0x18) {
                    icon = base + 5;
                }
                alpha = arg0->a;
                if (arg0->f8 != 0 && node == arg0->obj->cur) {
                    alpha = D_80084FA0;
                    if (alpha >= 0x100) {
                        alpha = 0x1FF - alpha;
                    }
                }
                { Gfx *_g = D_800EACAC++; _g->w0 = 0xFA000000; _g->w1 = 0xFFFFFF00 | (u32)(alpha * arg1); }
                v1.x = p->x;
                v1.y = p->y;
                v3.z = func_800581B8(arg0->obj, node, p);
                func_80006270(icon, &v1, &v2, &v3);
            }
        } while (node != arg0->obj->end);
        func_80013C30(D_8007E304);
}
