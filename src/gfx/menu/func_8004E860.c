#include "common_local_source_940597839140.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gSaveMenuObj;
s32 getCurrentSceneObj();
s32 nodeListAppend();
s32 setButtonSuppressed();
s32 findNamedObj();
extern char D_8008DC90[];
extern char D_8008DCA4[];
extern char gRenderState[];

/* Looks up the repair success or failure label, shows it in the menu, and turns on the menu's render flags. */ void showSaveMenu(s32 success) {
    s32 *labelName;

    labelName = D_8008DCA4;
    if (success & 0xFF) {
        labelName = D_8008DC90;
    }
    gSaveMenuObj = findNamedObj(labelName, 0xF);
    nodeListAppend(getCurrentSceneObj(), gSaveMenuObj);
    setButtonSuppressed(6, 1);
    setButtonSuppressed(7, 1);
    setButtonSuppressed(0xA, 1);
    setButtonSuppressed(0xB, 1);
    setButtonSuppressed(2, 1);
}
