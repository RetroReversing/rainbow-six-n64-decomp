#include "common_local_source_940597838371.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x18];
    s32 f18;
    u8 pad1C[0x6C];
    s32 f88;
    u8 pad8C[8];
    s32 f94;
    u8 pad98[0xF4];
    s32 f18C;
} CamObj;

typedef struct {
    u8 pad0[4];
    s16 x;
    s16 y;
} View;

typedef struct {
    s16 f0;
    s16 pad2[2];
    s16 f6;
} Cfg;

typedef struct {
    u8 pad0[0x28];
    s32 hasSpawn;
    Vec3f *spawnPos;
} Level;

void initNodePool(s32);
void resetItemTable(s32);
CamObj *createCameraObj(char *, s32);
void setCameraPoolId(CamObj *, s32);
void updateChaseCamera(void);
void updateSfxEmitterPans(void);
void resetWorldSlots(void);
void updateDebugMenu(void);
void clearRenderSlotHeads(void);
View *allocCamera(s32, s32, s32, s32);
void setCameraWordAtB8(View *, void *);
void setVideoConfig(s32, s32, s32, s32);
void reallocRenderBuffers(s32);
void initVideoMode(void);
void clearFrameBuffer(void);
s32 allocNodePool(s32);
void insertFrameTask(s32, s32, void (*)(void), s32);
void setVec3IfValid(CamObj *, f32, f32, f32);
void nodeListPushFront(void **, CamObj *);
void registerCallback(void (*)(void), CamObj *);
void runCallbackList(void);
void yieldCurrentTask(s32);
void heapScan(s32);
s32 hasExpansionRam(void);
void initControllerPaks(void);
void busyWaitShort(void);
void acquireTexture(s32);
void startMission(s16);
void drawLevelFrame(void);
s32 findZoneContainingPoint(CamObj *);
void getLevelEntryCenter(s32, Vec3f *);
void updateTargetReticle(void);
void setRenderTexSet(s32);
void initTeamSpawn(s16, Vec3f *);
void noopFrameUpdate(s32);
void updateAiTimersAndTick(void);
void updateTeamSkeletons(void);
void hudInit(void);
void drawHudFrame(void);

extern volatile s32 gRdpPending;
extern Level *gCurLevel;
extern s32 D_80083F00;
extern s32 updatesPaused;
extern s32 D_80083F24;
extern char D_80087DB8[];
extern char D_80087DC0[];
extern s32 D_8008948C;
extern s32 D_800894A8;
extern s32 D_800894AC;
extern s32 D_800894B8;
extern s32 D_800894BC;
extern s32 D_800894C0;
extern s32 D_800894C4;
extern s32 D_800894C8;
extern s32 D_800894D0;
extern s32 D_80089940;
extern s32 D_80089FE0;
extern s32 D_8008A040;

extern View *gCamViews[4];    /* 0x2E4C8 */
extern void *D_800BF748[4];    /* 0x30118 */
extern s32 gFilesOpen;         /* 0x325B8 */
extern s32 D_800C1BEC;         /* 0x325BC */
extern void *D_800C1C50;       /* 0x32620 */
extern struct { s16 f0; s16 f2; s16 f4; } missionIndex;
extern CamObj *gDebugObj[4];  /* 0x32A80 */
extern s32 D_800C4904;         /* 0x352D4 */
extern Cfg D_800C46D2;         /* 0x350A2 */
extern s16 D_800C46E2;         /* 0x350B2 */
extern s32 gCamViewCount;         /* 0x350C0 */
extern s32 heapBytesFree;         /* 0x3D3A0 */
extern View *D_800CC9F0;       /* 0x3D3C0 */
extern s32 gViewportWidth;         /* 0x3D828 */
extern s32 gViewportHeight;         /* 0x3D830 */
extern s32 replayActive;         /* 0x3D898 */

extern s32 D_800E6018;         /* gWorld + 0x3068 */
extern CamObj *D_800E85D4;     /* gWorld + 0x5624 */
extern s32 gHudMode;         /* gWorld + 0x6960 */
extern s32 D_800EAC30;         /* gWorld + 0x7C80 */
extern s32 D_800EACB0;         /* gWorld + 0x7D00 */

