#include "common_local_source_940597838162.h"

typedef struct Node {
    u8 pad0[0x78];
    s32 count;
    u8 pad1[0x8];
    s32 *flag;
    u8 pad2[0x10];
    struct Node *next;
} Node;

extern Node *D_800BF740;

Node *func_80018DC4(void) {
    if (D_800BF740 == NULL) {
        return NULL;
    }
    while (1) {
        Node *n = D_800BF740->next;
        D_800BF740 = n;
        if (n->count == -1) {
            continue;
        }
        if (n->flag != NULL) {
            if (*n->flag == 0) {
                continue;
            }
            n->flag = NULL;
        }
        if (--D_800BF740->count == 0) {
            return D_800BF740;
        }
    }
}
