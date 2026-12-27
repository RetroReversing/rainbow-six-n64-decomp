#include "common.h"

typedef struct Node {
    s32 val;
    struct Node *next;
} Node;

extern Node *gNodeFreeList;

/* Pushes value onto the front of the list at *head, taking a node from the free list. Returns 1 on success, 0 if the free list is empty. */
s32 nodeListPushFront(Node **head, s32 value) {
    Node *node = gNodeFreeList;
    if (node != NULL) {
        node->val = value;
        gNodeFreeList = node->next;
        node->next = *head;
        *head = node;
        return 1;
    }
    return 0;
}
