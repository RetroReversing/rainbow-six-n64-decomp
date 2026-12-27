#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gTaskList;
extern int gTaskCount;
extern int D_800E0F18;
s32 spawnTask();
s32 func_8001D830();
s32 func_8001D904();
extern char gRenderState[];

void func_80018D60(s32 arg0, s32 arg1, s32 arg2) {
    gTaskList = 0;
    gTaskCount = 0;
    D_800E0F18 = spawnTask(0x100, arg2, arg0, 0, arg1);
    func_8001D830();
    func_8001D904(gTaskList);
}

