#include "common_local_source_940597838205.h"

s32 advanceRandom(void);

/* Returns a random integer in the inclusive range min..max. */
s32 randomRange(s32 min, s32 max) {
    s32 span;

    span = (max - min) + 1;
    return (advanceRandom() % span) + min;
}
