#include "common_local_source_940597838311.h"

typedef struct Node {
    s32 ptr;
    s32 size;
    struct Node *next;
} Node;

extern Node *D_800BFB68;
extern Node *D_800C46B0;
extern s32 D_800BFB60;
extern s32 D_800CC9D0;
void func_8001E0EC(Node *);

s32 func_8001E030(s32 arg0) {
    Node *prev;
    Node *cur;

    if (arg0 != 0) {
        prev = NULL;
        cur = D_800BFB68;
        while (cur != NULL) {
            if (cur->ptr == arg0) {
                if (prev != NULL) {
                    prev->next = cur->next;
                } else {
                    D_800BFB68 = cur->next;
                }
                cur->next = D_800C46B0;
                D_800C46B0 = cur;
                D_800BFB60 -= cur->size;
                D_800CC9D0 += cur->size;
                func_8001E0EC(cur);
                return 0;
            }
            prev = cur;
            cur = cur->next;
        }
    }
    return arg0;
}
