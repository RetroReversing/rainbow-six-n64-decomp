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

Block *func_8001DA58(void);
void func_8001E24C(s32);
s32 func_8001E2E0(void);

extern s32 D_8007E4F0;
extern s32 D_8007E4F4;
extern s32 D_800BFB60;
extern Block *D_800BFB68;
extern s32 D_800C45F0[];
extern Block *D_800C46B0;
extern s32 D_800CC9D0;
extern void (*D_800E8570)(void);

u32 func_8001DCD8(s32 arg0) {
    u32 ptr;
    s32 size;
    Block *best;
    Block *cur;
    Block *prev;
    s32 minSize;

    D_8007E4F4++;
    ptr = 0;
    func_8001E2E0();
    if (arg0 != 0) {
        size = (arg0 + 0xB) & ~7;
        switch (D_800C45F0[D_8007E4F0] & 0xF) {
        case 2: {
            Block *found = NULL;
            minSize = 0x7FFFFFF;
            for (best = D_800C46B0; best != NULL; best = best->next) {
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
            for (best = D_800C46B0; best != NULL; best = best->next) {
                if (best->size >= size && (found == NULL || best->addr > found->addr)) {
                    found = best;
                }
            }
            best = found;
            break;
        }
        case 8: {
            Block *found = NULL;
            for (best = D_800C46B0; best != NULL; best = best->next) {
                if (best->size >= size && (found == NULL || best->addr < found->addr)) {
                    found = best;
                }
            }
            best = found;
            break;
        }
        case 1:
        default:
            for (best = D_800C46B0; best != NULL; best = best->next) {
                if (best->size >= size) {
                    break;
                }
            }
            break;
        }
        if (best != NULL) {
            if (D_800C45F0[D_8007E4F0] & 0x10) {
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
                for (cur = D_800C46B0; cur != best; cur = cur->next) {
                    prev = cur;
                }
                if (prev != NULL) {
                    prev->next = best->next;
                } else {
                    D_800C46B0 = best->next;
                }
            } else {
                best = func_8001DA58();
            }
            best->addr = ptr;
            best->size = size;
            best->next = D_800BFB68;
            D_800BFB68 = best;
            D_800BFB60 += size;
            D_800CC9D0 -= size;
            *(u32 *)(best->addr + best->size - 4) = 0xDEADDEAD;
        }
        if (ptr == 0x80000000) {
            __builtin_mips_debug_break_0();
        }
        if (ptr == 0) {
            func_8001E24C(1);
            if (D_8007E4F4 == 1 && D_800E8570 != NULL) {
                D_800E8570();
                ptr = func_8001DCD8(arg0);
            }
        }
    }
    D_8007E4F4--;
    return ptr;
}
