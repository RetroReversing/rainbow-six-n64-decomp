#include "common_local_source_940597838912.h"

typedef struct { u8 pad0[2]; s8 y; s8 x; } Pad;
typedef struct { u8 pad0[0x3100]; Pad *pad; } B;
typedef struct { s16 x; s16 y; } Rect;
typedef struct { Rect *rect; u8 pad4[4]; f32 *fp; } Gfx;
typedef struct { u8 pad[0x24]; s32 objIndex; f32 yaw; f32 pitch; f32 roll; } FnCam;
extern B D_800E2FB0;
extern Gfx *gDrawCtx;
void drawObjScreen(s32, s16, s16, s32, s32, s32, f32);

/* Per-frame update for a rotatable object preview: the pad stick turns yaw and pitch (half speed), the angles wrap to 0..360, then the object is drawn at the context's rect and scale. */
void drawRotatingPreview(void *preview) {
    FnCam *cam = preview;
    cam->yaw += D_800E2FB0.pad->x / 2;
    cam->pitch += D_800E2FB0.pad->y / 2;
    if (cam->yaw < 0.0f) {
        cam->yaw += 360.0f;
    }
    if (cam->pitch < 0.0f) {
        cam->pitch += 360.0f;
    }
    if (cam->yaw >= 360.0f) {
        cam->yaw -= 360.0f;
    }
    if (cam->pitch >= 360.0f) {
        cam->pitch -= 360.0f;
    }
    drawObjScreen(cam->objIndex, gDrawCtx->rect->x, gDrawCtx->rect->y, (s32)cam->yaw, (s32)cam->pitch, (s32)cam->roll, *gDrawCtx->fp);
}
