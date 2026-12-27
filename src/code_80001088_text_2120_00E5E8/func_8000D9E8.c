#include "common_local_source_940597837969.h"

extern s32 D_8007E5B0;
extern s32 D_800BDDE4;
extern char D_800E2FB0[];
void func_8000D9E8(s32 arg0, s32 arg1)
{
  s32 temp_v0;
  s32 temp_v1;
  s32 temp_a2;
  temp_a2 = D_8007E5B0;
  temp_v0 = D_800BDDE4;
  temp_v1 = (temp_v0 << 1) + temp_v0;
  temp_v1 = temp_v1 << 2;
  temp_v0 = temp_v0 + 1;
  D_800BDDE4 = temp_v0;
  *((s32 *) ((((char *) (&D_800E2FB0)) + 0x3110) + temp_v1)) = arg0;
  *((s32 *) ((((char *) (&D_800E2FB0)) + 0x3114) + temp_v1)) = arg1;
  *((s32 *) ((((char *) (&D_800E2FB0)) + 0x3118) + temp_v1)) = temp_a2;
  if (temp_v0 >= 0x10)
  {
    D_800BDDE4 = 0;
  }
}
