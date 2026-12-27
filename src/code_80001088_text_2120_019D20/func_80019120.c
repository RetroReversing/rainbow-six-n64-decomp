#include "common_local_source_940597838173.h"

typedef struct Node {
    u8 pad0[0x80];
    void (*fn)(void);
    u8 pad84[0x14];
    struct Node *next;
} Node;

extern Node *D_800BF740;
extern s32 D_800E0F10;
extern Node *func_80018DC4(void);
extern void func_8001E030(Node *);

s32 func_80019120(Node *arg0) {
    Node *prev;
    Node *cur;
    s32 i;

    prev = D_800BF740;
    cur = prev->next;
    for (i = 0; i < D_800E0F10; i++) {
        if (cur == arg0) {
            if (cur->fn != NULL) {
                cur->fn();
            }
            D_800E0F10--;
            prev->next = cur->next;
            func_8001E030(cur);
            if (prev == cur) {
                D_800BF740 = NULL;
                return 1;
            }
            if (cur == D_800BF740) {
                D_800BF740 = func_80018DC4();
            }
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    return 0;
}
