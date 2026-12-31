#include "common.h"

/* Sets the 0x54 field of a HUD object (createHudBar and hudInit pass 6.0f). */
void setHudObjField54(char *obj, int value) {
    *(int *)(obj + 84) = value;
}
