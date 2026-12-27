#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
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
s32 func_80014644();
s32 func_800146C0();
s32 func_800146E4();
s32 func_80014758();
s32 spawnTask();
s32 func_800190F8();
s32 func_80019258();
s32 func_800195A4();
s32 nodeListRemove();
s32 nodeListPush();
s32 spriteCreate();
s32 func_8001C628();
s32 func_8001D850();
s32 heapScan();
s32 func_8001E7E0();
s32 updateSceneLoadScreen();
s32 func_80040888();
s32 loadScreen();
s32 func_80040B10();
s32 func_80045960();
s32 func_80045E60();
s32 loadDataFile();
s32 func_8004C044();
s32 func_80060B64();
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
extern s32 func_80040340;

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
    renderTask = func_80014644(0x10);
    func_800146E4(renderTask, 0x63, &updateDebugOverlay, 0);
    func_8000B7C0(scene, renderTask);
    D_80084870 = spriteCreate(D_800899B0);
    func_8001E7E0(0x28);
    func_80045960();
    spawnTask(0x201, 0x5000, &func_80040340, 0, 0x400);
    D_800E856C = (s16) gScreenWidth;
    D_800E856E = (s16) gScreenHeight;
    func_8004C044();
    loadDataFile(D_80089604, 0);
    updateSceneLoadScreen(sceneArg);
    D_800B3C40 = 1U;
    do {
        func_8001D850(1);
        if (gSceneLoadState != NULL) {
            func_80040B10();
            loadScreen(*gSceneLoadState);
        }
    } while (D_800B3C40 != 0);
    func_80019258(0x201);
    func_80040B10();
    func_80040888();
    func_80045E60();
    func_80014758(renderTask, &updateDebugOverlay, 0);
    func_800146C0(renderTask);
    nodeListRemove(&listHead, scene);
    func_800195A4(scene);
    func_800135DC((s32 *) view);
    func_8001C628(D_80084870);
    setupMissionSlots();
    func_80060B64();
    heapScan(9);
    func_800190F8();
}

