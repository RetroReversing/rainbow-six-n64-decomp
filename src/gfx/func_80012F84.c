#include "common_local_source_940597838084.h"

void setCameraWordAtA4(char *, f32);
void setCameraScale(char *, f32);
void setCameraClipPlanes(void *, f32, f32);
s32 updateCameraProjection(s8 *);
s32 setViewportRect(s8 *, s32, s32, s32, s32);
extern u8 gRenderState[];

/* Takes the first free of five camera slots, sets its viewport rectangle and default projection and clears its flags, and returns it; returns NULL when all slots are in use. */ s8 *allocCamera(s32 vpX, s32 vpY, s32 vpW, s32 vpH) {
    s32 slotIdx;
    s32 one;
    s8 *cam;

    slotIdx = 0;
    one = 1;
    cam = gRenderState + 0x3D3E8;
loop_1:
    if (*(s32 *)cam != 0) {
        slotIdx += 1;
        cam += 0xC0;
        if (slotIdx >= 5) {
            return NULL;
        }
        goto loop_1;
    }
    *(s32 *)(cam + 8) = slotIdx;
    setViewportRect(cam, vpX, vpY, vpW, vpH);
    setCameraClipPlanes(cam, 20.0f, 9000.0f);
    setCameraWordAtA4(cam, 35.0f);
    setCameraWordAtA4(cam, 30.0f);
    setCameraScale(cam, 1.1f);
    *(s8 *)(cam + 0x50) = 0;
    *(s8 *)(cam + 0x51) = 0;
    *(s8 *)(cam + 0x52) = 0;
    *(s8 *)(cam + 0x53) = 0;
    *(s16 *)(cam + 4) = one;
    *(s16 *)(cam + 6) = one;
    *(s32 *)(cam + 0xB8) = 0;
    updateCameraProjection(cam);
    *(s32 *)cam = one;
    return cam;
}
