#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80084F30 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800A4A50 in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800115A0 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_80086E20[];
extern u8 D_800E83E8[];
extern u8 gContPifRam[];
extern u8 gPfsReqState;
extern u8 D_800BDD50[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void __osSiGetAccess(void);
void __osSiRelAccess(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Reads one 0x28-byte controller-pak entry over SI DMA and returns its status: 5 if the channel has no pak, 4 on a CRC mismatch, else the entry's status bits. */ u32 readPakEntry(s32 *req)
{
  u8 entry[0x28];
  u8 *src = gContPifRam;
  s32 i;
  u32 result;

  if (D_80086E20[req[2]] == 0)
    return 5;
  __osSiGetAccess();
  gPfsReqState = 3;
  __osSiRawStartDma(1, D_800E83E8 + (req[2] << 6));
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
  if (result == 0 && __osContDataCrc(D_800BDD50) != entry[0x26])
    result = 4;
  __osSiRelAccess();
  return result;
}

