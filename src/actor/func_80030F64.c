#include "common.h"

/* Pops the newest 16-byte waypoint off the actor's waypoint stack and returns it, or NULL when the stack is empty. */ void *popWaypoint(void *actor)
{
  s32 temp_v0;
  s32 waypointCount;
  waypointCount = *((s32 *) (((char *) actor) + 0x6F4));
  ;
  if (waypointCount == 0)
  {
    return NULL;
  }
  *((s32 *) (((char *) actor) + 0x6F4)) = waypointCount - 1;
  return actor + (((waypointCount - 1) * 0x10) + 0x2D4);
}
