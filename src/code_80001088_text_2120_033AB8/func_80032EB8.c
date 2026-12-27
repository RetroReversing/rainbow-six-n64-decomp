#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_0() __asm__ volatile("break 0" : : : "memory")
#endif
#include "common_local_source_940597838634.h"

typedef struct {
    u8 pad00[0x18];
    s32 field18;
} Item;

typedef struct {
    Item *items[50];
    s32 count;
    s32 pad;
} Entry;

s32 func_80024490(Item *);
extern Entry D_800E93F0[6];

void func_80032EB8(void) {
    s32 i, j;
    s32 ret;

    for (i = 0; i < 6; i++) {
        for (j = 0; j < D_800E93F0[i].count; j++) {
            ret = func_80024490(D_800E93F0[i].items[j]);
            if (ret != 0) {
                D_800E93F0[i].items[j]->field18 = ret;
            } else {
                __builtin_mips_debug_break_0();
            }
        }
    }
}
