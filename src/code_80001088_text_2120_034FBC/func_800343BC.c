#include "common_local_source_940597838672.h"

void func_80030F90(void *);
void *func_80030FE8(void *);
s32 func_800308D0(void *);
s32 func_80030F14(void *, f32 *);
s32 func_800331C8(void *);
s32 func_80033290(void *);
extern f64 D_8008AC98;
extern char gRenderState[];

void func_800343BC(void *arg0) {
    f32 sp10[4];

    switch (*(s32 *)((char *)arg0 + 0x2C0)) {
    case 0:
        sp10[0] = (*(f32 *)(gRenderState + 0x3D7F8) + *(f32 *)(gRenderState + 0x3D804)) / 2.0f;
        sp10[1] = (*(f32 *)(gRenderState + 0x3D7FC) + *(f32 *)(gRenderState + 0x3D808)) / 2.0f;
        sp10[2] = (*(f32 *)(gRenderState + 0x3D800) + *(f32 *)(gRenderState + 0x3D80C)) / 2.0f;
        sp10[3] = 0;
        sp10[0] = (f32) ((f64) sp10[0] + ((f64) *(s32 *)((char *)arg0 + 0x75C) * D_8008AC98));
        func_80030F90(arg0);
        func_80030F14(arg0, sp10);
        *(s32 *)((char *)arg0 + 0x2C0) = 1;
    case 1:
        if (func_80030FE8(arg0) != NULL) {
            func_800331C8(arg0);
            func_800308D0(arg0);
        } else {
            func_80033290(arg0);
            *(s32 *)((char *)arg0 + 0x2C0) = 2;
        }
        break;
    case 2:
        break;
    default:
        *(s32 *)((char *)arg0 + 0x2C0) = 0;
        break;
    }
}
