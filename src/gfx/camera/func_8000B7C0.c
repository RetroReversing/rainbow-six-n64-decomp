#include "common.h"

/* Stores the frame-task pool id in the camera object at +0x1B4. */ void setCameraPoolId(char *cam, int poolId) { *(int *)(cam + (436)) = poolId; }
