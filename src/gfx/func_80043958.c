#include "common_local_source_940597838924.h"

void nodeListRemove(void *, s32);

/* Empties the three node lists hanging off an event object (at +0x24, +0x30 and +0x34), returning each node to the free list. */ void clearEventObjLists(void *evObj) {
  if (*(s32 **)((s8 *)evObj + 0x24) != NULL)
  {
    do
    {
      nodeListRemove((s8 *)evObj + 0x24, **(s32 ***)((s8 *)evObj + 0x24));
    }
    while (*(s32 **)((s8 *)evObj + 0x24) != NULL);
  }
  while ((*(s32 **)((s8 *)evObj + 0x30)) != NULL)
  {
    nodeListRemove((s8 *)evObj + 0x30, *(*(s32 **)((s8 *)evObj + 0x30)));
  }
  if (*(s32 **)((s8 *)evObj + 0x34) != NULL)
  {
    do
    {
      nodeListRemove((s8 *)evObj + 0x34, **(s32 ***)((s8 *)evObj + 0x34));
    }
    while (*(s32 **)((s8 *)evObj + 0x34) != NULL);
  }
}
