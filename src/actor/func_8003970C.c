#include "common.h"

inline static u8 *inline_fn(void *table, s32 index)
{
  return (u8 *) (((char *) (table + (index * 0xC))) + 0x8ED);
}

/* Makes entry index the current entry, if its enabled flag at offset 0x8ED is set. Entries are 12 bytes each. */
void selectEntryIfEnabled(void *table, s32 index)
{
  if ((*inline_fn(table, index)) != 0)
  {
    *((s32 *) (((char *) table) + 0x91C)) = index;
  }
}
