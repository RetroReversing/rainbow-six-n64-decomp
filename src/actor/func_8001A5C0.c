#include "common.h"

typedef struct Node {
    u8 pad0[0x40];
    struct Node *next;
} Node;
extern Node *gNodeFreeHead;

/* Pushes a node onto the front of the global free list. */ void freeNode(Node *node) {
    node->next = gNodeFreeHead;
    gNodeFreeHead = node;
}
