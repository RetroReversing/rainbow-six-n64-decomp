#include "common_local_source_940597838162.h"

typedef struct Node {
    u8 pad0[0x78];
    s32 count;
    u8 pad1[0x8];
    s32 *flag;
    u8 pad2[0x10];
    struct Node *next;
} Node;

extern Node *gTaskList;

Node *taskListNextReady(void) {
    if (gTaskList == NULL) {
        return NULL;
    }
    while (1) {
        Node *n = gTaskList->next;
        gTaskList = n;
        if (n->count == -1) {
            continue;
        }
        if (n->flag != NULL) {
            if (*n->flag == 0) {
                continue;
            }
            n->flag = NULL;
        }
        if (--gTaskList->count == 0) {
            return gTaskList;
        }
    }
}
