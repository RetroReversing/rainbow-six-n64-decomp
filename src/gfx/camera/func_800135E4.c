#include "common.h"

/* Stores a value at offset 0xB8 of a camera slot. */ void setCameraWordAtB8(char *cam, int value) { *(int *)(cam + (184)) = value; }
