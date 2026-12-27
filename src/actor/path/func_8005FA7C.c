#include "common_local_source_940597839333.h"

typedef struct Node {
    s32 key;
    struct Node *next;
} Node;

s32 isSegmentClear(s32, s32, s32, s32);
void nodeListRemove(Node **, s32);

/* Walks a node list and removes every node sitting between two nodes that can see each other
 * directly (isSegmentClear). The outer node keeps its place; the skipped nodes are unlinked. */
void pruneNodeShortcuts(Node **listHead, s32 arg1, s32 arg2) {
    Node *s1;
    Node *a1;
    Node *s0;

    s1 = *listHead;
    if (s1 != NULL) {
        do {
            a1 = s1->next;
            if (a1 != NULL) {
                do {
                    s0 = a1->next;
                    if (s0 != NULL && (isSegmentClear(s1->key, s0->key, arg1, arg2) & 0xFF) && (s1->next != s0)) {
                        do {
                            nodeListRemove(listHead, s1->next->key);
                        } while (s1->next != s0);
                    }
                    a1 = s0;
                } while (a1 != NULL);
            }
            s1 = s1->next;
        } while (s1 != NULL);
    }
}
