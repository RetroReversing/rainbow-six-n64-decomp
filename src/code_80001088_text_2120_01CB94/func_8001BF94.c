#include "common.h"

typedef struct Node {
    s32 val;
    struct Node *next;
} Node;

extern Node *D_800C48F4;
s32 func_8001BF94(Node **arg0, s32 arg1) {
    Node *node = D_800C48F4;
    if (node != NULL) {
        node->val = arg1;
        D_800C48F4 = node->next;
        node->next = *arg0;
        *arg0 = node;
        return 1;
    }
    return 0;
}
