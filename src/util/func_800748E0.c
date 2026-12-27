#include "common.h"

/* identical to osScRemoveClient in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E800 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800714D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086AD0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000DF48 in I.S.S.98 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osScRemoveClient in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800378DC in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osScRemoveClient in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059640 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
s32 osSetIntMask(s32);
/* Unlinks client from the scheduler's client list (head at +0x260) with interrupts masked. */ void osScRemoveClient(void *sched, s32 client)
{
  s32 *node;
  s32 *prev;
  s32 savedIntMask;
  node = *((s32 **) (((char *) sched) + 0x260));
  prev = NULL;
  savedIntMask = osSetIntMask(1);
  if (node != NULL)
  {
    loop_1:
    if (!(node != client))
    {
      if (NULL != prev)
      {
        *prev = *node;
      }
      else
      {
        *((s32 **) (((char *) sched) + 0x260)) = (s32 *) (*node);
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
  osSetIntMask(savedIntMask);
}
