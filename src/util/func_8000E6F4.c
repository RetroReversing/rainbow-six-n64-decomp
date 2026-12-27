#include "common_local_source_940597837995.h"

/* Partial candidate from function #438086665576 in project #102; rechecked locally. */
/* adapted from similar verified C in removeSchedClient in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 osSetIntMask(s32);
/* Unlinks client from the scheduler's client list with interrupts disabled, then restores the previous interrupt state. */ /* Unlinks client from the scheduler's client list under interrupts disabled, restoring the previous interrupt level afterwards. */ void schedRemoveClient(void *sched, s32 client)
{
  s32 *cur;
  s32 *prev;
  s32 savedIntState;
  cur = *((s32 **) (((char *) sched) + 0x668));
  prev = NULL;
  savedIntState = osSetIntMask(1);
  if (cur != NULL)
  {
    loop_1:
    if (cur == client)
    {
 loop_goto_1:
 {
 if (prev != NULL) { *prev = *cur; } else { *((s32 **) (((char *) sched) + 0x668)) = (s32 *) (*cur); }
 }
 if (0)
 {
     goto loop_goto_1;
 }
    }
    else
    {
      prev = cur;
      cur = *cur;
      if (cur != NULL)
      {
        goto loop_1;
      }
    }

  }
  osSetIntMask(savedIntState);
}
