#include "common_local_source_940597838368.h"

void resetReplayState(void);
void resetWorldSlots(void);
void initScheduler(void *, u8, u8);
void resetProfileSlots(void);
void clearRenderSlotHeads(void);
void setObjAnimFrameTicks(s32);
void setVideoConfig(s32, s32, s32, s32);
void reallocRenderBuffers(s32);
void clearFrameBuffer(void);
void initTaskList(void *, s32, s32);
void initNodeFreeList(s32);
void resizeNodePool(s32);
void resetNodePool(s32);
void resetTextSlots(void);
void initHeap(void *);
void heapAddFreeRegion(void *, s32);
void heapScan(s32);
s32 hasExpansionRam(void);
void initControllers(s32);
void initFrameTiming(void);
void initAudio(void);
void initRenderContext(void *);
void noopInitStep(void);
s32 spriteCreate(s32);
void initRumbleThread(void);
void loadStartupTable(void);
void acquireTexture(s32);
void clearRenderStateWord(void);
void resetSlotTables(void);
void allocRenderSlotBuffers(void);
void clearRenderSlotTable(void);
void initHudMapDefaults(void);
extern s32 osTvType;
extern s32 menuFont;
extern s32 D_8007E5B8;
extern s32 D_8007E5BC;
extern s32 markerIconBase;
extern s32 D_800899B0;
extern s32 D_800899B8;
extern s32 D_800899BC;
extern u8 D_800EBD20[];
extern void gameMainLoop(void);
extern void sweepStaleAssetsAggressive(void);
extern u8 D_800BF040[];

/* One-time startup: starts the scheduler, sets up the heap, audio, rendering, sprites and textures, then the game subsystems. */ void initGameSystems(void) {
    s32 heapSize;
    s32 heapEnd;
    u8 *heapStart;

    if (osTvType == 1) {
        initScheduler(D_800BF040, 2, 1);
    } else {
        initScheduler(D_800BF040, 0x1E, 1);
    }
    heapStart = D_800EBD20;
    heapEnd = (-(hasExpansionRam() != 0) & 0x807FFFFF) | 0x803FFFFF;
    heapSize = (heapEnd - (s32)heapStart) + 1;
    initHeap(sweepStaleAssetsAggressive);
    heapAddFreeRegion(heapStart, heapSize);
    heapScan(9);
    initRumbleThread();
    loadStartupTable();
    initAudio();
    resetWorldSlots();
    initRenderContext(D_800BF040);
    setVideoConfig(2, 0x280, 0x1E0, 0);
    reallocRenderBuffers(0);
    clearFrameBuffer();
    setObjAnimFrameTicks(0);
    resetTextSlots();
    resetReplayState();
    noopInitStep();
    clearRenderStateWord();
    initFrameTiming();
    clearRenderSlotHeads();
    menuFont = spriteCreate(D_800899B0);
    D_8007E5B8 = spriteCreate(D_800899BC);
    D_8007E5BC = spriteCreate(D_800899B8);
    acquireTexture(markerIconBase);
    resetProfileSlots();
    resizeNodePool(0x800);
    resetNodePool(0x20);
    initNodeFreeList(0x500);
    initControllers(0);
    resetSlotTables();
    allocRenderSlotBuffers();
    clearRenderSlotTable();
    initHudMapDefaults();
    initTaskList(gameMainLoop, 0x800, 0x5000);
}