/* Sets up video, memory and cameras for the current level, spawns its debug camera objects and registers the per-frame tasks. */ void setupLevelScene(void) {
    Vec3f levelSpawn;
    s32 i;
    s32 n;
    s32 viewWidth;
    s32 viewHeight;
    s32 halfWidth;
    s32 halfHeight;

    while (gRdpPending != 0) {
    }
    yieldCurrentTask(2);
    clearFrameBuffer();
    if (missionIndex.f4 == 2) {
        if (hasExpansionRam() != 0) {
            setVideoConfig(3, 0x200, 0xF0, 1);
        } else {
            setVideoConfig(2, 0x200, 0xF0, 1);
        }
    } else {
        setVideoConfig(3, 0x200, 0xF0, 1);
    }
    reallocRenderBuffers(0);
    clearFrameBuffer();
    yieldCurrentTask(2);
    initVideoMode();
    D_800EAC30 = heapBytesFree;
    D_800C4904 = gFilesOpen;
    heapScan(9);
    busyWaitShort();
    acquireTexture(D_8008948C);
    acquireTexture(D_800894A8);
    acquireTexture(D_800894AC);
    acquireTexture(D_800894B8);
    acquireTexture(D_800894BC);
    acquireTexture(D_800894C0);
    acquireTexture(D_800894C4);
    acquireTexture(D_800894C8);
    acquireTexture(D_800894D0);
    acquireTexture(D_80089940);
    acquireTexture(D_8008A040);
    initNodePool(0x80);
    resetItemTable(0x40);
    resetWorldSlots();
    D_800C1BEC = allocNodePool(0x19);
    D_800EACB0 = allocNodePool(0xA);
    startMission(missionIndex.f0);

    if (gCurLevel->hasSpawn != 0) {
        levelSpawn = *gCurLevel->spawnPos;
    } else {
        getLevelEntryCenter(0, &levelSpawn);
    }

    for (i = 0; i < 4; i++) {
        gCamViews[i] = NULL;
        D_800BF748[i] = NULL;
        gDebugObj[i] = NULL;
    }

    viewWidth = gViewportWidth;
    viewHeight = gViewportHeight;
    D_800CC9F0 = NULL;
    D_800C1C50 = NULL;
    D_800E85D4 = NULL;
    halfWidth = viewWidth / 2;
    halfHeight = viewHeight / 2;
    clearRenderSlotHeads();

    switch (missionIndex.f4) {
        case 0:
        case 1:
            D_800E6018 = 1;
            gCamViewCount = 1;
            break;
        case 2:
            D_800E6018 = 2;
            gCamViewCount = 2;
            break;
        case 3:
            D_800E6018 = 3;
            gCamViewCount = 4;
            break;
        case 4:
            D_800E6018 = 4;
            gCamViewCount = 4;
            break;
    }

    switch (gCamViewCount) {
        case 1:
            gCamViews[0] = allocCamera(0, 0, viewWidth - 1, viewHeight - 1);
            break;
        case 2:
            if (D_800C46E2 == 0) {
                gCamViews[0] = allocCamera(0, 0, viewWidth - 1, halfHeight - 1);
                gCamViews[1] = allocCamera(0, halfHeight, viewWidth - 1, viewHeight - 1);
            } else {
                gCamViews[0] = allocCamera(0, 0, halfWidth - 1, viewHeight - 1);
                gCamViews[1] = allocCamera(halfWidth, 0, viewWidth - 1, viewHeight - 1);
            }
            break;
        case 4:
            gCamViews[0] = allocCamera(0, 0, halfWidth - 1, halfHeight - 1);
            gCamViews[1] = allocCamera(halfWidth, 0, viewWidth - 1, halfHeight - 1);
            gCamViews[2] = allocCamera(0, halfHeight, halfWidth - 1, viewHeight - 1);
            gCamViews[3] = allocCamera(halfWidth, halfHeight, viewWidth - 1, viewHeight - 1);
            break;
    }

    D_800CC9F0 = allocCamera(0, 0, viewWidth - 1, viewHeight - 1);
    D_800CC9F0->x = 0;
    D_800CC9F0->y = 0;

    for (i = 0; i < D_800E6018; i++) {
        gDebugObj[i] = createCameraObj(D_80087DB8, 0x1B8);
        gDebugObj[i]->f88 = i;
        nodeListPushFront(&D_800BF748[i], gDebugObj[i]);
        setVec3IfValid(gDebugObj[i], levelSpawn.x, levelSpawn.y, levelSpawn.z);
        gDebugObj[i]->f18 = findZoneContainingPoint(gDebugObj[i]);
        gDebugObj[i]->f94 = D_800C46D2.f0;
        if (D_800C46D2.f6 != 0) {
            gDebugObj[i]->f18C = 1;
        } else {
            gDebugObj[i]->f18C = 0;
        }
        registerCallback(updateChaseCamera, gDebugObj[i]);
        setCameraPoolId(gDebugObj[i], D_800C1BEC);
    }

    D_800E85D4 = createCameraObj(D_80087DC0, 0x1B8);
    nodeListPushFront(&D_800C1C50, D_800E85D4);
    setCameraPoolId(D_800E85D4, D_800EACB0);

    for (i = 0; i < gCamViewCount; i++) {
        if (gCamViews[i] != NULL && D_800BF748[i] != NULL) {
            setCameraWordAtB8(gCamViews[i], D_800BF748[i]);
        }
    }

    setCameraWordAtB8(D_800CC9F0, D_800C1C50);
    hudInit();
    registerCallback(updateAiTimersAndTick, NULL);
    registerCallback(updateTeamSkeletons, NULL);
    initTeamSpawn(missionIndex.f0, &levelSpawn);
    noopFrameUpdate(D_800C1BEC);
    insertFrameTask(D_800C1BEC, 0x5A, drawLevelFrame, 0);
    insertFrameTask(D_800C1BEC, 0x1E, updateDebugMenu, 0);
    insertFrameTask(D_800C1BEC, 0x14, updateTargetReticle, 0);
    insertFrameTask(D_800C1BEC, 0, updateSfxEmitterPans, 0);
    insertFrameTask(D_800EACB0, 0xA, drawHudFrame, 0);
    runCallbackList();
    initControllerPaks();

    if (gHudMode == 4) {
        setRenderTexSet(D_80089FE0 + ((missionIndex.f0 & 0x1FFF) << 8));
        replayActive = 2;
        D_80083F00 = 1;
        D_80083F24 = 1;
        updatesPaused = 1;
    }
}
