#include "common_local_source_940597838848.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gSceneHandler;
extern s32 gSceneHandlerArg;

/* Stores the handler and its argument used by the current scene. */ void setSceneHandler(s32 handler, s32 handlerArg) {
    gSceneHandler = handler;
    gSceneHandlerArg = handlerArg;
}
