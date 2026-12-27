#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_8007A3F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D620 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046A40 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800249F0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AB60 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020280 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800697D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osViSetMode in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt();
extern void *gViContext;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
void osViSetMode(void *mode)
{
  void *modePtr;
  void **modeSlot;
  char *ctx;
  s32 savedInt;
  void *temp_a1;
  savedInt = __osDisableInt();
  ctx = (char *) gViContext;
  *((void **) (((char *) gViContext) + 8)) = mode;
  ;
  modeSlot = (void **) (((char *) gViContext) + 8);
  *((s16 *) (ctx + 0)) = 1;
  modePtr = *modeSlot;
  *((s32 *) (ctx + 0xC)) = (s32) (*((s32 *) (((char *) (*modeSlot)) + 4)));
  __osRestoreInt(savedInt, modePtr);
}

