#include "common_local_source_940597839252.h"

extern unsigned char gRenderState[];
extern unsigned char D_800E2FB0[];

void setHudMapObjRect(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;
    f32 temp_fv1_2;

    temp_fv1 = 640.0f / (f32) *(s32 *)(gRenderState + 0x518EC);
    temp_ft0 = 480.0f / (f32) *(s32 *)(D_800E2FB0 + 0x306C);
    temp_ft3 = (f32) arg1;
    temp_ft2 = (f32) arg2;
    temp_fv1_2 = (temp_ft3 * temp_fv1) + (((f32) arg3 * temp_fv1) / 2.0f);
    temp_ft0_2 = (temp_ft2 * temp_ft0) + (((f32) arg4 * temp_ft0) / 2.0f);
    *(f32 *)((u8 *)arg0 + 0x1C) = temp_ft3;
    *(f32 *)((u8 *)arg0 + 0x20) = temp_ft2;
    *(f32 *)((u8 *)arg0 + 0x28) = (f32) (arg1 + arg3);
    *(f32 *)((u8 *)arg0 + 0x2C) = (f32) (arg2 + arg4);
    *(f32 *)((u8 *)arg0 + 0x14) = temp_ft0_2;
    *(f32 *)((u8 *)arg0 + 4) = (f32) -temp_fv1_2;
    *(f32 *)((u8 *)arg0 + 8) = (f32) -(480.0f - temp_ft0_2);
    *(f32 *)((u8 *)arg0 + 0x10) = (f32) (640.0f - temp_fv1_2);
}
