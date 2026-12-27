#include "common_local_source_940597838438.h"

typedef struct {
    u8 pad0[0x4];
    s32 flags;
    u8 pad1[0xA0];
} Entry;

typedef struct {
    u8 pad0[0x14];
    Entry *entries;
    u8 pad1[0x4C];
    u8 *tris;
    u8 *verts;
} Scene;

void Vec3f_Sub(void *, void *, void *);
void *func_80026110(void *);
s32 func_800257E0(void *, void *, f32 *, s32);
s32 func_800258D8(s32, void *, void *, void *, f32 *);
extern Scene *D_8007E6A0;

void *func_8002771C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp18[4];
    f32 sp28[4];
    s16 *sp38[2];
    s32 count;
    s32 i;
    s16 *q;
    u8 *e;
    s32 r;
    u8 idx;
    s32 tmp;

    Vec3f_Sub(sp18, arg1, arg0);
    sp38[0] = func_80026110(arg0);
    sp38[1] = func_80026110(arg1);
    count = 2;
    if (sp38[0] == sp38[1]) {
        count = 1;
    }
    for (i = 0; i < count; i++) {
        if (*sp38[i] == -1) {
            continue;
        }
        q = sp38[i];
        do {
            e = D_8007E6A0->tris + ((*q & 0x7FFF) * 0x10);
            if (*(s16 *)e & arg3) {
                sp28[0] = *(f32 *)(D_8007E6A0->verts + *(s16 *)(e + 0xC) * 0xC);
                sp28[1] = *(f32 *)(D_8007E6A0->verts + *(s16 *)(e + 0xC) * 0xC + 4);
                sp28[2] = *(f32 *)(D_8007E6A0->verts + *(s16 *)(e + 0xC) * 0xC + 8);
                sp28[3] = (f32)*(s16 *)(e + 8);
                r = func_800257E0(arg0, sp18, sp28, arg2);
                if (r == 1) {
                    if (func_800258D8(arg2, D_8007E6A0->verts + *(s16 *)(e + 2) * 0xC, D_8007E6A0->verts + *(s16 *)(e + 4) * 0xC, D_8007E6A0->verts + *(s16 *)(e + 6) * 0xC, sp28) == r) {
                        idx = e[0xE];
                        if (idx != 0xFF) {
                            Entry *ent = &D_8007E6A0->entries[idx];
                            if (!(ent->flags & 2)) {
                                return e;
                            }
                        } else {
                            return e;
                        }
                    }
                }
            }
            tmp = *q;
            q += 1;
        } while (!(tmp & 0x8000));
    }
    return NULL;
}
