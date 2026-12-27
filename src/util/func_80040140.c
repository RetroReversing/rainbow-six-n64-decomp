#include "common_local_source_940597838841.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gCurSceneId;
extern s32 gNextSceneId;

/* Scene-slot commit callback: makes the requested scene id the current one. */ void commitNextSceneId(void) {
    gCurSceneId = gNextSceneId;
}
