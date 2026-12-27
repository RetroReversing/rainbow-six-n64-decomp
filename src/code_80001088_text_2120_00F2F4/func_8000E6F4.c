#include "common_local_source_940597837995.h"

/* Partial candidate from function #438086665576 in project #102; rechecked locally. */
/* adapted from similar verified C in removeSchedClient in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 func_8006AC30(s32);
/* Unlinks client from the scheduler's client list under interrupts disabled, restoring the previous interrupt level afterwards. */ void func_8000E6F4(void *sched, s32 client)
{
  s32 *node;
  s32 *prev;
  s32 savedInt;
  node = *((s32 **) (((char *) sched) + 0x668));
  prev = NULL;
  savedInt = func_8006AC30(1);
  if (node != NULL)
  {
    loop_1:
    if (node == client)
    {
 loop_goto_1:
 {
 if (prev != NULL) { *prev = *node; } else { *((s32 **) (((char *) sched) + 0x668)) = (s32 *) (*node); }
 }
 if (0)
 {
     goto loop_goto_1;
 }
    }
    else
    {
      prev = node;
      node = *node;
      if (node != NULL)
      {
        goto loop_1;
      }
    }

  }
  func_8006AC30(savedInt);
}
