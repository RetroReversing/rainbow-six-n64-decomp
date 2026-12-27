#include "common_local_source_940597838828.h"

s32 heapFree(void *);

/* Frees every node in the list at list, along with each node's data block, then empties the list. */
void clearNodeList(u8 *list) {
    u8 *node;
    u8 *data;

    while (*(u8 **)(list + 0x54) != *(u8 **)(list + 0x48)) {
        node = *(u8 **)(list + 0x54);
        *(u8 **)(list + 0x54) = *(u8 **)(node + 0x24);
        data = *(u8 **)(node + 0x28);
        if (data != NULL) {
            heapFree(data);
        }
        heapFree(node);
    }
    *(s32 *)(list + 0x1C) = 0;
    *(u8 **)(list + 0x4C) = *(u8 **)(list + 0x54);
}
