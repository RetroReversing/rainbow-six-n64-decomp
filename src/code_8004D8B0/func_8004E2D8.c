#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gRepairResultObj;
s32 getCurrentSceneObj();
s32 func_80043ACC();
s32 setRenderFlag();
extern char gRenderState[];

void func_8004E2D8(void) {
    setRenderFlag(6, 0);
    setRenderFlag(7, 0);
    setRenderFlag(0xA, 0);
    setRenderFlag(0xB, 0);
    setRenderFlag(2, 0);
    func_80043ACC(getCurrentSceneObj(), gRepairResultObj);
    gRepairResultObj = 0;
}

