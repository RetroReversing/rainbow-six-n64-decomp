#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
extern int gScreenWidth;
extern int gScreenHeight;
extern short D_800E856C;
extern short D_800E856E;
extern unsigned char D_800B3C40;
void func_8000B7C0();
void func_800135DC();
void func_800135E4();
s8 *createCameraObj();
s32 setIdentityMtx();
s32 mtxFixedToFloat();
s8 *allocCamera();
s32 allocNodePool();
s32 func_800146C0();
s32 insertFrameTask();
s32 removeCallbackNode();
s32 spawnTask();
s32 func_800190F8();
s32 cancelTasksWithFlags();
s32 destroyObject();
s32 nodeListRemove();
s32 nodeListPush();
s32 spriteCreate();
s32 releaseTextureSlot();
s32 yieldCurrentTask();
s32 heapScan();
s32 func_8001E7E0();
s32 updateSceneLoadScreen();
s32 func_80040888();
s32 loadScreen();
s32 endCurrentScene();
s32 resetSceneEntries();
s32 func_80045E60();
s32 loadDataFile();
s32 func_8004C044();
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
    nodeListPush(&listHead, temp_a1);
    view = allocCamera(0, 0, gScreenWidth - 1, gScreenHeight - 1);
    func_800135E4(view, listHead);
    guOrtho(projMtx, 0.0f, (f32) gScreenWidth, (f32) -gScreenHeight, 0, -1.0f, 1.0f, 1.0f);
    mtxFixedToFloat(&projMtx, scene + 0x9C);
    setIdentityMtx(view + 0x54);
    renderTask = allocNodePool(0x10);
    insertFrameTask(renderTask, 0x63, &updateDebugOverlay, 0);
    func_8000B7C0(scene, renderTask);
    D_80084870 = spriteCreate(D_800899B0);
    func_8001E7E0(0x28);
    resetSceneEntries();
    spawnTask(0x201, 0x5000, &gameSceneTask, 0, 0x400);
    D_800E856C = (s16) gScreenWidth;
    D_800E856E = (s16) gScreenHeight;
    func_8004C044();
    loadDataFile(D_80089604, 0);
    updateSceneLoadScreen(sceneArg);
    D_800B3C40 = 1U;
    do {
        yieldCurrentTask(1);
        if (gSceneLoadState != NULL) {
            endCurrentScene();
            loadScreen(*gSceneLoadState);
        }
    } while (D_800B3C40 != 0);
    cancelTasksWithFlags(0x201);
    endCurrentScene();
    func_80040888();
    func_80045E60();
    removeCallbackNode(renderTask, &updateDebugOverlay, 0);
    func_800146C0(renderTask);
    nodeListRemove(&listHead, scene);
    destroyObject(scene);
    func_800135DC((s32 *) view);
    releaseTextureSlot(D_80084870);
    setupMissionSlots();
    saveSlotTeamsDefault();
    heapScan(9);
    func_800190F8();
}

