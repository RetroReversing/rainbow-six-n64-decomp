#include "common_local_source_940597838366.h"

void osCreateMesgQueue(void *, s32, s32);
void osStartThread(void *);
s32 func_8000E698();
s32 osCreateThread();
extern s32 D_8007E5A4;
extern char gRenderState[];
extern s32 func_800207DC;

void func_800209F0(void) {
    u32 *p;
    s32 i;
    void *temp_s0;
    void *temp_s1;

    i = 0;
    p = (u32 *)gRenderState;
    do {
        i += 1;
        p[0x518F0 / 4] &= 0xEFFFFFFF;
        p[0x518F0 / 4] &= 0xBFFFFFFF;
        p += 2;
    } while (i < 4);
    temp_s1 = gRenderState + 0x51938;
    osCreateMesgQueue(temp_s1, (s32) (gRenderState + 0x32920), 0xA);
    temp_s0 = gRenderState + 0x2E310;
    osCreateThread(temp_s0, 0xA, &func_800207DC, 0, gRenderState + 0x30530, 9);
    osStartThread(temp_s0);
    func_8000E698(gRenderState + 0x2FA10, gRenderState + 0x24400, temp_s1);
    D_8007E5A4 = 1;
}
