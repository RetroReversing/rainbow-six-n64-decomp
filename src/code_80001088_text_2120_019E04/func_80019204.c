#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gTaskList;
s32 taskListRemove();
s32 func_8001D840();
s32 func_8001D904();
extern char gRenderState[];

void func_80019204(s32 arg0) {
    if (arg0 == gTaskList) {
        taskListRemove();
        func_8001D840();
        func_8001D904(gTaskList);
        return;
    }
    taskListRemove();
}

