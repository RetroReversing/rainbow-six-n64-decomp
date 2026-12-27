#include "common_local_source_940597839283.h"

s32 func_8003EB28();
s32 func_80058018();
void func_8005881C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 temp_v0_2;
  s32 temp_v1_3;
  s32 var_s4;
  s32 var_s5;
  void *temp_s0;
  void *temp_v0;
  void *temp_v1;
  void *temp_v1_2;
  var_s5 = 2;
  var_s4 = 1;
  if ((*((s32 *) (((char *) arg0) + 0x18))) != 0x80)
  {
    if (arg4 != 0)
    {
      func_80058018(arg0, *((s32 **) (((char *) (*((s32 **) (((char *) arg0) + 4)))) + 0x54)), arg1, arg3);
    }
    temp_v0 = *((s32 **) (((char *) arg0) + 4));
    temp_v1 = *((s32 **) (((char *) temp_v0) + 0x54));
    if (temp_v1 != (*((s32 *) (((char *) temp_v0) + 0x48))))
    {
      var_s5 = *((s32 *) (((char *) temp_v1) + 0xC));
      var_s4 = *((s32 *) (((char *) temp_v1) + 0x10));
    }
    temp_v0_2 = *((s32 *) (((char *) arg0) + 0x18));
    temp_s0 = *((s32 **) (((char *) arg0) + 0x14));
    temp_v1_3 = *((s32 *) (((char *) arg0) + 0x10));
    temp_s0 = (char *) temp_s0 + (temp_v0_2 * 0xC);
    *((s32 *) (((char *) temp_s0) + 0)) = arg2;
    *((s32 *) (((char *) temp_s0) + 4)) = arg3;
    *((s32 *) (((char *) temp_s0) + 8)) = arg4;
    func_8003EB28(*((s32 **) (((char *) arg0) + 4)), temp_v1_3 + (temp_v0_2 * 0x34), *((s32 *) (((char *) arg1) + 0)), *((s32 *) (((char *) arg1) + 4)), 0, arg5, var_s5, var_s4, 0);
    *((s32 **) (((char *) (*((s32 **) (((char *) (*((s32 **) (((char *) arg0) + 4)))) + 0x54)))) + 0x28)) = temp_s0;
    temp_v1_2 = *((s32 **) (((char *) arg0) + 4));
    *((s32 **) (((char *) temp_v1_2) + 0x4C)) = (void *) (*((s32 **) (((char *) temp_v1_2) + 0x54)));
    *((s32 *) (((char *) arg0) + 0x18)) += 1;
  }
}
