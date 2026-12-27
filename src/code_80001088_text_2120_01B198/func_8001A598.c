#include "decompdecomp_sync_131790e2abecbd72ddde.h"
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

