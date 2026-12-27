#include "common_local_source_940597839141.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gSaveMenuObj;
s32 getCurrentSceneObj();
s32 unlinkSceneNode();
s32 setButtonSuppressed();
extern char gRenderState[];

/* Hides the save menu: un-suppresses its buttons, unlinks its object from the current scene and clears gSaveMenuObj. */ void hideSaveMenu(void) {
    setButtonSuppressed(6, 0);
    setButtonSuppressed(7, 0);
    setButtonSuppressed(0xA, 0);
    setButtonSuppressed(0xB, 0);
    setButtonSuppressed(2, 0);
    unlinkSceneNode(getCurrentSceneObj(), gSaveMenuObj);
    gSaveMenuObj = 0;
}
