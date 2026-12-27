#include "common.h"

s32 __osDispatchThread();
s32 __osDisableInt();
void __osRestoreInt(s32 savedMask);
extern char __osRunQueue[];
extern void *gRunningThread;

static inline char *runningThreadState()
{
  return ((char *) gRunningThread) + 0x10;
}

/* Marks the running thread as yielding (state 2 at its +0x10 field), then hands
 * the run queue to __osDispatchThread with interrupts masked. */
void osYieldThread(void)
{
  int yieldState;
  s32 savedIntMask;
  savedIntMask = __osDisableInt();
  yieldState = 2;
  *((s16 *) runningThreadState()) = yieldState;
  __osDispatchThread(&__osRunQueue, 2);
  __osRestoreInt(savedIntMask);
}
