#include "decompdecomp_sync_131790e2abecbd72ddde.h"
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
/* Makes mode the current VI mode: stores it in the VI context, flags the context for update, copies the mode's control word into the context, then restores the interrupt state. */ void osViSetMode(void *mode)
{
  void *currentMode;
  void **modeField;
  char *viContext;
  s32 savedIntState;
  void *temp_a1;
  savedIntState = __osDisableInt();
  viContext = (char *) gViContext;
  *((void **) (((char *) gViContext) + 8)) = mode;
  ;
  modeField = (void **) (((char *) gViContext) + 8);
  *((s16 *) (viContext + 0)) = 1;
  currentMode = *modeField;
  *((s32 *) (viContext + 0xC)) = (s32) (*((s32 *) (((char *) (*modeField)) + 4)));
  __osRestoreInt(savedIntState, currentMode);
}

