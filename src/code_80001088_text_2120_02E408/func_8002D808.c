#include "common_local_source_940597838540.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x10];
    u8 unk1C[0x98];
    f32 minX;    /* 0xB4 */
    f32 minY;    /* 0xB8 */
    u8 padBC[0x4];
    f32 maxX;    /* 0xC0 */
    f32 maxY;    /* 0xC4 */
    u8 padC8[0x634];
    f32 m6FC;    /* 0x6FC */
    u8 pad700[0x4C];
    s32 m74C;    /* 0x74C */
    u8 pad750[0x8];
    s32 m758;    /* 0x758 */
} Obj;

extern s32 func_8002DAB8(Obj *);
extern f32 func_8000EEF0(Obj *, Obj *);
extern s32 func_800258D8(Obj *, f32 *, f32 *, f32 *, f32 *);
extern void func_8002D4D0(f32 *, Obj *, f32);
extern void func_80035F3C(Obj *, Obj *, void *, s32, f64);
extern s32 D_80083C30;
extern Obj *D_800C4800[];

s32 func_8002D808(Obj *arg0, Obj *arg1) {
    f32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[3];
    f32 sp58[3];
    s32 i;
    s32 rotated;
    Obj *ref;
    Obj *obj;

    if (arg0->m74C != 1) {
        return 0;
    }
    ref = arg0;
    if (arg1 != NULL) {
        ref = arg1;
    }
    sp18[0] = arg0->minX + arg0->x;
    sp18[1] = arg0->maxY + arg0->y;
    sp18[2] = arg0->z;
    sp28[0] = arg0->maxX + arg0->x;
    sp28[1] = arg0->maxY + arg0->y;
    sp28[2] = arg0->z;
    sp38[0] = arg0->maxX + arg0->x;
    sp38[1] = arg0->minY + arg0->y;
    sp38[2] = arg0->z;
    sp48[0] = arg0->minX + arg0->x;
    sp48[1] = arg0->minY + arg0->y;
    sp48[2] = arg0->z;
    sp58[0] = 0.0f;
    sp58[1] = 0.0f;
    sp58[2] = 1.0f;
    rotated = 0;
    for (i = 0; i < D_80083C30; i++) {
        obj = D_800C4800[i];
        if (obj->m74C == 1) {
            continue;
        }
        if (obj->m74C == 2) {
            continue;
        }
        if ((~obj->m758 & 1) != 0) {
            continue;
        }
        if (func_8002DAB8(obj) != 0) {
            continue;
        }
        if (func_8000EEF0(ref, obj) > 304.8) {
            continue;
        }
        if (rotated == 0) {
            func_8002D4D0(sp18, arg0, arg0->m6FC);
            rotated = 1;
            func_8002D4D0(sp28, arg0, arg0->m6FC);
            func_8002D4D0(sp38, arg0, arg0->m6FC);
            func_8002D4D0(sp48, arg0, arg0->m6FC);
        }
        if (func_800258D8(obj, sp18, sp28, sp48, sp58) != 0) {
            func_80035F3C(obj, arg0, arg0->unk1C, 4, 762.0);
            return i + 1;
        }
        if (func_800258D8(obj, sp28, sp38, sp48, sp58) != 0) {
            func_80035F3C(obj, arg0, arg0->unk1C, 4, 762.0);
            return i + 1;
        }
    }
    return 0;
}
