#include "common.h"

/* Walks the circular child list of a widget (first child at +0x24, next sibling at +0x3C) and returns the child whose id at +0x28 matches, or NULL. */
void *findChildById(void *parent, s32 childId) {
    void *child;

    child = *(void **)((u8 *)parent + 0x24);
    if (child != NULL) {
        do {
            if (*(s32 *)((u8 *)child + 0x28) == childId) {
                return child;
            }
            child = *(void **)((u8 *)child + 0x3C);
        } while (child != *(void **)((u8 *)parent + 0x24));
    }
    return NULL;
}
