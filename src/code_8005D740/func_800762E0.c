#include "common.h"

/* identical to func_800799F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074C20 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A530 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E2D0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069700 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F790 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800712D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDispatchThread();
s32 __osDisableInt();
s32 __osRestoreInt();
extern char __osRunQueue[];
extern void *gRunningThread;
static inline char *inline_fn()
{
  return ((char *) gRunningThread) + 0x10;
}

/* Marks the current thread as yielding (state 2 at the thread's +0x10 field) and
 * hands the run queue at __osRunQueue to __osDispatchThread, with interrupts masked. */
void osYieldThread(void)
{
  int new_var;
  s32 saved;
  saved = __osDisableInt();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  __osDispatchThread(&__osRunQueue, 2);
  __osRestoreInt(saved);
}
