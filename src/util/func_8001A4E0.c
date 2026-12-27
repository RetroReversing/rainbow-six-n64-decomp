#include "common_local_source_940597838223.h"

typedef struct Node {
    u8 pad[0x40];
    struct Node *next;
} Node;

extern s32 gMainAnimChain;
extern Node *gNodePoolBase;
extern Node *gFreeModelObjs;

Node *heapAlloc(s32);
void heapFree(void *);

/* Frees any previous node pool, allocates a new pool of count nodes, and links them into a free list. */ void initNodeFreeList(s32 count) {
    s32 i;
    s32 size = count * sizeof(Node);
    if (gNodePoolBase != NULL) {
        heapFree(gNodePoolBase);
    }
    gNodePoolBase = heapAlloc(size);
    for (i = 0; i < count; i++) {
        gNodePoolBase[i].next = &gNodePoolBase[i + 1];
    }
    gMainAnimChain = 0;
    gNodePoolBase[count - 1].next = NULL;
    gFreeModelObjs = gNodePoolBase;
}
