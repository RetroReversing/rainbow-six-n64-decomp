#include "common.h"

typedef struct Node {
    u8 pad0[0x40];
    struct Node *next;
} Node;
extern Node *D_800E93E0;

void func_8001A5C0(Node *arg0) {
    arg0->next = D_800E93E0;
    D_800E93E0 = arg0;
}
