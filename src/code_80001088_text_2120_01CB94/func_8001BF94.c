#include "common.h"

typedef struct Node {
    s32 val;
    struct Node *next;
} Node;

extern Node *gNodeFreeList;
s32 nodeListPush(Node **arg0, s32 arg1) {
    Node *node = gNodeFreeList;
    if (node != NULL) {
        node->val = arg1;
        gNodeFreeList = node->next;
        node->next = *arg0;
        *arg0 = node;
        return 1;
    }
    return 0;
}
