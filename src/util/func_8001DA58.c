#include "common.h"

typedef struct Node {
    u8 pad[0x8];
    struct Node *next;
} Node;

extern Node *blockPoolFreeList;
extern s32 blockPoolFreeCount;

/* Pops the first block off the free block-pool list and returns it, or NULL when the pool is empty. */ Node *blockPoolAlloc(void) {
    Node *node = blockPoolFreeList;
    if (node != NULL) {
        blockPoolFreeList = node->next;
        blockPoolFreeCount--;
    }
    return node;
}
