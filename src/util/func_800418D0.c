#include "common.h"

/* Sets the remaining time of a timed effect (stored at offset 0x30). */
void setTimedEffectTime(char *effect, int time) { *(int *)(effect + (48)) = time; }
