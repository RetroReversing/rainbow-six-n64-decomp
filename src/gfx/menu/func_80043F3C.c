#include "common.h"

extern void updateObjTree(void *);
/* Update hook for a layout node: if the node is active, updates its children in its linked list (up to childCount when that is nonzero), then updates the last child. */ void updateLayoutChildren(void *layout)
{
  unsigned int childCount;
  u32 childLimit;
  u32 visited;
  void *lastChild;
  void *child;
  visited = 0;
  if ((*((s32 *) (((s8 *) layout) + 0x24))) != 0)
  {
    childCount = *((s16 *) (((s8 *) layout) + 0x3A));
    childLimit = ((u32) childCount) - (((u32) (childCount & 0xFFFFFFFFFFFFFFFFu)) < 1);
    if ((*((u8 *) (((s8 *) layout) + 0x30))) == 0)
    {
      child = *((void **) (((s8 *) layout) + 0x28));
      do
      {
        if (child != (*((void **) (((s8 *) layout) + 0x2C))))
        {
          updateObjTree(child);
        }
        child = *((void **) (((s8 *) child) + 0x3C));
        visited += 1;
      }
      while ((((s32) child) != ((s32) (*((void **) (((s8 *) layout) + 0x28))))) & (visited < childLimit));
    }
    lastChild = *((void **) (((s8 *) layout) + 0x2C));
    if (lastChild != NULL)
    {
      updateObjTree(lastChild);
    }
  }
}
