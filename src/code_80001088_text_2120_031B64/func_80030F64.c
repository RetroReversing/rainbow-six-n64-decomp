#include "common.h"

void *func_80030F64(void *arg0)
{
  s32 temp_v0;
  s32 temp_v0_2;
  temp_v0_2 = *((s32 *) (((char *) arg0) + 0x6F4));
  ;
  if (temp_v0_2 == 0)
  {
    return NULL;
  }
  *((s32 *) (((char *) arg0) + 0x6F4)) = temp_v0_2 - 1;
  return arg0 + (((temp_v0_2 - 1) * 0x10) + 0x2D4);
}
