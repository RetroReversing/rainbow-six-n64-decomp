#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
s32 __osDispatchThread();
s32 __osEnqueueThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *__osRunQueue;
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
void osSetThreadPri(void *thread, s32 priority)
{
    s32 isNotRunning;
    s32 savedMask;
    thread = thread;
    savedMask = __osDisableInt();
    if (thread == NULL)
    {
        thread = gRunningThread;
    }
    if (((OSThreadRec *)thread)->priority != priority)
    {
        isNotRunning = thread != gRunningThread;
        ((OSThreadRec *)thread)->priority = priority;
        if (isNotRunning && (((OSThreadRec *)thread)->state != 1))
        {
            __osDequeueThread(((OSThreadRec *)thread)->queue, thread);
            __osEnqueueThread(((OSThreadRec *)thread)->queue, thread);
        }
        if (((OSThreadRec *)gRunningThread)->priority < ((OSThreadRec *)__osRunQueue)->priority)
        {
            ((OSThreadRec *)gRunningThread)->state = 2;
            __osDispatchThread(&__osRunQueue);
        }
    }
    __osRestoreInt(savedMask);
}

