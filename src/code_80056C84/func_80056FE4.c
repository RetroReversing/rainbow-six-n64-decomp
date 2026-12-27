#include "common_local_source_940597839266.h"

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
} Arg0;

void func_80005448(void);
void func_80006270(s32, Vec3f *, Vec3f *, Vec3f *);
void func_80013C30(s32);
void func_80014F64(void *, s32);
void func_80056D98(void);

extern s32 D_8007E304;
extern s32 D_80083C30;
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
extern Gfx *D_800EACAC;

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

void func_80056FE4(Arg0 *arg0, f32 arg1) {
    s32 i;
    s32 vtx;
    u8 *dl;

    if (arg1 == 0.0f) {
        return;
    }
    func_80056D98();
    vtx = arg0->vtx;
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
    func_80014F64(D_80084E94, 1);

    gDPSetPrimColor(D_800EACAC++, 0, 0, arg0->r0, arg0->g0, arg0->b0, (u32)((f32)arg0->a0 * arg1));
    for (i = 0; i < arg0->c0; i += D_800B4EA0) {
        gSPVertex(D_800EACAC++, vtx, D_800B4EA0, 0);
        gSPDisplayList(D_800EACAC++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(D_800EACAC++, 0, 0, arg0->r1, arg0->g1, arg0->b1, (u32)((f32)arg0->a1 * arg1));
    for (i = arg0->c0; i < arg0->c1; i += D_800B4EA0) {
        gSPVertex(D_800EACAC++, vtx, D_800B4EA0, 0);
        gSPDisplayList(D_800EACAC++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(D_800EACAC++, 0, 0, arg0->r2, arg0->g2, arg0->b2, (u32)((f32)arg0->a2 * arg1));
    for (i = arg0->c1; i < arg0->c2; i += D_800B4EA0) {
        gSPVertex(D_800EACAC++, vtx, D_800B4EA0, 0);
        gSPDisplayList(D_800EACAC++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(D_800EACAC++, 0, 0, arg0->r3, arg0->g3, arg0->b3, (u32)((f32)arg0->a3 * arg1));
    for (i = arg0->c2; i < arg0->c3; i += D_800B4EA0) {
        gSPVertex(D_800EACAC++, vtx, D_800B4EA0, 0);
        gSPDisplayList(D_800EACAC++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(D_800EACAC++, 0, 0, arg0->r4, arg0->g4, arg0->b4, (u32)((f32)arg0->a4 * arg1));
    for (i = arg0->c3; i < arg0->c4; i += D_800B4EA0) {
        gSPVertex(D_800EACAC++, vtx, D_800B4EA0, 0);
        gSPDisplayList(D_800EACAC++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    gDPSetPrimColor(D_800EACAC++, 0, 0, arg0->r5, arg0->g5, arg0->b5, (u32)((f32)arg0->a5 * arg1));
    for (i = arg0->c4; i < arg0->c5; i += D_800B4EA0) {
        gSPVertex(D_800EACAC++, vtx, D_800B4EA0, 0);
        gSPDisplayList(D_800EACAC++, dl);
        vtx += D_800B4EA0 * 0x10;
    }

    if (arg0->flag70 != 0) {
        Vec3f a;
        Vec3f b;
        Vec3f c;
        s32 idx;

        a = D_8008EB30;
        b = D_8008EB3C;
        c = D_8008EB30;
        idx = D_8008993C + 2;
        func_80005448();
        func_80014F64(D_80084ED4, 1);
        for (i = 0; i < D_80083C30; i++) {
            Obj *obj = gRenderState.objs[i];
            if (obj->sub != NULL && (obj->sub->mask & arg0->mask) && ((obj->f74C == 0) & (((obj->f758 >> 2) ^ 1) & 1))) {
                s32 alpha = 0x80;
                switch (obj->f748) {
                case 0:
                    if (arg0->flag71 == 0) {
                        continue;
                    }
                    gDPSetPrimColor(D_800EACAC++, 0, 0, 0xFF, 0, 0, (u32)(arg1 * 128.0f));
                    break;
                case 1:
                    if (arg0->flag71 == 0) {
                        continue;
                    }
                    gDPSetPrimColor(D_800EACAC++, 0, 0, 0, 0, 0xFF, (u32)(arg1 * 128.0f));
                    break;
                default:
                    gDPSetPrimColor(D_800EACAC++, 0, 0, 0xFF, 0xFF, 0xFF, (u32)((f32)alpha * arg1));
                    break;
                }
                a.x = gRenderState.objs[i]->x;
                a.y = gRenderState.objs[i]->y;
                c.z = gRenderState.objs[i]->z + 90.0f;
                func_80006270(idx, &a, &b, &c);
            }
        }
    }
    func_80013C30(D_8007E304);
}
