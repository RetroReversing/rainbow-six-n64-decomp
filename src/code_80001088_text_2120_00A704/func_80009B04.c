#include "common_local_source_940597837896.h"

typedef struct {
    u8 pad0[0x18];
    f32 m18; f32 m1C; f32 m20;
    f32 m24; f32 m28; f32 m2C;
    f32 m30; f32 m34; f32 m38;
    f32 m3C; f32 m40; f32 m44;
    s16 m48; s16 m4A; s16 m4C;
    s16 m4E; s16 m50; s16 m52;
} Obj;

extern f32 func_80012B70(f32);
extern f32 func_80012BA0(f32);
extern s32 func_8001983C(s32);

void func_80009B04(Obj *obj) {
    f32 dx;
    f32 dy;
    f32 dz;

    obj->m48 += 6;
    if (obj->m48 >= obj->m4E) {
        obj->m4E = func_8001983C(360);
        obj->m48 = func_8001983C(obj->m4E);
        obj->m24 = 0.0f;
        obj->m30 = obj->m18;
    }
    obj->m4A += 6;
    if (obj->m4A >= obj->m50) {
        obj->m50 = func_8001983C(360);
        obj->m4A = func_8001983C(obj->m50);
        obj->m28 = 0.0f;
        obj->m34 = obj->m1C;
    }
    obj->m4C += 6;
    if (obj->m4C >= obj->m52) {
        obj->m52 = func_8001983C(360);
        obj->m4C = func_8001983C(obj->m52);
        obj->m2C = 0.0f;
        obj->m38 = obj->m20;
    }
    dx = func_80012B70(obj->m48) * obj->m24;
    dy = func_80012BA0(obj->m4A) * obj->m28;
    dz = func_80012B70(obj->m4C) * obj->m2C;
    if (obj->m18 > obj->m3C && dx > 0.0) {
        obj->m30 -= 4.0;
    } else if (obj->m18 < obj->m3C && dx < 0.0) {
        obj->m30 += 4.0;
    }
    if (obj->m1C > obj->m40 && dy > 0.0) {
        obj->m34 -= 4.0;
    } else if (obj->m1C < obj->m40 && dy < 0.0) {
        obj->m34 += 4.0;
    }
    if (obj->m20 > obj->m44 && dz > 0.0) {
        obj->m38 -= 4.0;
    } else if (obj->m20 < obj->m44 && dz < 0.0) {
        obj->m38 += 4.0;
    }
    obj->m24 += (90.0 - obj->m24) / 30.0;
    obj->m28 += (90.0 - obj->m28) / 30.0;
    obj->m2C += (90.0 - obj->m2C) / 30.0;
    obj->m18 = obj->m30 + dx;
    obj->m1C = obj->m34 + dy;
    obj->m20 = obj->m38 + dz;
}
