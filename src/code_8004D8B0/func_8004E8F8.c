#include "common_local_source_940597839141.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800B4A20;
s32 getCurrentSceneObj();
s32 func_80043ACC();
s32 setRenderFlag();
extern char gRenderState[];

void hideSaveMenu(void) {
    setRenderFlag(6, 0);
    setRenderFlag(7, 0);
    setRenderFlag(0xA, 0);
    setRenderFlag(0xB, 0);
    setRenderFlag(2, 0);
    func_80043ACC(getCurrentSceneObj(), D_800B4A20);
    D_800B4A20 = 0;
}
