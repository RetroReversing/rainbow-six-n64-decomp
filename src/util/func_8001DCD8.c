#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_0() __asm__ volatile("break 0" : : : "memory")
#endif
#include "common_local_source_940597838310.h"

typedef struct Block {
    u32 addr;
    s32 size;
    struct Block *next;
} Block;

Block *blockPoolAlloc(void);
void heapScan(s32);
s32 heapCheckCanaries(void);

extern s32 heapModeIndex;
extern s32 heapLockDepth;
extern s32 heapBytesUsed;
extern Block *heapAllocList;
extern s32 heapModeStack[];
extern Block *heapFreeList;
extern s32 heapBytesFree;
extern void (*heapOutOfMemoryHook)(void);

/* Allocates bytes from the first free block that fits the active heap mode's fit policy
 * (first fit, best fit, highest or lowest address). Returns 0 when nothing fits. */
u32 heapAlloc(s32 bytes) {
    u32 ptr;
    s32 size;
    Block *best;
    Block *cur;
    Block *prev;
    s32 minSize;

    heapLockDepth++;
    ptr = 0;
    heapCheckCanaries();
    if (bytes != 0) {
        size = (bytes + 0xB) & ~7;
        switch (heapModeStack[heapModeIndex] & 0xF) {
        case 2: {
            Block *found = NULL;
            minSize = 0x7FFFFFF;
            for (best = heapFreeList; best != NULL; best = best->next) {
                if (best->size >= size && best->size < minSize) {
                    found = best;
                    minSize = best->size;
                }
            }
            best = found;
            break;
        }
        case 4: {
            Block *found = NULL;
            for (best = heapFreeList; best != NULL; best = best->next) {
                if (best->size >= size && (found == NULL || best->addr > found->addr)) {
                    found = best;
                }
            }
            best = found;
            break;
        }
        case 8: {
            Block *found = NULL;
            for (best = heapFreeList; best != NULL; best = best->next) {
                if (best->size >= size && (found == NULL || best->addr < found->addr)) {
                    found = best;
                }
            }
            best = found;
            break;
        }
        case 1:
        default:
            for (best = heapFreeList; best != NULL; best = best->next) {
                if (best->size >= size) {
                    break;
                }
            }
            break;
        }
        if (best != NULL) {
            if (heapModeStack[heapModeIndex] & 0x10) {
                ptr = best->addr + best->size - size;
                best->addr = best->addr;
                best->size -= size;
            } else {
                ptr = best->addr;
                best->addr += size;
                best->size -= size;
            }
            if (best->size == 0) {
                prev = NULL;
                for (cur = heapFreeList; cur != best; cur = cur->next) {
                    prev = cur;
                }
                if (prev != NULL) {
                    prev->next = best->next;
                } else {
                    heapFreeList = best->next;
                }
            } else {
                best = blockPoolAlloc();
            }
            best->addr = ptr;
            best->size = size;
            best->next = heapAllocList;
            heapAllocList = best;
            heapBytesUsed += size;
            heapBytesFree -= size;
            *(u32 *)(best->addr + best->size - 4) = 0xDEADDEAD;
        }
        if (ptr == 0x80000000) {
            __builtin_mips_debug_break_0();
        }
        if (ptr == 0) {
            heapScan(1);
            if (heapLockDepth == 1 && heapOutOfMemoryHook != NULL) {
                heapOutOfMemoryHook();
                ptr = heapAlloc(bytes);
            }
        }
    }
    heapLockDepth--;
    return ptr;
}
