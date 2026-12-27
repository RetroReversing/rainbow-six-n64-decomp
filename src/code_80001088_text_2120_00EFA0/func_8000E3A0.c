#include "common_local_source_940597837990.h"

typedef struct {
    u8 pad[0x50];
} OSViMode;

typedef struct {
    u8 pad[0x18];
} OSMesgQueue;

typedef struct {
    u8 pad[0x1B0];
} OSThread;

typedef struct {
    s16 f0;
    s16 f2;
    OSMesgQueue q4;
    u8 msg1C[0x20];
    OSMesgQueue q3C;
    u8 msg54[0x20];
    OSMesgQueue q74;
    u8 msg8C[0x20];
    OSMesgQueue qAC;
    u8 msgC4[0x20];
    OSMesgQueue qE4;
    u8 msgFC[0x20];
    OSMesgQueue q11C;
    u8 msg134[0x20];
    u8 pad154[4];
    OSThread t158;
    OSThread t308;
    OSThread t4B8;
    s32 f668;
    s32 f66C;
    s32 f670;
    s32 f674;
} Sched;

void osCreateMesgQueue(OSMesgQueue *, void *, s32);
void osCreateViManager(s32);
void osViSetMode(OSViMode *);
void osViBlack(s32);
void osViSetEvent(OSMesgQueue *, s32, u8);
void osSetEventMesg(s32, OSMesgQueue *, s32);
void osCreateThread(OSThread *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(OSThread *);
void func_8000E5A8(void *);
void func_8000E7D8(void *);
void func_8000E918(void *);

extern OSViMode D_800860F0[];
extern u8 D_800C40D0[];
extern u8 D_800C1B90[];
extern u8 D_800E2FB0[];

void func_8000E3A0(Sched *arg0, u8 arg1, u8 arg2) {
    arg0->f0 = 1;
    arg0->f66C = 0;
    arg0->f670 = 0;
    arg0->f674 = 0;
    arg0->f668 = 0;
    arg0->f2 = 3;
    osCreateMesgQueue(&arg0->q74, arg0->msg8C, 8);
    osCreateMesgQueue(&arg0->qAC, arg0->msgC4, 8);
    osCreateMesgQueue(&arg0->qE4, arg0->msgFC, 8);
    osCreateMesgQueue(&arg0->q3C, arg0->msg54, 8);
    osCreateMesgQueue(&arg0->q4, arg0->msg1C, 8);
    osCreateMesgQueue(&arg0->q11C, arg0->msg134, 8);
    osCreateViManager(0xFE);
    osViSetMode(&D_800860F0[arg1]);
    osViBlack(1);
    osViSetEvent(&arg0->q74, 0x29A, arg2);
    osSetEventMesg(4, &arg0->qAC, 0x29B);
    osSetEventMesg(9, &arg0->qE4, 0x29C);
    osSetEventMesg(0xE, &arg0->q74, 0x29D);
    osCreateThread(&arg0->t158, 0x13, func_8000E5A8, arg0, D_800C40D0, 0x78);
    osStartThread(&arg0->t158);
    osCreateThread(&arg0->t308, 0x12, func_8000E7D8, arg0, D_800E2FB0 + 0x5270, 0x6E);
    osStartThread(&arg0->t308);
    osCreateThread(&arg0->t4B8, 0x11, func_8000E918, arg0, D_800C1B90, 0x64);
    osStartThread(&arg0->t4B8);
}
