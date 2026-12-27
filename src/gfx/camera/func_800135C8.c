#include "common.h"

/* Stores the scale value at +0x98 of a camera slot. */ void setCameraScale(char *cam, int scale) { *(int *)(cam + (152)) = scale; }
