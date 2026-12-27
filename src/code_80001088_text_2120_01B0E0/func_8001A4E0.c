#include "common_local_source_940597838223.h"

typedef struct Node {
    u8 pad[0x40];
    struct Node *next;
} Node;

extern s32 gMainAnimChain;
extern Node *D_8007E448;
extern Node *D_800E93E0;

Node *heapAlloc(s32);
void heapFree(void *);

void func_8001A4E0(s32 arg0) {
    s32 i;
    s32 size = arg0 * sizeof(Node);
    if (D_8007E448 != NULL) {
        heapFree(D_8007E448);
    }
    D_8007E448 = heapAlloc(size);
    for (i = 0; i < arg0; i++) {
        D_8007E448[i].next = &D_8007E448[i + 1];
    }
    gMainAnimChain = 0;
    D_8007E448[arg0 - 1].next = NULL;
    D_800E93E0 = D_8007E448;
}
