#include "common_local_source_940597839146.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int repairResultObj;
s32 getCurrentSceneObj();
s32 nodeListAppend();
s32 setButtonSuppressed();
s32 findNamedObj();
extern char D_8008DDA0[];
extern char D_8008DDB4[];
extern char gRenderState[];

/* Shows the controller pak repair result text: picks the success or failure label, looks up its named object, adds it to the current scene, and turns on the four render flags for the result screen. */ void showPakRepairResult(s32 success) {
    s32 *labelName;

    labelName = D_8008DDB4;
    if (success & 0xFF) {
        labelName = D_8008DDA0;
    }
    repairResultObj = findNamedObj(labelName, 0xF);
    nodeListAppend(getCurrentSceneObj(), repairResultObj);
    setButtonSuppressed(6, 1);
    setButtonSuppressed(7, 1);
    setButtonSuppressed(0xA, 1);
    setButtonSuppressed(0xB, 1);
}
