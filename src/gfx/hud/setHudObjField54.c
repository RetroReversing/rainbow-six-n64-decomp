#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* Sets the 0x54 field of a HUD object (createHudBar and hudInit pass 6.0f). */
void setHudObjField54(char *obj, int value) {
    *(int *)(obj + 84) = value;
}

