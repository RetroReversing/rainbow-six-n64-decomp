#include "common_local_source_940597838434.h"

typedef struct {
    u8 pad0[0x64];
    u8 *tris;
    u8 *verts;
} Scene;

typedef struct {
    u16 flags;
    s16 a2;
    s16 a4;
    s16 a6;
    s16 f8;
    u8 padA[2];
    s16 aC;
    u8 padE[2];
} Rec;

extern Scene *D_8007E6A0;
extern f64 D_8008A3B8;
s32 func_800257E0(f32 *, f32 *, f32 *, s32);
s32 func_800258D8(s32, void *, void *, void *, f32 *);
s16 *func_80026110(f32 *);

void *func_80026864(f32 *arg0, s32 arg1) {
    f32 sp18[4];
    f32 sp28[4];
    f32 sp38[4];
    f32 sp48[4];
    s16 *p;
    Rec *e;
    s32 r;
    s32 tmp;

    sp18[0] = arg0[0];
    sp18[1] = arg0[1];
    sp18[2] = arg0[2] + D_8008A3B8;
    sp28[0] = arg0[0];
    sp28[1] = arg0[1];
    sp28[2] = arg0[2];
    sp38[0] = 0.0f;
    sp38[1] = 0.0f;
    sp38[2] = sp28[2] - sp18[2];

    p = func_80026110(sp28);
    if (*p != -1) {
        do {
            e = (Rec *)(D_8007E6A0->tris + ((*p & 0x7FFF) * 0x10));
            if (e->flags & 1) {
                sp48[0] = *(f32 *)(D_8007E6A0->verts + e->aC * 0xC);
                sp48[1] = *(f32 *)(D_8007E6A0->verts + e->aC * 0xC + 4);
                sp48[2] = *(f32 *)(D_8007E6A0->verts + e->aC * 0xC + 8);
                sp48[3] = (f32)e->f8;
                r = func_800257E0(sp18, sp38, sp48, arg1);
                if (r == 1) {
                    if (func_800258D8(arg1, D_8007E6A0->verts + e->a2 * 0xC, D_8007E6A0->verts + e->a4 * 0xC, D_8007E6A0->verts + e->a6 * 0xC, sp48) == r) {
                        goto hit;
                    }
                }
            }
            tmp = *p;
            p += 1;
        } while (!(tmp & 0x8000));
    }
    return NULL;
hit:
    return e;
}
