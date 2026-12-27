#include "common.h"

typedef struct Node {
    u8 pad[0x40];
    struct Node *next;
} Node;

extern Node *D_800E93E0;

Node *func_8001A598(void) {
    Node *node = D_800E93E0;
    if (node != NULL) {
        Node *next = node->next;
        node->next = NULL;
        D_800E93E0 = next;
    }
    return node;
}
