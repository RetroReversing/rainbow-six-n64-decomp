#include "common.h"

extern s32 gRenderState;

/* Unlinks the first node whose first word equals id from the list at listHead and pushes it onto the free node list (gNodeFreeList); returns 1 if a node was removed, else 0. */
s32 nodeListRemove(void **listHead, s32 id) {
    void **node;
    void **prev;
    void *next;
    void *freeHead;

    node = *listHead;
    prev = NULL;
    while (node != NULL) {
        if (((s32 *) node)[0] == id) {
            if (prev == NULL) {
                *listHead = node[1];
                {
                    s8 *base = (s8 *) &gRenderState;
                    void *oldFreeHead = *(void **) (base + 0x352C4);
                    *(void **) (base + 0x352C4) = node;
                    node[1] = oldFreeHead;
                }
                return 1;
            }
            next = node[1];
            {
                s8 *base = (s8 *) &gRenderState;
                freeHead = *(void **) (base + 0x352C4);
                *(void **) (base + 0x352C4) = node;
            }
            prev[1] = next;
            node[1] = freeHead;
            return 1;
        }
        prev = node;
        node = node[1];
    }
    return 0;
}
