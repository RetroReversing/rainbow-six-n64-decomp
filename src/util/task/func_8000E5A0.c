#include "common.h"

/* Returns the render message queue stored at +0x3C of the scheduler object. */ unsigned int getRenderMsgQueue(unsigned int scheduler, unsigned int b, unsigned int c, unsigned int d) { return scheduler + (60); }
