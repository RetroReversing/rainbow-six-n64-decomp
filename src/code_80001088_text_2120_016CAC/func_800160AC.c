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
    s32 f00;
    s32 f04;
    s32 f08;
    void *f0C;
    s32 f10;
    s32 f14;
    void *f18;
    s32 f1C;
    void *f20;
    s32 f24;
    void *f28;
    s32 f2C;
    void *f30;
    s32 f34;
    void *f38;
    void *f3C;
    void *f40;
    s32 f44;
    void *f48;
    s32 f4C;
    void *f50;
    s32 f54;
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
    s32 idx;
    s32 pad3D820;
    u8 *fb;
    u8 pad3D828[0x10];
    s32 numFb;
    u8 pad3D83C[8];
    s32 fbSize;
} GlobalData;

typedef struct {
    u8 pad0[0x7CFC];
    Gfx *dlPtr;
} GameData;

u32 func_8000E5A0(void *);
void func_80011D44(s32, char *, s32);
void func_80074710(char *, char *, char *, s32);
void osSendMesg(u32, Task *, s32);
void osWritebackDCacheAll(void);

extern u8 D_80000450[];
extern u8 D_80000520[];
extern u8 D_80001340[];
extern u8 D_800026D0[];
extern u8 D_80003A60[];
extern u8 D_8007B840[];
extern u8 D_8007BC60[];
extern u8 D_8007C080[];
extern s32 D_8007E2FC;
extern char D_80087A4C[];
extern char D_80087A74[];
extern char D_80087A88[];
extern char D_80087A94[];
extern GlobalData gRenderState;
extern s32 D_800C20AC;
extern u8 D_800CC9F8[];
extern GameData D_800E2FB0;

void func_800160AC(void) {
    s32 len;
    Task *task;

    len = D_800E2FB0.dlPtr - gRenderState.dl[D_8007E2FC];
    task = &gRenderState.tasks[D_8007E2FC];
    if (len >= 0x2000) {
        func_80074710(D_80087A4C, D_80087A74, D_80087A88, 0x6F0);
        for (;;) {
        }
    }
    func_80011D44(0xE, D_80087A94, len);
    task->f18 = D_80000450;
    task->f1C = (s32)(D_80000520 - D_80000450);
    len *= 8;
    task->f44 = len;
    task->f40 = gRenderState.dl[D_8007E2FC];
    switch (D_800C20AC) {
    case 0:
        task->f20 = D_800026D0;
        task->f28 = D_8007BC60;
        break;
    case 1:
        task->f20 = D_80001340;
        task->f28 = D_8007B840;
        break;
    case 2:
        task->f20 = D_80003A60;
        task->f28 = D_8007C080;
        break;
    default:
        __builtin_mips_debug_break_0();
        break;
    }
    task->f00 = 0;
    task->f08 = gRenderState.flag | 0x40;
    task->f50 = D_800CC9F8;
    task->f54 = 0;
    task->f0C = gRenderState.fb + gRenderState.idx * gRenderState.fbSize;
    osWritebackDCacheAll();
    osSendMesg(func_8000E5A0(gRenderState.msgQ), task, 1);
    D_8007E2FC ^= 1;
    if (gRenderState.flag == 0) {
        gRenderState.idx++;
        if (gRenderState.idx >= gRenderState.numFb) {
            gRenderState.idx = 0;
        }
    }
}
