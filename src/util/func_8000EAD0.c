#include "common.h"

/* adapted from similar verified C in func_80023374 in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80004B00 in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* Partial candidate from function #687194768185 in project #160; rechecked locally. */
/* adapted from similar verified C in schedWaitForTaskDone in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 schedAddClient(s32, s32 *, s32);
s32 schedRemoveClient(s32, s32 *);
s32 readViCounter();                                /* extern */
s32 readViCounterAlt(void);                             /* extern */
s32 osRecvMesg(s32, s32 *, s32);            /* extern */

/* Registers as a scheduler client and waits on its reply queue, re-registering each round, until neither scheduler slot still holds the task type. */ /* Waits on the scheduler message queue, re-registering as a client each round, until neither scheduler slot still holds the given task type. */ /* Registers a scheduler client and waits on its message queue until the scheduler reports the task type as done; returns once it is. */ void schedWaitForTaskDone(s32 sched, void *taskDesc) {
    s32 client[2];
    s32 replyMsg;
    s32 replyQueue;
    s32 taskType;

    {
    taskType = *(s32 *)((s8 *)taskDesc + 0xC);
    replyQueue = sched + 0x11C;
    replyMsg = 0;
    }
loop_1:
    if (readViCounter() != taskType) {
        if (readViCounterAlt() != taskType) {
            return;
        }
    }
    schedAddClient(sched, client, replyQueue);
    osRecvMesg(replyQueue, &replyMsg, 1);
    schedRemoveClient(sched, client);
    goto loop_1;
}
