#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_0() __asm__ volatile("break 0" : : : "memory")
#endif
#include "common_local_source_940597838121.h"

typedef struct {
    s32 w0;
    s32 w1;
} Gfx;

typedef struct {
    s32 type;
    s32 f04;
    s32 flags;
    void *outputBuf;
    s32 f10;
    s32 f14;
    void *ucodeText;
    s32 ucodeTextSize;
    void *ucodeBoot;
    s32 f24;
    void *ucodeData;
    s32 f2C;
    void *f30;
    s32 f34;
    void *f38;
    void *f3C;
    void *dlStart;
    s32 dlSize;
    void *f48;
    s32 f4C;
    void *yieldBuf;
    s32 yieldSize;
} Task;

typedef struct {
    u8 pad0[0x2100];
    Gfx dl[2][0x2000];
    Task tasks[2];
    u8 pad221B0[0xD860];
    u8 msgQ[0x306C];
    s32 ucode;
    u8 pad32A80[0xA948];
    u8 doneQ[0x448];
    s32 flag;
    u8 pad3D814[8];
    s32 fbIndex;
    s32 pad3D820;
    u8 *fbBase;
    u8 pad3D828[0x10];
    s32 numFb;
    u8 pad3D83C[8];
    s32 fbSize;
} GlobalData;

typedef struct {
    u8 pad0[0x7CFC];
    Gfx *dlPtr;
} GameData;

u32 getRenderMsgQueue(void *);
void setDebugCounter(s32, char *, s32);
void assertFail(char *, char *, char *, s32);
void osSendMesg(u32, Task *, s32);
void osWritebackDCacheAll(void);

extern u8 gRspBootCode[];
extern u8 gRspBootCodeEnd[];
extern u8 D_80001340[];
extern u8 D_800026D0[];
extern u8 D_80003A60[];
extern u8 D_8007B840[];
extern u8 D_8007BC60[];
extern u8 D_8007C080[];
extern s32 gGfxPoolIndex;
extern char D_80087A4C[];
extern char D_80087A74[];
extern char D_80087A88[];
extern char D_80087A94[];
extern GlobalData gRenderState;
extern s32 D_800C20AC;
extern u8 gRenderMesgQueue[];
extern GameData gWorld;

/* Finishes the current display list for gGfxPoolIndex, fills in an RSP task for it (ucode
 * chosen by D_800C20AC), and sends it to the render message queue. */
void submitRenderTask(void) {
    s32 dlCount;
    Task *task;

    dlCount = gWorld.dlPtr - gRenderState.dl[gGfxPoolIndex];
    task = &gRenderState.tasks[gGfxPoolIndex];
    if (dlCount >= 0x2000) {
        assertFail(D_80087A4C, D_80087A74, D_80087A88, 0x6F0);
        for (;;) {
        }
    }
    setDebugCounter(0xE, D_80087A94, dlCount);
    task->ucodeText = gRspBootCode;
    task->ucodeTextSize = (s32)(gRspBootCodeEnd - gRspBootCode);
    dlCount *= 8;
    task->dlSize = dlCount;
    task->dlStart = gRenderState.dl[gGfxPoolIndex];
    switch (D_800C20AC) {
    case 0:
        task->ucodeBoot = D_800026D0;
        task->ucodeData = D_8007BC60;
        break;
    case 1:
        task->ucodeBoot = D_80001340;
        task->ucodeData = D_8007B840;
        break;
    case 2:
        task->ucodeBoot = D_80003A60;
        task->ucodeData = D_8007C080;
        break;
    default:
        __builtin_mips_debug_break_0();
        break;
    }
    task->type = 0;
    task->flags = gRenderState.flag | 0x40;
    task->yieldBuf = gRenderMesgQueue;
    task->yieldSize = 0;
    task->outputBuf = gRenderState.fbBase + gRenderState.fbIndex * gRenderState.fbSize;
    osWritebackDCacheAll();
    osSendMesg(getRenderMsgQueue(gRenderState.msgQ), task, 1);
    gGfxPoolIndex ^= 1;
    if (gRenderState.flag == 0) {
        gRenderState.fbIndex++;
        if (gRenderState.fbIndex >= gRenderState.numFb) {
            gRenderState.fbIndex = 0;
        }
    }
}
