#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80084F30 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800A4A50 in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800115A0 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_80086E20[];
extern u8 D_800C1F80[];
extern u8 gContPifRam[];
extern u8 gPfsReqState;
extern u8 D_800C2088[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void __osSiGetAccess(void);
void __osSiRelAccess(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Same as readPakEntry, but reads from the second pak channel table (D_800C1F80 and D_800C2088). */ u32 readPakEntryAlt(s32 *req)
{
  u8 entry[0x28];
  u8 *src = gContPifRam;
  s32 i;
  u32 result;

  if (D_80086E20[req[2]] == 0)
    return 5;
  __osSiGetAccess();
  gPfsReqState = 3;
  __osSiRawStartDma(1, D_800C1F80 + (req[2] << 6));
  osRecvMesg(req[1], 0, 1);
  __osSiRawStartDma(0, src);
  osRecvMesg(req[1], 0, 1);
  if (req[2] != 0)
  {
    for (i = 0; i < req[2]; i++)
      src++;
  }
  memcpy(entry, src, 0x28);
  result = (entry[2] & 0xC0) >> 4;
  if (result == 0 && __osContDataCrc(D_800C2088) != entry[0x26])
    result = 4;
  __osSiRelAccess();
  return result;
}

