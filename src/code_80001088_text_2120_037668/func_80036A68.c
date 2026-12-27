#include "common_local_source_940597838692.h"

extern u8 gRenderState[];
s32 func_80031E9C();
void *func_80032CC4();
void *func_80032C80();
void *func_80032BF4();
void func_80032958();
void func_80035BE8();
s32 func_80031DF0();
void func_80031D9C();
s32 func_80031D58();
void func_8002DDBC();
s32 func_8002CE3C();
void *func_80032A58();
s32 func_80036A68(void *arg0)
{
  void *s0;
  s32 s1;
  short count;
  s32 i;
  s16 *p;
  func_80031E9C();
  s0 = func_80032CC4(arg0);
  while ((s0 != NULL) && (!((*((s32 *) (((u8 *) s0) + 0x758))) & 1)))
  {
    s0 = func_80032C80(s0);
  }

  if (s0 == func_80032BF4(arg0))
  {
    return 0;
  }
  if (s0 != NULL)
  {
    func_80032958(arg0, s0);
    func_80035BE8(arg0, s0);
    if (*((s32 *) (((u8 *) arg0) + 0x764)) != 0)
    {
      s1 = *((s32 *) (((u8 *) arg0) + 0x764));
      func_80031DF0(arg0, s1);
      func_80031D9C(s0, s1);
      func_8002DDBC(s0);
      *((s16 *) (((u8 *) s0) + 0x744)) = 1;
      return 1;
    }
    if (func_80031D58(s0, 0xF) != 0)
    {
      func_8002DDBC(s0);
    }
    return 1;
  }
  if ((*((s32 *) (((u8 *) arg0) + 0x764))) == 0)
  {
    return 1;
  }
  if (func_8002CE3C() != 1)
  {
    return 0;
  }
  s0 = func_80032A58(arg0);
  if (s0 == NULL)
  {
    return 0;
  }
  count = *((s16 *) (gRenderState + 0x328E4));
  for (i = 0; i < count; i++)
  {
    p = ((s16 *) ((gRenderState + 0x328E4) + 2)) + i;
    if (((*p) + 2) == (*((s32 *) (((u8 *) arg0) + 0x748))))
    {
      *p = (s16) ((*((s32 *) (((u8 *) s0) + 0x748))) - 2);
      break;
    }
  }

  s1 = *((s32 *) (((u8 *) arg0) + 0x764));
  func_80031DF0(arg0);
  func_80031D9C(s0, s1);
  return 1;
}
