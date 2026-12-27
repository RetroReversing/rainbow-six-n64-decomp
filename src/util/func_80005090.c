#include "common_local_source_940597837833.h"

typedef struct Node {
    u8 pad0[0x10];
    struct Node *next;
    u8 pad14[0x40];
} Node;

typedef struct {
    void *a;
    void *b;
} List;

void *heapAlloc(s32);
void heapFree(void *);

extern Node *gNodePool;
extern u8 D_8007C4A4[];
extern u8 D_8007C4E4[];
extern u8 D_8007C524[];
extern u8 D_8007C564[];
extern u8 D_8007C5A4[];
extern List gNodeLists[7];
extern Node *gFreeEffectNodes;

/* Frees the old node pool and allocates a new one of count nodes, linked into a free list. Then
 * points each of the seven node lists at its initial table. */
void initNodePool(s32 count) {
    s32 i;
    s32 size = count * sizeof(Node);

    if (gNodePool != NULL) {
        heapFree(gNodePool);
    }
    gNodePool = NULL;
    gFreeEffectNodes = NULL;
    if (count != 0) {
        gNodePool = heapAlloc(size);
        for (i = 0; i < count; i++) {
            gNodePool[i].next = &gNodePool[i + 1];
        }
        gNodePool[count - 1].next = NULL;
        gFreeEffectNodes = gNodePool;
        for (i = 0; i < 7; i++) {
            gNodeLists[i].a = NULL;
            gNodeLists[i].b = NULL;
        }
        gNodeLists[0].a = D_8007C4A4;
        gNodeLists[1].a = D_8007C4A4;
        gNodeLists[2].a = D_8007C4A4;
        gNodeLists[3].a = D_8007C4E4;
        gNodeLists[4].a = D_8007C564;
        gNodeLists[5].a = D_8007C5A4;
        gNodeLists[6].a = D_8007C524;
    }
}
