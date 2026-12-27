#include "common.h"

void setTimedEffectTime(char *p, int value) { *(int *)(p + (48)) = value; }
