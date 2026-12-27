#include "common_local_source_940597838307.h"

typedef struct Node {
    s32 a;
    s32 b;
    struct Node *next;
} Node;

extern Node *D_800E61F4;
extern s32 D_800C4900;

void func_8001DA90(Node *node) {
    node->next = D_800E61F4;
    D_800E61F4 = node;
    D_800C4900++;
}
