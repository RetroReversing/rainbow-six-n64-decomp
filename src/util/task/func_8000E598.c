#include "common.h"

/* Returns the message queue stored at +4 of the RSP scheduler object. */ unsigned int getRspSchedulerQueue(unsigned int scheduler, unsigned int b, unsigned int c, unsigned int d) { return scheduler + (4); }
