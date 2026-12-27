#include "common.h"

/* Stores a value in the first word of a task. */ void setTaskValue(char *task, int value) { *(int *)(task + (0)) = value; }
