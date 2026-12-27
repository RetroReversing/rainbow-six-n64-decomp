#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
inline static u8 *inline_fn(void *arg0, s32 arg1)
{
  return (u8 *) (((char *) (arg0 + (arg1 * 0xC))) + 0x8ED);
}

void func_8003970C(void *arg0, s32 arg1)
{
  if ((*inline_fn(arg0, arg1)) != 0)
  {
    *((s32 *) (((char *) arg0) + 0x91C)) = arg1;
  }
}


