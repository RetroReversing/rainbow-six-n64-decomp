#include "common_local_source_940597838924.h"

void func_8001BF18(void *, s32);

void func_80043958(void *arg0) {
  if (*(s32 **)((s8 *)arg0 + 0x24) != NULL)
  {
    do
    {
      func_8001BF18((s8 *)arg0 + 0x24, **(s32 ***)((s8 *)arg0 + 0x24));
    }
    while (*(s32 **)((s8 *)arg0 + 0x24) != NULL);
  }
  while ((*(s32 **)((s8 *)arg0 + 0x30)) != NULL)
  {
    func_8001BF18((s8 *)arg0 + 0x30, *(*(s32 **)((s8 *)arg0 + 0x30)));
  }
  if (*(s32 **)((s8 *)arg0 + 0x34) != NULL)
  {
    do
    {
      func_8001BF18((s8 *)arg0 + 0x34, **(s32 ***)((s8 *)arg0 + 0x34));
    }
    while (*(s32 **)((s8 *)arg0 + 0x34) != NULL);
  }
}
