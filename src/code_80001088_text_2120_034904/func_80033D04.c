#include "common_local_source_940597838666.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} Item;

typedef struct {
    Vec3f pos;
    u8 padC[0x448];
    Item a[20];
    Item b[20];
    Vec3f endPos;
    s32 f6E0;
    u8 pad6E4[0x14];
    f32 f6F8;
    f32 f6FC;
    u8 pad700[8];
    f32 f708;
    f32 f70C;
} Obj;

f32 func_80012B70(f32);
f32 func_80012BA0(f32);

void func_80033D04(Obj *arg0) {
    s32 i;

    if (arg0->f708 == 0.0f && arg0->f70C == 0.0f) {
        arg0->f708 = func_80012BA0(arg0->f6FC);
        arg0->f70C = func_80012B70(arg0->f6FC);
    }
    for (i = 0; i < 20; i++) {
        arg0->a[i].x = (-arg0->f708 * 91.44) * (i + 1) + arg0->pos.x;
        arg0->a[i].y = (-arg0->f70C * 91.44) * (i + 1) + arg0->pos.y;
        arg0->a[i].z = arg0->pos.z;
        arg0->a[i].w = (s32)arg0->f6F8;
    }
    for (i = 0; i < 20; i++) {
        arg0->b[i].w = 14;
        arg0->b[i].x = arg0->a[i].x;
        arg0->b[i].y = arg0->a[i].y;
        arg0->b[i].z = arg0->a[i].z;
    }
    arg0->f6E0 = 0;
    arg0->endPos.x = arg0->pos.x;
    arg0->endPos.y = arg0->pos.y;
    arg0->endPos.z = arg0->pos.z;
}
