#include "common_local_source_940597838311.h"

typedef struct Node {
    s32 ptr;
    s32 size;
    struct Node *next;
} Node;

extern Node *heapAllocList;
extern Node *heapFreeList;
extern s32 heapBytesUsed;
extern s32 heapBytesFree;
void func_8001E0EC(Node *);

s32 heapFree(s32 arg0) {
    Node *prev;
    Node *cur;

    if (arg0 != 0) {
        prev = NULL;
        cur = heapAllocList;
        while (cur != NULL) {
            if (cur->ptr == arg0) {
                if (prev != NULL) {
                    prev->next = cur->next;
                } else {
                    heapAllocList = cur->next;
                }
                cur->next = heapFreeList;
                heapFreeList = cur;
                heapBytesUsed -= cur->size;
                heapBytesFree += cur->size;
                func_8001E0EC(cur);
                return 0;
            }
            prev = cur;
            cur = cur->next;
        }
    }
    return arg0;
}
