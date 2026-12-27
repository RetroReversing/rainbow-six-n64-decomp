#include "common_local_source_940597838312.h"

typedef struct Block {
    s32 addr;
    s32 size;
    struct Block *next;
} Block;

extern Block *D_800C46B0;
void func_8001DA90(Block *block);

void func_8001E0EC(Block *node) {
    Block *cur = D_800C46B0;
    Block *prev = NULL;

    while (cur != NULL) {
        if (node->addr == cur->addr + cur->size) {
            node->addr = cur->addr;
            node->size += cur->size;
            if (prev != NULL) {
                prev->next = cur->next;
            } else {
                D_800C46B0 = cur->next;
            }
            func_8001DA90(cur);
            if (prev != NULL) {
                cur = prev->next;
            } else {
                cur = D_800C46B0;
            }
        } else if (cur->addr == node->addr + node->size) {
            node->size += cur->size;
            if (prev != NULL) {
                prev->next = cur->next;
            } else {
                D_800C46B0 = cur->next;
            }
            func_8001DA90(cur);
            if (prev != NULL) {
                cur = prev->next;
            } else {
                cur = D_800C46B0;
            }
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
}
