#include "common_local_source_940597839131.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gRepairResultObj;
s32 getCurrentSceneObj();
s32 unlinkSceneNode();
s32 setButtonSuppressed();
extern char gRenderState[];

/* Closes the repair result screen: un-suppresses the menu buttons, unlinks the result node from the current scene and clears gRepairResultObj. */ void closeRepairResult(void) {
    setButtonSuppressed(6, 0);
    setButtonSuppressed(7, 0);
    setButtonSuppressed(0xA, 0);
    setButtonSuppressed(0xB, 0);
    setButtonSuppressed(2, 0);
    unlinkSceneNode(getCurrentSceneObj(), gRepairResultObj);
    gRepairResultObj = 0;
}
