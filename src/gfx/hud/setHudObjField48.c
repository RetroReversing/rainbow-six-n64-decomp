#include "common.h"

/* Stores a value at offset 0x48 of a HUD object. What that slot means is not yet known. */
void setHudObjField48(void *obj, s32 value) { *(s32 *)((u8 *)obj + 0x48) = value; }
