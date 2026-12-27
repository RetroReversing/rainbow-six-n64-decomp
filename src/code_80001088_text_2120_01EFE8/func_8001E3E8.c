#include "common_local_source_940597838319.h"

void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void func_8000E698(void *, void *, void *);
void func_8001E9C4(void *);

extern s32 gPadMesgQueue;
extern u64 D_800B19C0[0x400];
extern s32 D_800B39D8;
extern s32 D_800E0F88;
extern s32 D_800B17E8;
extern s32 D_800B1808;
extern s32 D_800BF040;
extern s32 D_800B17E0;

void func_8001E3E8(void) {
    osCreateMesgQueue(&gPadMesgQueue, &D_800B39D8, 1);
    osCreateMesgQueue(&D_800E0F88, &D_800B17E8, 8);
    osCreateThread(&D_800B1808, 70, func_8001E9C4, NULL, D_800B19C0 + 0x400, 15);
    osStartThread(&D_800B1808);
    func_8000E698(&D_800BF040, &D_800B17E0, &D_800E0F88);
}
