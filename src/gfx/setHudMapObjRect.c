#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern unsigned char gRenderState[];
extern unsigned char gWorld[];

/* Places a HUD map object at x, y with size w x h, scaled from the 640x480 layout to the current screen; fills its corner and centre fields. */
void setHudMapObjRect(void *obj, s32 x, s32 y, s32 w, s32 h) {
    f32 scaleX;
    f32 scaleY;
    f32 fx;
    f32 fy;
    f32 centerX;
    f32 centerY;

    scaleX = 640.0f / (f32) *(s32 *)(gRenderState + 0x518EC);
    scaleY = 480.0f / (f32) *(s32 *)(gWorld + 0x306C);
    fx = (f32) x;
    fy = (f32) y;
    centerX = (fx * scaleX) + (((f32) w * scaleX) / 2.0f);
    centerY = (fy * scaleY) + (((f32) h * scaleY) / 2.0f);
    *(f32 *)((u8 *)obj + 0x1C) = fx;
    *(f32 *)((u8 *)obj + 0x20) = fy;
    *(f32 *)((u8 *)obj + 0x28) = (f32) (x + w);
    *(f32 *)((u8 *)obj + 0x2C) = (f32) (y + h);
    *(f32 *)((u8 *)obj + 0x14) = centerY;
    *(f32 *)((u8 *)obj + 4) = (f32) -centerX;
    *(f32 *)((u8 *)obj + 8) = (f32) -(480.0f - centerY);
    *(f32 *)((u8 *)obj + 0x10) = (f32) (640.0f - centerX);
}

