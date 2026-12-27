#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern void *getObjPart(void *, s16);
extern void func_8001A70C(void *, f32);
extern s32 gStatDifficulty;
extern f64 D_8008ABA0;
extern f64 D_8008ABA8;
extern char gRenderState[];

void func_8002F54C(void) {
    void *temp_v0;
    f32 f;

    temp_v0 = getObjPart(*(void **)(gRenderState + 0x350CC), *(s16 *)(gRenderState + 0x3D348));
    f = (f32) (((f64) (2 - gStatDifficulty) * D_8008ABA0) + D_8008ABA8);
    if (temp_v0 != NULL) {
        func_8001A70C(*(void **)((char *)temp_v0 + 0x44), f);
    }
}

