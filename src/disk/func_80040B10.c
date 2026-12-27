#include "common_local_source_940597838853.h"

s32 yieldCurrentTask(s32);
s32 resetSceneCallback(void);
s32 removeAllTimedEffects(void);
s32 clearEffectList(void);
s32 sendObjEvent(s32, s32);
s32 restorePoolSnapshot(void);
extern volatile s32 gRdpPending;
extern s32 gCurrentSceneObj;

/* Ends the current scene if one is running: sends its end event, waits for pending RDP work to finish, then restores the object pools from their snapshot. */ void endCurrentScene(void) {
    if (gCurrentSceneObj != 0) {
        sendObjEvent(gCurrentSceneObj, 0);
        resetSceneCallback();
        gCurrentSceneObj = 0;
        if (gRdpPending != 0) {
            do {
            } while (gRdpPending != 0);
        }
        yieldCurrentTask(2);
        restorePoolSnapshot();
        removeAllTimedEffects();
        clearEffectList();
    }
}
