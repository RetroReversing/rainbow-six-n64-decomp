#include "common_local_source_940597838912.h"

typedef struct { u8 pad0[2]; s8 y; s8 x; } Pad;
typedef struct { u8 pad0[0x3100]; Pad *pad; } B;
typedef struct { s16 x; s16 y; } Rect;
typedef struct { Rect *rect; u8 pad4[4]; f32 *fp; } Gfx;
typedef struct { u8 pad[0x24]; s32 f24; f32 yaw; f32 pitch; f32 roll; } FnCam;
extern B D_800E2FB0;
extern Gfx *D_800848C4;
void func_80055668(s32, s16, s16, s32, s32, s32, f32);
void func_80042D48(void *arg0) {
    FnCam *c = arg0;
    c->yaw += D_800E2FB0.pad->x / 2;
    c->pitch += D_800E2FB0.pad->y / 2;
    if (c->yaw < 0.0f) {
        c->yaw += 360.0f;
    }
    if (c->pitch < 0.0f) {
        c->pitch += 360.0f;
    }
    if (c->yaw >= 360.0f) {
        c->yaw -= 360.0f;
    }
    if (c->pitch >= 360.0f) {
        c->pitch -= 360.0f;
    }
    func_80055668(c->f24, D_800848C4->rect->x, D_800848C4->rect->y, (s32)c->yaw, (s32)c->pitch, (s32)c->roll, *D_800848C4->fp);
}
