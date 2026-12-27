#include "common_local_source_940597839333.h"

typedef struct Node {
    s32 key;
    struct Node *next;
} Node;

s32 isSegmentClear(s32, s32, s32, s32);
void nodeListRemove(Node **, s32);

void func_8005FA7C(Node **arg0, s32 arg1, s32 arg2) {
    Node *s1;
    Node *a1;
    Node *s0;

    s1 = *arg0;
    if (s1 != NULL) {
        do {
            a1 = s1->next;
            if (a1 != NULL) {
                do {
                    s0 = a1->next;
                    if (s0 != NULL && (isSegmentClear(s1->key, s0->key, arg1, arg2) & 0xFF) && (s1->next != s0)) {
                        do {
                            nodeListRemove(arg0, s1->next->key);
                        } while (s1->next != s0);
                    }
                    a1 = s0;
                } while (a1 != NULL);
            }
            s1 = s1->next;
        } while (s1 != NULL);
    }
}
