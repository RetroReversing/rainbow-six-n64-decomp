#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
extern int gScreenWidth;
extern int gScreenHeight;
extern short D_800E856C;
extern short D_800E856E;
extern unsigned char gMenuPendingFlag;
void setCameraPoolId();
void clearCameraHandle();
void setCameraWordAtB8();
s8 *createCameraObj();
s32 setIdentityMtx();
s32 mtxFixedToFloat();
s8 *allocCamera();
s32 allocNodePool();
s32 freeHeapBlockIfSet();
s32 insertFrameTask();
s32 removeCallbackNode();
s32 spawnTask();
s32 cancelTaskListHead();
s32 cancelTasksWithFlags();
s32 destroyObject();
s32 nodeListRemove();
s32 nodeListPushFront();
s32 spriteCreate();
s32 releaseTextureSlot();
s32 yieldCurrentTask();
s32 heapScan();
s32 setStickThreshold();
s32 updateSceneLoadScreen();
s32 resetSceneCallback();
s32 loadScreen();
s32 endCurrentScene();
s32 resetSceneEntries();
s32 restoreAllPoolSnapshots();
s32 loadDataFile();
s32 registerMenuEntries();
s32 saveSlotTeamsDefault();
s32 setupMissionSlots();
void guOrtho(s32 *, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_80084870;
extern s32 *gSceneLoadState;
extern s32 D_80089604;
extern s32 D_800899B0;
extern char D_8008C37C[];
extern char gRenderState[];
extern char gWorld[];
extern s32 updateDebugOverlay;
extern s32 gameSceneTask;

/* Sets up the main scene's camera, ortho projection, sprites and callbacks, runs the frame loop until the scene flag clears, then tears it all down. */ void runGameScene(s32 sceneArg) {
    s32 projMtx[16];
    s32 listHead;
    s32 renderTask;
    s8 *temp_a1;
    s8 *scene;
    s8 *view;

    heapScan(9);
    scene = createCameraObj(D_8008C37C, 0x1B8);
    temp_a1 = scene;
    listHead = 0;
    nodeListPushFront(&listHead, temp_a1);
    view = allocCamera(0, 0, gScreenWidth - 1, gScreenHeight - 1);
    setCameraWordAtB8(view, listHead);
    guOrtho(projMtx, 0.0f, (f32) gScreenWidth, (f32) -gScreenHeight, 0, -1.0f, 1.0f, 1.0f);
    mtxFixedToFloat(&projMtx, scene + 0x9C);
    setIdentityMtx(view + 0x54);
    renderTask = allocNodePool(0x10);
    insertFrameTask(renderTask, 0x63, &updateDebugOverlay, 0);
    setCameraPoolId(scene, renderTask);
    D_80084870 = spriteCreate(D_800899B0);
    setStickThreshold(0x28);
    resetSceneEntries();
    spawnTask(0x201, 0x5000, &gameSceneTask, 0, 0x400);
    D_800E856C = (s16) gScreenWidth;
    D_800E856E = (s16) gScreenHeight;
    registerMenuEntries();
    loadDataFile(D_80089604, 0);
    updateSceneLoadScreen(sceneArg);
    gMenuPendingFlag = 1U;
    do {
        yieldCurrentTask(1);
        if (gSceneLoadState != NULL) {
            endCurrentScene();
            loadScreen(*gSceneLoadState);
        }
    } while (gMenuPendingFlag != 0);
    cancelTasksWithFlags(0x201);
    endCurrentScene();
    resetSceneCallback();
    restoreAllPoolSnapshots();
    removeCallbackNode(renderTask, &updateDebugOverlay, 0);
    freeHeapBlockIfSet(renderTask);
    nodeListRemove(&listHead, scene);
    destroyObject(scene);
    clearCameraHandle((s32 *) view);
    releaseTextureSlot(D_80084870);
    setupMissionSlots();
    saveSlotTeamsDefault();
    heapScan(9);
    cancelTaskListHead();
}

