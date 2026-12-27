#include "common_local_source_940597838373.h"

void osCreateMesgQueue(void *, s32, s32);
void *func_8001DCD8(s32);
void func_80022258(void *, void *, s32);
extern char gRenderState[];
extern s32 D_800E2FB0[];
extern char D_90230[];

void func_80021E20(void) {
    s32 sp10[10];
    s32 temp_s1;
    void *temp_v0;

    osCreateMesgQueue(gRenderState + 0x3D8A8, (s32) (D_800E2FB0 + 0x55B8 / 4), 1);
    func_80022258(sp10, D_90230, 0x10);
    temp_s1 = sp10[3];
    temp_s1 = (temp_s1 + 0xF) & ~0xF;
    temp_v0 = func_8001DCD8(temp_s1);
    *(void **) (gRenderState + 0x3008C) = temp_v0;
    func_80022258(temp_v0, D_90230, temp_s1);
    *(s32 *) (gRenderState + 0x325B8) = 0;
}
