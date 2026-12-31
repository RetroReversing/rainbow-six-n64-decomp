#include "common.h"

/* Hook called by slabAlloc when every slab entry is in use. It does nothing; slabAlloc then returns NULL. */ void onSlabPoolFull(void) {}
