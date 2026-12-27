#include "common.h"

/* adapted from similar verified C in func_800234B8 in TARZAN (matched), with its names changed by decompdecomp */
extern void *gFreeEffectNodes;

/* Takes the first node off the free effect list and returns it, or NULL if the list is empty. */ void *popFreeEffectNode(void) {
    void *node;
    node = gFreeEffectNodes;
    if (gFreeEffectNodes != NULL) {
        node = gFreeEffectNodes;
        gFreeEffectNodes = *(void **)((u8 *)gFreeEffectNodes + 16);
    }
    return node;
}
