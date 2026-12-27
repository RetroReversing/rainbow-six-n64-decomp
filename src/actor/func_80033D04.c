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

f32 sinDeg(f32);
f32 cosDeg(f32);

/* Lays out two rows of 20 points running back from the object along its heading, 91.44 units apart.
 * Row a is placed from the heading (cached on first use), row b copies it with a fixed w of 14, and
 * the end position is reset to the object's position. */
void initSegmentRow(Obj *obj) {
    s32 i;

    if (obj->f708 == 0.0f && obj->f70C == 0.0f) {
        obj->f708 = cosDeg(obj->f6FC);
        obj->f70C = sinDeg(obj->f6FC);
    }
    for (i = 0; i < 20; i++) {
        obj->a[i].x = (-obj->f708 * 91.44) * (i + 1) + obj->pos.x;
        obj->a[i].y = (-obj->f70C * 91.44) * (i + 1) + obj->pos.y;
        obj->a[i].z = obj->pos.z;
        obj->a[i].w = (s32)obj->f6F8;
    }
    for (i = 0; i < 20; i++) {
        obj->b[i].w = 14;
        obj->b[i].x = obj->a[i].x;
        obj->b[i].y = obj->a[i].y;
        obj->b[i].z = obj->a[i].z;
    }
    obj->f6E0 = 0;
    obj->endPos.x = obj->pos.x;
    obj->endPos.y = obj->pos.y;
    obj->endPos.z = obj->pos.z;
}
