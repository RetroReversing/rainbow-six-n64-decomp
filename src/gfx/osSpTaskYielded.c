#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to func_8007E130 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800248B0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AA30 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E600 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071F80 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSpTaskYielded in V-RALLY-PAL (matched), with its names changed by decompdecomp */
u32 readSpStatusReg();

/* Reads the SP status register. If the task yielded (bit 0x80), copies the signal bit (bit 8)
 * into bit 0 of the task's flags at +4 and clears bit 1. Returns the signal bit. */
/* Reads the SP status register; if the task yielded, copies the signal bit into the task's flags and clears the restart bit. Returns the signal bit. */ s32 osSpTaskYielded(void *task)
{
  s32 signal;
  u32 spStatus;
  spStatus = readSpStatusReg();
  signal = spStatus >> 8;
  signal = signal & 1;
  if (spStatus & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | signal) & (~2));
  }
  return signal;
}

