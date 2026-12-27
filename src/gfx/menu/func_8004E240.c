#include "common_local_source_940597839130.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gRepairResultObj;
s32 getCurrentSceneObj();
s32 nodeListAppend();
s32 setButtonSuppressed();
s32 findNamedObj();
extern char D_8008DB58[];
extern char D_8008DB6C[];
extern char gRenderState[];

/* Looks up the repair success or failure label by name, stores it in gRepairResultObj, and turns on its render flags. */ void showRepairResult(s32 success) {
    s32 *labelName;

    labelName = D_8008DB6C;
    if (success & 0xFF) {
        labelName = D_8008DB58;
    }
    gRepairResultObj = findNamedObj(labelName, 0xF);
    nodeListAppend(getCurrentSceneObj(), gRepairResultObj);
    setButtonSuppressed(6, 1);
    setButtonSuppressed(7, 1);
    setButtonSuppressed(0xA, 1);
    setButtonSuppressed(0xB, 1);
    setButtonSuppressed(2, 1);
}
