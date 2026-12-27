#include "common_local_source_940597838231.h"

void orAnimFlags(void *, s32);

/* Ors flags into every anim object in a chain, starting at anim and following
 * the next pointer at +0x40 until the end of the chain. */
void orAnimFlagsChain(void *anim, s16 flags) {
    void *cur;

    cur = anim;
    if (cur != NULL) {
        do {
            orAnimFlags(cur, flags);
            cur = *(void **)((char *)cur + 0x40);
        } while (cur != NULL);
    }
}
