#include "common.h"

/* Returns 1 if the current slot's flag word at +0x8F4 is set. Slots are 12-byte entries starting at +0x8F4, indexed by the owner's current slot (+0x91C). */
inline static void *slotAt(void *owner, s32 index)
{
  return owner + (index * 0xC);
}

s32 isCurrentSlotFlagSet(void *owner)
{
  return (*((s32 *) (((char *) slotAt(owner, *((s32 *) (((char *) owner) + 0x91C)))) + 0x8F4))) != 0;
}
