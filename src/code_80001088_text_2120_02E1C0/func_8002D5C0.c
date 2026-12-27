#include "common_local_source_940597838539.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0xA8];
    f32 minX;    /* 0xB4 */
    f32 minY;    /* 0xB8 */
    u8 padBC[0x4];
    f32 maxX;    /* 0xC0 */
    f32 maxY;    /* 0xC4 */
    u8 padC8[0x634];
    f32 m6FC;    /* 0x6FC */
    u8 pad700[0x4C];
    s32 m74C;    /* 0x74C */
} Obj;

extern s32 func_8002DAB8(Obj *);
extern f32 func_8000EEF0(Obj *, Obj *);
extern s32 func_800258D8(Obj *, f32 *, f32 *, f32 *, f32 *);
extern void func_8002D4D0(f32 *, Obj *, f32);
extern s32 D_80083C34;
extern Obj *D_800C1B90[];

s32 func_8002D5C0(Obj *arg0, Obj *arg1) {
    f32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[3];
    f32 sp58[3];
    s32 i;
    Obj *ref;
    Obj *obj;

    if (arg0->m74C == 1) {
        return 0;
    }
    if (arg0->m74C == 2) {
        return 0;
    }
    if (func_8002DAB8(arg0) != 0) {
        return 0;
    }
    ref = arg0;
    if (arg1 != NULL) {
        ref = arg1;
    }
    for (i = 0; i < D_80083C34; i++) {
        obj = D_800C1B90[i];
        if (func_8000EEF0(ref, obj) > 304.8) {
            continue;
        }
        sp18[0] = obj->minX + obj->x;
        sp18[1] = obj->maxY + obj->y;
        sp18[2] = obj->z;
        sp28[0] = obj->maxX + obj->x;
        sp28[1] = obj->maxY + obj->y;
        sp28[2] = obj->z;
        sp38[0] = obj->maxX + obj->x;
        sp38[1] = obj->minY + obj->y;
        sp38[2] = obj->z;
        sp48[0] = obj->minX + obj->x;
        sp48[1] = obj->minY + obj->y;
        sp48[2] = obj->z;
        sp58[0] = 0.0f;
        sp58[1] = 0.0f;
        sp58[2] = 1.0f;
        func_8002D4D0(sp18, obj, obj->m6FC);
        func_8002D4D0(sp28, obj, obj->m6FC);
        func_8002D4D0(sp38, obj, obj->m6FC);
        func_8002D4D0(sp48, obj, obj->m6FC);
        if (func_800258D8(ref, sp18, sp28, sp48, sp58) != 0) {
            return i + 1;
        }
        if (func_800258D8(ref, sp28, sp38, sp48, sp58) != 0) {
            return i + 1;
        }
    }
    return 0;
}
