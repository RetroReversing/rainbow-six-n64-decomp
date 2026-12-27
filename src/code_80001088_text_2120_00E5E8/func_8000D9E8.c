#include "common_local_source_940597837969.h"

extern s32 gSweepSeed;
extern s32 gSoundQueueTail;
extern char gWorld[];
void queueEvent(s32 arg0, s32 arg1)
{
  s32 temp_v0;
  s32 temp_v1;
  s32 temp_a2;
  temp_a2 = gSweepSeed;
  temp_v0 = gSoundQueueTail;
  temp_v1 = (temp_v0 << 1) + temp_v0;
  temp_v1 = temp_v1 << 2;
  temp_v0 = temp_v0 + 1;
  gSoundQueueTail = temp_v0;
  *((s32 *) ((((char *) (&gWorld)) + 0x3110) + temp_v1)) = arg0;
  *((s32 *) ((((char *) (&gWorld)) + 0x3114) + temp_v1)) = arg1;
  *((s32 *) ((((char *) (&gWorld)) + 0x3118) + temp_v1)) = temp_a2;
  if (temp_v0 >= 0x10)
  {
    gSoundQueueTail = 0;
  }
}
