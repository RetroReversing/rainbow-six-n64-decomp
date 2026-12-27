#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
typedef struct Node {
    u8 pad[0x40];
    struct Node *next;
} Node;

extern Node *gNodeFreeHead;

Node *func_8001A598(void) {
    Node *node = gNodeFreeHead;
    if (node != NULL) {
        Node *next = node->next;
        node->next = NULL;
        gNodeFreeHead = next;
    }
    return node;
}

