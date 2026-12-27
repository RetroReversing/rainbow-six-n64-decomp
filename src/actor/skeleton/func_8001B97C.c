#include "common_local_source_940597838258.h"

extern s32 gBoneMtxDepth;

/* Pops the top bone matrix off the stack. */
void popBoneMtx(void) {
    gBoneMtxDepth -= 1;
}
