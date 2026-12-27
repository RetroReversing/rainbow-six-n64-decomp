#include "common.h"

/* identical to func_800797C0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CB80 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045B40 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C600 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068EB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F4A0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070BD0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_80075B44();
s32 __osEnqueueThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *D_80085DD8;
extern void *gRunningThread;

/* Thread control block fields used here: next at 0x00, priority at 0x04, queue at 0x08, state at 0x10. */
typedef struct OSThreadRec {
    struct OSThreadRec *next;
    s32 priority;
    void *queue;
    u8 pad0C[4];
    u16 state;
} OSThreadRec;

/* Sets a thread's priority (NULL means the running thread). A queued thread is moved to the queue
 * for its new priority. If the highest runnable thread now outranks the running thread, the running
 * thread yields to the run queue. Interrupts are masked for the whole update. */
void osSetThreadPri(void *t, s32 pri)
{
    s32 new_var;
    s32 saved_mask;
    t = t;
    saved_mask = __osDisableInt();
    if (t == NULL)
    {
        t = gRunningThread;
    }
    if (((OSThreadRec *)t)->priority != pri)
    {
        new_var = t != gRunningThread;
        ((OSThreadRec *)t)->priority = pri;
        if (new_var && (((OSThreadRec *)t)->state != 1))
        {
            __osDequeueThread(((OSThreadRec *)t)->queue, t);
            __osEnqueueThread(((OSThreadRec *)t)->queue, t);
        }
        if (((OSThreadRec *)gRunningThread)->priority < ((OSThreadRec *)D_80085DD8)->priority)
        {
            ((OSThreadRec *)gRunningThread)->state = 2;
            func_80075B44(&D_80085DD8);
        }
    }
    __osRestoreInt(saved_mask);
}
