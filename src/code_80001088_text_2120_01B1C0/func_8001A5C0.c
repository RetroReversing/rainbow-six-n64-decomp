#include "common.h"

typedef struct Node {
    u8 pad0[0x40];
    struct Node *next;
} Node;
extern Node *gNodeFreeHead;

void func_8001A5C0(Node *arg0) {
    arg0->next = gNodeFreeHead;
    gNodeFreeHead = arg0;
}
