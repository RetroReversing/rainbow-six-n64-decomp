s32 func_8001D850(s32);
s32 func_80040888(void);
s32 func_80041B2C(void);
s32 func_80041E0C(void);
s32 sendObjEvent(s32, s32);
s32 restorePoolSnapshot(void);
extern volatile s32 gRdpPending;
extern s32 gCurrentSceneObj;

/* Ends the current scene if one is running: sends its end event, waits for pending RDP work to finish, then restores the object pools from their snapshot. */ void endCurrentScene(void) {
    if (gCurrentSceneObj != 0) {
        sendObjEvent(gCurrentSceneObj, 0);
        func_80040888();
        gCurrentSceneObj = 0;
        if (gRdpPending != 0) {
            do {
            } while (gRdpPending != 0);
        }
        func_8001D850(2);
        restorePoolSnapshot();
        func_80041B2C();
        func_80041E0C();
    }
}
