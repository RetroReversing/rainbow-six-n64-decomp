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
void mergeFreeBlocks(Node *);

/* Returns the block at addr from the allocated list to the free list, merging it with neighbours; returns 0 on success, or addr if it was not allocated. */ s32 heapFree(s32 addr) {
    Node *prevNode;
    Node *allocNode;

    if (addr != 0) {
        prevNode = NULL;
        allocNode = heapAllocList;
        while (allocNode != NULL) {
            if (allocNode->ptr == addr) {
                if (prevNode != NULL) {
                    prevNode->next = allocNode->next;
                } else {
                    heapAllocList = allocNode->next;
                }
                allocNode->next = heapFreeList;
                heapFreeList = allocNode;
                heapBytesUsed -= allocNode->size;
                heapBytesFree += allocNode->size;
                mergeFreeBlocks(allocNode);
                return 0;
            }
            prevNode = allocNode;
            allocNode = allocNode->next;
        }
    }
    return addr;
}
