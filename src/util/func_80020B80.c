#include "common_local_source_940597838368.h"

void Letterbox_Init(void);
void func_8000D970(void);
void initScheduler(void *, u8, u8);
void func_80011C54(void);
void func_80012F60(void);
void func_80013E64(s32);
void func_800140E4(s32, s32, s32, s32);
void reallocRenderBuffers(s32);
void func_800144E0(void);
void func_80018D60(void *, s32, s32);
void initNodeFreeList(s32);
void func_8001BE50(s32);
void resetNodePool(s32);
void func_8001C1A0(void);
void initHeap(void *);
void func_8001DAC0(void *, s32);
void heapScan(s32);
s32 hasExpansionRam(void);
void func_8001E3B0(s32);
void func_8001EA20(void);
void initAudio(void);
void initRenderContext(void *);
void func_80019790(void);
s32 spriteCreate(s32);
void initRumbleThread(void);
void loadStartupTable(void);
void acquireTexture(s32);
void func_80028830(void);
void func_80029360(void);
void func_80060910(void);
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
extern void func_80029170(void);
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
    initHeap(func_80029170);
    func_8001DAC0(heapStart, heapSize);
    heapScan(9);
    initRumbleThread();
    loadStartupTable();
    initAudio();
    func_8000D970();
    initRenderContext(D_800BF040);
    func_800140E4(2, 0x280, 0x1E0, 0);
    reallocRenderBuffers(0);
    func_800144E0();
    func_80013E64(0);
    func_8001C1A0();
    Letterbox_Init();
    func_80019790();
    func_80028830();
    func_8001EA20();
    func_80012F60();
    menuFont = spriteCreate(D_800899B0);
    D_8007E5B8 = spriteCreate(D_800899BC);
    D_8007E5BC = spriteCreate(D_800899B8);
    acquireTexture(markerIconBase);
    func_80011C54();
    func_8001BE50(0x800);
    resetNodePool(0x20);
    initNodeFreeList(0x500);
    func_8001E3B0(0);
    func_80029360();
    func_80060910();
    clearRenderSlotTable();
    initHudMapDefaults();
    func_80018D60(gameMainLoop, 0x800, 0x5000);
}
