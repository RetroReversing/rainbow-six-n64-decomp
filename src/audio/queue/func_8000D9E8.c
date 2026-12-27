#include "common_local_source_940597837969.h"

extern s32 gSwaySeed;
extern s32 gSoundQueueTail;
extern char gWorld[];
/* Appends an event to the 16-entry sound queue at the tail, stamped with the current sweep seed; the tail wraps to 0 after the last slot. */ void queueEvent(s32 eventId, s32 framesLeft)
{
  s32 tailIndex;
  s32 entryOffset;
  s32 queuedSeed;
  queuedSeed = gSwaySeed;
  tailIndex = gSoundQueueTail;
  entryOffset = (tailIndex << 1) + tailIndex;
  entryOffset = entryOffset << 2;
  tailIndex = tailIndex + 1;
  gSoundQueueTail = tailIndex;
  *((s32 *) ((((char *) (&gWorld)) + 0x3110) + entryOffset)) = eventId;
  *((s32 *) ((((char *) (&gWorld)) + 0x3114) + entryOffset)) = framesLeft;
  *((s32 *) ((((char *) (&gWorld)) + 0x3118) + entryOffset)) = queuedSeed;
  if (tailIndex >= 0x10)
  {
    gSoundQueueTail = 0;
  }
}
