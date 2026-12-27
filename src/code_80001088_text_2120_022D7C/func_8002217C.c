#include "common.h"

extern int D_800BF6BC;
extern char gRenderState[];
extern char D_90238[];
inline static int inline_fn(int arg0, int arg1)
{
  return arg0 + (arg1 * 0x18);
}

void *func_8002217C(int arg0)
{
  void *temp_v1;
  void *var_a0;
  do
  {
    temp_v1 = inline_fn(D_800BF6BC, (arg0 >> 8) & 0x1FFF);
  }
  while (0);
  var_a0 = NULL;
  if ((*((s16 *) (((char *) temp_v1) + 0x20))) == 0)
  {
    {
      long long phantom_wide = arg0;
    }
    var_a0 = D_90238;
    var_a0 += *((s32 *) (((char *) temp_v1) + 0x14));
  }
  return var_a0;
}
