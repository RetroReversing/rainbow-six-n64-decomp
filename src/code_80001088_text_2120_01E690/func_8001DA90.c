#include "common_local_source_940597838307.h"

typedef struct Node {
    s32 a;
    s32 b;
    struct Node *next;
} Node;

extern Node *D_800E61F4;
extern s32 heapNodeCount;

void blockPoolFree(Node *node) {
    node->next = D_800E61F4;
    D_800E61F4 = node;
    heapNodeCount++;
}
