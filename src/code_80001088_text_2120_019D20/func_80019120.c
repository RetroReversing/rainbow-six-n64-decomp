#include "common_local_source_940597838173.h"

typedef struct Node {
    u8 pad0[0x80];
    void (*fn)(void);
    u8 pad84[0x14];
    struct Node *next;
} Node;

extern Node *gTaskList;
extern s32 gTaskCount;
extern Node *func_80018DC4(void);
extern void heapFree(Node *);

s32 func_80019120(Node *arg0) {
    Node *prev;
    Node *cur;
    s32 i;

    prev = gTaskList;
    cur = prev->next;
    for (i = 0; i < gTaskCount; i++) {
        if (cur == arg0) {
            if (cur->fn != NULL) {
                cur->fn();
            }
            gTaskCount--;
            prev->next = cur->next;
            heapFree(cur);
            if (prev == cur) {
                gTaskList = NULL;
                return 1;
            }
            if (cur == gTaskList) {
                gTaskList = func_80018DC4();
            }
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    return 0;
}
