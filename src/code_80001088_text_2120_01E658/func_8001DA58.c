#include "common.h"

typedef struct Node {
    u8 pad[0x8];
    struct Node *next;
} Node;

extern Node *D_800E61F4;
extern s32 heapNodeCount;

Node *blockPoolAlloc(void) {
    Node *node = D_800E61F4;
    if (node != NULL) {
        D_800E61F4 = node->next;
        heapNodeCount--;
    }
    return node;
}
