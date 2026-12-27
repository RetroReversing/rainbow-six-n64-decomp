#include "common.h"

/* identical to orAnimFlagsChain (matched), with its names changed by decompdecomp */
void animPostEvent(void *, s32);

/* Posts event to anim and every animation linked after it through the next pointer at 0x40. */ void animPostEventChain(void *anim, s16 event) {
    void *node;

    node = anim;
    if (node != NULL) {
        do {
            animPostEvent(node, event);
            node = *(void **)((char *)node + 0x40);
        } while (node != NULL);
    }
}
