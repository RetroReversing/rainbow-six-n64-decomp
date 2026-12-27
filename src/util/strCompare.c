#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_80084C10 in Starshot (matched), with its names changed by decompdecomp */
/* identical to func_80069130 in SPACE INVADERS (matched), with its names changed by decompdecomp */
/* identical to func_8006CEF0 in MAGICAL TETRIS (matched), with its names changed by decompdecomp */
/* identical to func_800BC1C0 in Ready to Rumble (matched), with its names changed by decompdecomp */
/* identical to func_800A0A30 in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_800A85D0 in RAZOR FREESTYLE (matched), with its names changed by decompdecomp */
/* identical to func_80086960 in PPG CHEMICAL X (matched), with its names changed by decompdecomp */
/* identical to func_8003ECF0 in NASCAR 99 (matched), with its names changed by decompdecomp */
/* identical to func_800D89F0 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to func_80020D00 in NFL BLITZ (matched), with its names changed by decompdecomp */
/* identical to func_80026CF0 in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_800258B0 in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_800250E0 in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to strCompare in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to func_800711F0 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80083D50 in TOM AND JERRY (matched), with its names changed by decompdecomp */
/* identical to stringCompare in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004AB70 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to strCompare in TWINE (local match library) (matched), with its names changed by decompdecomp */
/**
 * String compare, already readable; marks it polished.
 */
s32 strCompare(const u8 *lhs, const u8 *rhs)
{
  s32 diff;
  u32 ch;
  u32 lhsWord;
  u32 rhsWord;

  if (((u32) lhs - (u32) rhs) & 3)
  {
    for (;;)
    {
      ch = *lhs++;
      diff = ch - *rhs++;
      if (diff != 0 || ch == 0)
        return diff;
    }
  }
  while ((u32) lhs & 3)
  {
    ch = *lhs++;
    diff = ch - *rhs++;
    if (diff != 0 || ch == 0)
      return diff;
  }
  for (;;)
  {
    lhsWord = *(const u32 *) lhs;
    lhs += 4;
    rhsWord = *(const u32 *) rhs;
    diff = lhsWord - rhsWord;
    rhs += 4;
    if (diff != 0)
    {
      if (!(lhsWord & 0xFF000000))
        diff = 0xFF000000;
      else if (!(lhsWord & 0xFF0000))
        diff = 0xFFFF0000;
      else if (!(lhsWord & 0xFF00))
        diff = 0xFFFFFF00;
      else
        return diff;
      return (lhsWord & diff) - (rhsWord & diff);
    }
    if ((lhsWord << 24) == 0 || !(lhsWord & 0xFF00) || !(lhsWord & 0xFF0000) || !(lhsWord & 0xFF000000))
      return diff;
  }
}

