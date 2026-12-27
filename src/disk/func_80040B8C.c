#include "common_local_source_940597838854.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gSceneLoadState;

/* Sets the current scene-load state, which the load and save screens check each frame. */ void setSceneLoadState(s32 state) {
    gSceneLoadState = state;
}
