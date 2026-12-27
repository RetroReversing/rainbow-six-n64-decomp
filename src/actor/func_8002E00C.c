#include "common.h"

/* Sets an actor's hearing level (offset 0x788). alertNearbyActors and updateActorPathState pass 100 to mark it as fully alerted. */
void setActorHearing(char *actor, s32 level) { *(s32 *)(actor + 0x788) = level; }
