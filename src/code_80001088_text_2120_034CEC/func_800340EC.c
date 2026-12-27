#include "common_local_source_940597838669.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { f32 x, y; u8 pad[0x45C]; f32 prevX, prevY; } Actor;
f32 func_8000EEF0(void *, void *);
f32 func_80012B70(f32);
f32 func_80012BA0(f32);
f32 func_80012BFC(f32, f32);
Actor *func_80032C80(void *);
extern Vec4 D_800B3A70;

Vec4 *func_800340EC(Vec4 *arg0) {
    Actor *actor = func_80032C80(arg0);
    Vec4 *out;
    f32 x, y;

    if (func_8000EEF0(actor, arg0) <= 91.44) {
        out = &D_800B3A70;
        out->x = arg0->x;
        y = arg0->y;
    } else {
        f32 dx = actor->x - actor->prevX;
        f32 dy = actor->y - actor->prevY;
        f32 angle = func_80012BFC(dy, dx);
        if (angle >= 0.0f) angle += 180.0f; else angle += 180.0f;
        do { while (angle > 360.0f) {
            angle -= 360.0f;
        }
        dx = func_80012BA0(angle) * 91.44;
        dy = func_80012B70(angle) * 91.44; } while (0);
        x = actor->x + dx;
        out = &D_800B3A70;
        out->x = x;
        y = actor->y + dy;
    }
    D_800B3A70.z = 0.0f;
    D_800B3A70.w = 0.0f;
    D_800B3A70.y = y;
    return out;
}
