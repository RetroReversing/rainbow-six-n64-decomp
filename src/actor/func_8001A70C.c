#include "common_local_source_940597838230.h"

extern void setAnimSpeed(void *, float);
/* Sets the playback speed on every animation in a chain, following the next-pointer at offset 0x40 until it is null. */ void setAnimSpeedChain(void *firstAnim, float speed) { void *anim = firstAnim; while (anim != 0) { setAnimSpeed(anim, speed); anim = *(void **)((char *)anim + 0x40); } }
