#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to func_80077650 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800718F0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A4D0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E270 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800696A0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001AEC0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800711B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE2E0_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osVirtualToPhysical in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osProbeTLB(s32);

/* Converts a virtual address to physical. KSEG0 and KSEG1 (0x80000000-0xBFFFFFFF) are
 * unmapped and just lose their top bits; anything else goes through the TLB lookup. */
/* Converts a virtual address to physical. KSEG0 and KSEG1 addresses just lose their top bits; anything else goes through the TLB lookup. */ s32 osVirtualToPhysical(s32 vaddr)
{
  if ((u32) (vaddr - 0x80000000) > 0x1FFFFFFFU)
  {
    if ((u32) (vaddr + 0x60000000) > 0x1FFFFFFFU)
    {
      return __osProbeTLB(vaddr);
    }
    return vaddr & 0x1FFFFFFF;
  }
  return vaddr & 0x1FFFFFFF;
}

