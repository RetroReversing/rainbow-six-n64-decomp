#include "common_local_source_940597838305.h"

typedef struct Node { s32 a; s32 b; struct Node *next; } Node;
extern Node D_800E2FB0[0x401];
extern Node *D_800E61F4;
extern s32 D_800E83E4;
extern s32 heapOutOfMemoryHook;
extern void *heapFreeList;
extern s32 heapAllocList;
extern s32 heapBytesUsed;
extern s32 heapBytesFree;
extern s32 D_800C4900;
void func_8001E1F4(s32);
s32 func_8001E324(void);

void func_8001D9A0(s32 arg0) {
    s32 i;
    func_8001E1F4(1);
    for (i = 0; i < 0x400; i++) {
        D_800E2FB0[i].next = &D_800E2FB0[i + 1];
    }
    D_800E61F4 = &D_800E2FB0[0];
    D_800E2FB0[0x400].next = NULL;
    heapFreeList = NULL;
    heapAllocList = 0;
    heapBytesUsed = 0;
    heapBytesFree = 0;
    D_800C4900 = 0x400;
    heapOutOfMemoryHook = arg0;
    if (func_8001E324()) {
        D_800E83E4 = 0x800000;
    } else {
        D_800E83E4 = 0x400000;
    }
}
