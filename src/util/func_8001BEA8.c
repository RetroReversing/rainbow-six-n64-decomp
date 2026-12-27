#include "common.h"

extern void *gNodePoolBuf;
extern char gRenderState[];
extern char gWorld[];

/* Links every node in the pool into one free list, then points the free-list head at the first node. */
void buildNodeFreeList(void) {
    s32 offset;
    s32 i;
    char *node;
    char *pool;
    s32 count;

    count = *(s32 *)(gWorld + 0x6920);
    i = 0;
    if (i < count) {
        pool = (char *)gNodePoolBuf;
        offset = 8;
        node = pool;
        do {
            *(char **)(node + 4) = pool + offset;
            offset += 8;
            i += 1;
            node += 8;
        } while (i < count);
    }
    *(s32 *)((char *)gNodePoolBuf + *(s32 *)(gWorld + 0x6920) * 8 - 4) = 0;
    *(void **)(gRenderState + 0x352C4) = gNodePoolBuf;
}
