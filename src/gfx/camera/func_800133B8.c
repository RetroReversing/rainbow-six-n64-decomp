#include "common.h"

/* Stores a value at offset 0xA4 of a camera slot. */ void setCameraWordAtA4(char *cam, int value) { *(int *)(cam + (164)) = value; }
