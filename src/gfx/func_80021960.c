#include "common_local_source_940597838372.h"

extern volatile s32 gRdpPending;
extern u8 gActorEntries[];
extern s32 D_80089398;
extern const s32 D_80089488;
extern s32 D_8008948C;
extern s32 D_800894A8;
extern s32 D_800894AC;
extern s32 gSwayTexBase;
extern s32 D_800894B4;
extern s32 D_800894B8;
extern s32 D_800894BC;
extern s32 D_800894C0;
extern s32 D_800894C4;
extern s32 D_800894C8;
extern s32 D_800894D0;
extern s32 gFlareTexId;
extern s32 D_80089940;
extern s32 D_80089FE0;
extern s32 D_80089FE4;
extern s32 D_80089FE8;
extern s32 D_80089FEC;
extern s32 D_80089FF0;
extern s32 D_80089FF4;
extern s32 D_80089FF8;
extern s32 D_80089FFC;
extern s32 D_8008A000;
extern s32 D_8008A004;
extern s32 D_8008A008;
extern s32 D_8008A00C;
extern s32 D_8008A010;
extern s32 D_8008A014;
extern s32 D_8008A018;
extern s32 D_8008A01C;
extern s32 D_8008A020;
extern s32 D_8008A024;
extern s32 D_8008A028;
extern s32 D_8008A02C;
extern s32 D_8008A030;
extern s32 D_8008A034;
extern s32 D_8008A038;
extern s32 D_8008A03C;
extern s32 D_8008A040;
extern s32 D_800BF748[4];
extern s32 gFilesOpen;
extern s32 D_800C1BEC;
extern s32 D_800C1BF0;
extern s32 D_800C1C50;
extern s32 gDebugObj[4];
extern s32 D_800C40D8;
extern s32 gCamViewCount;
extern s32 heapBytesFree;
extern s32 D_800E6018;
extern s32 D_800E85D4;
extern s32 D_800EAC30;
extern s32 D_800EACB0;

extern s32 updateChaseCamera;
extern s32 updateDebugMenu;
extern s32 drawLevelFrame;
extern s32 updateTargetReticle;
extern s32 updateAiTimersAndTick;
extern s32 updateTeamSkeletons;
extern s32 drawHudFrame;

void initNodePool(s32);
void resetItemTable(s32);
void resetWorldSlots(void);
void clearRenderSlotHeads(void);
void freeHeapBlockIfSet(s32);
void removeCallbackNode(s32, void *, s32);
void buildNodeFreeList(void);
void nodeListRemove(void *, s32);
void releaseCallbackSlot(void *, s32);
void heapFree(s32);
void heapScan(s32);
void busyWaitShort(void);
void releaseTexture(s32);
void activateLevel(void);
void freeObjTextures(void *);
void resetHudViews(void);

/* Resets the game's subsystems: waits for the pending flag to clear, stops the registered callbacks and objects, clears their table entries, and resets the active-state variables. */ void resetGameSubsystems(void) {
    s32 i;
    u8 *tableEntry;

    while (gRdpPending != 0) {
    }
    D_800E6018 = 0;
    gCamViewCount = 0;
    clearRenderSlotHeads();
    activateLevel();
    initNodePool(0);
    resetItemTable(0);
    resetWorldSlots();
    releaseCallbackSlot(&updateAiTimersAndTick, 0);
    releaseCallbackSlot(&updateTeamSkeletons, 0);
    for (i = 0; i < 4; i++) {
        if (gDebugObj[i] != 0) {
            releaseCallbackSlot(&updateChaseCamera, gDebugObj[i]);
            nodeListRemove(&D_800BF748[i], gDebugObj[i]);
            heapFree(gDebugObj[i]);
            gDebugObj[i] = 0;
        }
    }
    nodeListRemove(&D_800C1C50, D_800E85D4);
    heapFree(D_800E85D4);
    D_800E85D4 = 0;
    removeCallbackNode(D_800C1BEC, &drawLevelFrame, 0);
    removeCallbackNode(D_800C1BEC, &updateDebugMenu, 0);
    removeCallbackNode(D_800C1BEC, &updateTargetReticle, 0);
    freeHeapBlockIfSet(D_800C1BEC);
    removeCallbackNode(D_800EACB0, &drawHudFrame, 0);
    freeHeapBlockIfSet(D_800EACB0);
    resetHudViews();
    buildNodeFreeList();
    releaseTexture(D_8008948C);
    releaseTexture(D_800894A8);
    releaseTexture(D_800894AC);
    releaseTexture(gSwayTexBase);
    releaseTexture(D_800894B4);
    releaseTexture(D_800894B8);
    releaseTexture(D_800894BC);
    releaseTexture(D_800894C0);
    releaseTexture(D_800894C4);
    releaseTexture(D_800894C8);
    releaseTexture(D_800894D0);
    releaseTexture(gFlareTexId);
    releaseTexture(D_80089940);
    releaseTexture(D_8008A040);
    releaseTexture(D_80089FE0);
    releaseTexture(D_80089FE4);
    releaseTexture(D_8008A004);
    releaseTexture(D_80089FEC);
    releaseTexture(D_80089FF0);
    releaseTexture(D_80089FF4);
    releaseTexture(D_80089FF8);
    releaseTexture(D_80089FFC);
    releaseTexture(D_8008A000);
    releaseTexture(D_80089FE8);
    releaseTexture(D_8008A008);
    releaseTexture(D_8008A00C);
    releaseTexture(D_8008A010);
    releaseTexture(D_8008A014);
    releaseTexture(D_8008A018);
    releaseTexture(D_8008A01C);
    releaseTexture(D_8008A020);
    releaseTexture(D_8008A024);
    releaseTexture(D_8008A028);
    releaseTexture(D_8008A02C);
    releaseTexture(D_8008A030);
    releaseTexture(D_8008A034);
    releaseTexture(D_8008A038);
    releaseTexture(D_8008A03C);
    tableEntry = gActorEntries;
    for (i = 0; i < 0x47; i++) {
        freeObjTextures(tableEntry);
        tableEntry += 0xA8;
    }
    for (i = D_80089398; i < D_80089488; i += 0x100) {
        releaseTexture(i);
    }
    D_800C1BF0 = heapBytesFree;
    D_800C40D8 = gFilesOpen;
    heapScan(9);
    if (D_800EAC30 != D_800C1BF0) {
        busyWaitShort();
    }
}
