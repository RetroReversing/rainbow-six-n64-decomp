#include "common.h"

typedef struct Node {
    u8 pad[0x40];
    struct Node *next;
} Node;

extern Node *gFreeModelObjs;

/* Takes the first object off the free model list, or returns NULL when the list is empty. */ Node *allocModelObj(void) {
    Node *node = gFreeModelObjs;
    if (node != NULL) {
        Node *next = node->next;
        node->next = NULL;
        gFreeModelObjs = next;
    }
    return node;
}
