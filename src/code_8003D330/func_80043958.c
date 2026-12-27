#include "common_local_source_940597838924.h"

void nodeListRemove(void *, s32);

void func_80043958(void *arg0) {
  if (*(s32 **)((s8 *)arg0 + 0x24) != NULL)
  {
    do
    {
      nodeListRemove((s8 *)arg0 + 0x24, **(s32 ***)((s8 *)arg0 + 0x24));
    }
    while (*(s32 **)((s8 *)arg0 + 0x24) != NULL);
  }
  while ((*(s32 **)((s8 *)arg0 + 0x30)) != NULL)
  {
    nodeListRemove((s8 *)arg0 + 0x30, *(*(s32 **)((s8 *)arg0 + 0x30)));
  }
  if (*(s32 **)((s8 *)arg0 + 0x34) != NULL)
  {
    do
    {
      nodeListRemove((s8 *)arg0 + 0x34, **(s32 ***)((s8 *)arg0 + 0x34));
    }
    while (*(s32 **)((s8 *)arg0 + 0x34) != NULL);
  }
}
