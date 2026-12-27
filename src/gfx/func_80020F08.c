#include "common_local_source_940597838370.h"

typedef struct {
    u8 pad0[8];
    s32 m8;
    s32 mC;
} Res;

extern s16 checkActorFlagBits(s32);
extern s16 func_80029684(s32);
extern s32 pollLevelState(s32);
extern s32 getDoneActionHiFlags(void);
extern void func_80019484(char *, s32);
extern void func_8000CAA0(void);
extern s32 playSound(s32);
extern void func_800140E4(s32, s32, s32, s32);
extern void reallocRenderBuffers(s32);
extern void initVideoMode(void);
extern void clearFrameBuffer(void);
extern void waitForTaskById(s32);
extern char *spawnTask(s32, s32, void *, s32, s32);
extern void yieldCurrentTask(s32);
extern void pollPads(void);
extern void initControllerPaks(void);
extern void func_800211F0(void);
extern void resetGameSubsystems(void);
extern void releaseTexture(s32);
extern void freeRenderBuffers(void);
extern void func_8005A450(s32);
extern void runMenu(void *, s32);
extern void runGameScene(s32);

extern volatile s32 gRdpPending;
extern s32 gLevelActive;
extern Res *gCurLevel;
extern s32 gPaused;
extern s32 D_80085528;
extern s32 D_80085660;
extern s16 gSlotPool;
extern s32 replayActive;
extern s32 gHudMode;
extern s32 D_800EBD0C;

/* Main level loop: sets up the level, runs it until it ends or is quit, then resets the game subsystems and repeats. */ void runLevelLoop(void) {
    s32 barIndex;
    s32 levelResult;

    levelResult = 0;
    while (1) {
        while (gRdpPending != 0) {
        }
        clearFrameBuffer();
        func_800140E4(2, 0x280, 0x1E0, 0);
        reallocRenderBuffers(0);
        clearFrameBuffer();
        yieldCurrentTask(2);
        initVideoMode();
        func_8000CAA0();
        func_80019484(spawnTask(0x200, 0x5000, runGameScene, 0, 0x800), levelResult);
        waitForTaskById(0x200);
        pollPads();
        if (gCurLevel != NULL) {
            releaseTexture(gCurLevel->mC);
            releaseTexture(gCurLevel->m8);
            gCurLevel = NULL;
        }
        func_800211F0();
        while (1) {
            if (gHudMode == 4 && replayActive == 0) {
                freeRenderBuffers();
                break;
            }
            for (barIndex = 0; barIndex < gSlotPool; barIndex++) {
                if (checkActorFlagBits(barIndex)) {
                    gPaused = 1;
                    initControllerPaks();
                    gLevelActive = 1;
                    playSound(0x2040);
                    runMenu(&D_80085660, barIndex);
                    gPaused = 0;
                    initControllerPaks();
                    D_800EBD0C = 0;
                    break;
                }
            }
            if (barIndex < gSlotPool) {
                levelResult = pollLevelState(1);
                if (levelResult != 0 && ((getDoneActionHiFlags() & 0x10000) || (getDoneActionHiFlags() & 0x01000000) || (getDoneActionHiFlags() & 0x02000000))) {
                    break;
                }
            }
            levelResult = pollLevelState(0);
            if (levelResult != 0) {
                gPaused = 1;
                initControllerPaks();
                runMenu(&D_80085528, -1);
                break;
            }
            for (barIndex = 0; barIndex < gSlotPool; barIndex++) {
                if (func_80029684(barIndex)) {
                    func_8005A450(barIndex);
                }
            }
            yieldCurrentTask(1);
        }
        resetGameSubsystems();
        yieldCurrentTask(2);
        clearFrameBuffer();
    }
}
