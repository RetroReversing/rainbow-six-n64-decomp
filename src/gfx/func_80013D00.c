#include "common_local_source_940597838095.h"

typedef struct {
    s32 w[16];
} Mtx;

typedef struct {
    u8 data[0x58];
} Item;

void osCreateMesgQueue(void *, void *, s32);
void schedAddClient(s32, void *, void *);
void setDrawColor(s8, s8, s8, s8);
void setPrimColor(s8, s8, s8, s8);
void setAuxColor(s8, s8, s8, s8);
void initGfxTask(Item *);

extern Mtx D_8007E1E0;
extern s32 gDitherFilterWanted;
extern s32 D_8007E2E8;
extern s32 gLevelActive;
extern Item D_800B1730[2];
extern Mtx gLastMaterial;
extern s32 D_800BF6B8;
extern s32 D_800C20AC;
extern u8 gRenderMesgQueue[];
extern u8 D_800CCE18[];
extern s32 wipeRequested;
extern s32 gZBuffers;
extern s32 gFrameBufferBase;
extern s32 gViewportWidth;
extern s32 gVideoWidth;
extern s32 gViewportHeight;
extern s32 gVideoHeight;
extern s32 gFrameBufferCount;
extern s32 gVideoMode;
extern u8 gRenderMesgBuf[];

/* Resets the render context: creates its message queue, sets up the buffer descriptors, and clears the display and viewport state. */ void initRenderContext(s32 renderCtx) {
    osCreateMesgQueue(gRenderMesgQueue, gRenderMesgBuf, 1);
    schedAddClient(renderCtx, D_800CCE18, gRenderMesgQueue);
    initGfxTask(&D_800B1730[0]);
    initGfxTask(&D_800B1730[1]);
    D_800BF6B8 = 0;
    D_800C20AC = 0;
    setDrawColor(0, 0, 0, 1);
    setPrimColor(0, 0, 0, 0);
    setAuxColor(0, 0, 0, 0);
    gDitherFilterWanted = 1;
    gLevelActive = 1;
    D_8007E2E8 = 0;
    gLastMaterial = D_8007E1E0;
    wipeRequested = 0;
    gFrameBufferBase = 0;
    gZBuffers = 0;
    gFrameBufferCount = 0;
    gVideoMode = 0;
    gViewportWidth = 0;
    gVideoWidth = 0;
    gViewportHeight = 0;
    gVideoHeight = 0;
}
