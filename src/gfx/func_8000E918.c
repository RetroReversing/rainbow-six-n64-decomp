#include "common_local_source_940597837998.h"

typedef struct {
    u8 pad[0x18];
} OSMesgQueue;

typedef struct {
    u8 pad[0x40];
} OSTask;

typedef struct {
    u8 pad0[0x8];
    s32 type;
    void *fb;
    OSTask task;
    OSMesgQueue *mq;
    void *msg;
} Task;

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
    u8 pad154[0x514];
    s32 f668;
    Task *f66C;
    s32 f670;
    Task *f674;
} Sched;

extern s32 osRecvMesg(OSMesgQueue *, void **, s32);
extern s32 osSendMesg(OSMesgQueue *, void *, s32);
extern void osSpTaskLoad(OSTask *);
extern void osSpTaskStartGo(OSTask *);
extern void osViSwapBuffer(void *);
extern void schedWaitForTaskDone(Sched *, Task *);
extern void profileStart(s32, void *);
extern void profileStop(s32);
extern void func_80016B4C(void);

extern volatile s32 gRdpPending;
extern volatile s32 gRspPending;
extern u8 gProfileNameRsp[];
extern u8 gProfileNameRdp[];

/* Scheduler thread: takes each task from the task queue, runs it through RSP then RDP (waiting for each done message), updates profile timers and pending counts, then posts the task's completion message. */ void schedulerThread(Sched *sched) {
    Task *task;
    void *msg = NULL;

    while (1) {
        osRecvMesg(&sched->q3C, (void **)&task, 1);
        schedWaitForTaskDone(sched, task);
        profileStart(2, gProfileNameRsp);
        profileStart(3, gProfileNameRdp);
        gRspPending++;
        gRdpPending++;
        if (sched->f670 != 0) {
            sched->f674 = task;
            osRecvMesg(&sched->q11C, &msg, 1);
            sched->f674 = NULL;
        }
        sched->f66C = task;
        osSpTaskLoad(&task->task);
        osSpTaskStartGo(&task->task);
        osRecvMesg(&sched->qAC, &msg, 1);
        sched->f66C = NULL;
        gRspPending--;
        profileStop(2);
        osRecvMesg(&sched->qE4, &msg, 1);
        gRdpPending--;
        profileStop(3);
        switch (task->type) {
            case 0x40:
                osViSwapBuffer(task->fb);
                break;
            case 0x41:
                func_80016B4C();
                break;
        }
        osSendMesg(task->mq, task->msg, 1);
    }
}
