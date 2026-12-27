#include "common_local_source_940597838850.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gSceneCallback;
extern s32 gSceneCallbackArg;

/* Sets the scene callback and the argument passed with it, for the scene system to call later. */ void setSceneCallback(s32 callback, s32 callbackArg) {
    gSceneCallback = callback;
    gSceneCallbackArg = callbackArg;
}
