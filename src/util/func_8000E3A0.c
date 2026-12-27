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
void runGameScheduler(void *);
void graphicsThreadLoop(void *);
void schedulerThread(void *);

extern OSViMode gViModes[];
extern u8 gPadProfileForPort[];
extern u8 gBoxActors[];
extern u8 gWorld[];

/* Initialises the scheduler: message queues, the VI manager with the chosen display mode, the retrace and event messages, and three service threads, each started at its priority. */
void initScheduler(Sched *sched, u8 viMode, u8 retraceCount) {
    sched->f0 = 1;
    sched->f66C = 0;
    sched->f670 = 0;
    sched->f674 = 0;
    sched->f668 = 0;
    sched->f2 = 3;
    osCreateMesgQueue(&sched->q74, sched->msg8C, 8);
    osCreateMesgQueue(&sched->qAC, sched->msgC4, 8);
    osCreateMesgQueue(&sched->qE4, sched->msgFC, 8);
    osCreateMesgQueue(&sched->q3C, sched->msg54, 8);
    osCreateMesgQueue(&sched->q4, sched->msg1C, 8);
    osCreateMesgQueue(&sched->q11C, sched->msg134, 8);
    osCreateViManager(0xFE);
    osViSetMode(&gViModes[viMode]);
    osViBlack(1);
    osViSetEvent(&sched->q74, 0x29A, retraceCount);
    osSetEventMesg(4, &sched->qAC, 0x29B);
    osSetEventMesg(9, &sched->qE4, 0x29C);
    osSetEventMesg(0xE, &sched->q74, 0x29D);
    osCreateThread(&sched->t158, 0x13, runGameScheduler, sched, gPadProfileForPort, 0x78);
    osStartThread(&sched->t158);
    osCreateThread(&sched->t308, 0x12, graphicsThreadLoop, sched, gWorld + 0x5270, 0x6E);
    osStartThread(&sched->t308);
    osCreateThread(&sched->t4B8, 0x11, schedulerThread, sched, gBoxActors, 0x64);
    osStartThread(&sched->t4B8);
}
