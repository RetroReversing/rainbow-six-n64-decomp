#include "common_local_source_940597837892.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 active;
    u8 pad2[0x12];
    Vec3f vel;
    Vec3f pos;
    Vec3f tail;
} Obj;

extern f32 gFrameTime;

void func_80009738(Obj *arg0) {
    arg0->tail.x = arg0->pos.x - arg0->vel.x * 4.0;
    arg0->tail.y = arg0->pos.y - arg0->vel.y * 4.0;
    arg0->tail.z = arg0->pos.z - arg0->vel.z * 4.0;
    arg0->pos.x += arg0->vel.x * gFrameTime;
    arg0->pos.y += arg0->vel.y * gFrameTime;
    arg0->pos.z += arg0->vel.z * gFrameTime;
    if (arg0->pos.z < -420.0) {
        arg0->active = 0;
    }
}
