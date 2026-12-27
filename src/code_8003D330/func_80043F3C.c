#include "common.h"

extern void func_80042350(void *);
void func_80043F3C(void *arg0)
{
  unsigned int temp_s3;
  u32 temp_s3_2;
  u32 var_s2;
  void *temp_a0;
  void *var_s0;
  var_s2 = 0;
  if ((*((s32 *) (((s8 *) arg0) + 0x24))) != 0)
  {
    temp_s3 = *((s16 *) (((s8 *) arg0) + 0x3A));
    temp_s3_2 = ((u32) temp_s3) - (((u32) (temp_s3 & 0xFFFFFFFFFFFFFFFFu)) < 1);
    if ((*((u8 *) (((s8 *) arg0) + 0x30))) == 0)
    {
      var_s0 = *((void **) (((s8 *) arg0) + 0x28));
      do
      {
        if (var_s0 != (*((void **) (((s8 *) arg0) + 0x2C))))
        {
          func_80042350(var_s0);
        }
        var_s0 = *((void **) (((s8 *) var_s0) + 0x3C));
        var_s2 += 1;
      }
      while ((((s32) var_s0) != ((s32) (*((void **) (((s8 *) arg0) + 0x28))))) & (var_s2 < temp_s3_2));
    }
    temp_a0 = *((void **) (((s8 *) arg0) + 0x2C));
    if (temp_a0 != NULL)
    {
      func_80042350(temp_a0);
    }
  }
}
