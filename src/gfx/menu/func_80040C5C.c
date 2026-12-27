#include "common_local_source_940597838858.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gCurrentSceneObj;

/* Returns the current scene object pointer (gCurrentSceneObj), used by the dialog and menu show/hide code. */ s32 getCurrentSceneObj(void) {
    return gCurrentSceneObj;
}
