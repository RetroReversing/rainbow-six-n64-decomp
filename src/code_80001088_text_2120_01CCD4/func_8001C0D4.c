#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
typedef struct Node {
    s32 id;
    s32 fn;
    struct Node *next;
} Node;

extern Node *D_800C47F8;
extern Node *D_800EACD8;

void func_8001C0D4(s32 fn, s32 id) {
    Node *prev = NULL;
    Node *p = D_800C47F8;

    while (p != NULL) {
        if (p->id == id && p->fn == fn) {
            if (prev != NULL) {
                prev->next = p->next;
            } else {
                D_800C47F8 = p->next;
            }
            p->next = D_800EACD8;
            D_800EACD8 = p;
            return;
        }
        prev = p;
        p = p->next;
    }
}

