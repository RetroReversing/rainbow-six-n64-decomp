#include "common.h"

/* identical to setAnimSpeedChain (matched), with its names changed by decompdecomp */
extern void animUpdate(void *, float);
/* Advances every animation in a chain by dt, following the next-pointer at offset 0x40 until it is null. */ void animAdvanceChain(void *firstAnim, float dt) { void *anim = firstAnim; while (anim != 0) { animUpdate(anim, dt); anim = *(void **)((char *)anim + 0x40); } }
