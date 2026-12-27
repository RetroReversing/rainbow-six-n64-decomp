#include "common_local_source_940597839147.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int repairResultObj;
s32 getCurrentSceneObj();
s32 unlinkSceneNode();
s32 setButtonSuppressed();
extern char gRenderState[];

/* Re-enables buttons 6, 7, 10 and 11, then unlinks the pak repair result object from the current scene and clears it. */ void clearRepairResultObj(void) {
    setButtonSuppressed(6, 0);
    setButtonSuppressed(7, 0);
    setButtonSuppressed(0xA, 0);
    setButtonSuppressed(0xB, 0);
    unlinkSceneNode(getCurrentSceneObj(), repairResultObj);
    repairResultObj = 0;
}
