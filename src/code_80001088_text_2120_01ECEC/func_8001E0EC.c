#include "common_local_source_940597838312.h"

typedef struct Block {
    s32 addr;
    s32 size;
    struct Block *next;
} Block;

extern Block *heapFreeList;
void func_8001DA90(Block *block);

void func_8001E0EC(Block *node) {
    Block *cur = heapFreeList;
    Block *prev = NULL;

    while (cur != NULL) {
        if (node->addr == cur->addr + cur->size) {
            node->addr = cur->addr;
            node->size += cur->size;
            if (prev != NULL) {
                prev->next = cur->next;
            } else {
                heapFreeList = cur->next;
            }
            func_8001DA90(cur);
            if (prev != NULL) {
                cur = prev->next;
            } else {
                cur = heapFreeList;
            }
        } else if (cur->addr == node->addr + node->size) {
            node->size += cur->size;
            if (prev != NULL) {
                prev->next = cur->next;
            } else {
                heapFreeList = cur->next;
            }
            func_8001DA90(cur);
            if (prev != NULL) {
                cur = prev->next;
            } else {
                cur = heapFreeList;
            }
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
}
