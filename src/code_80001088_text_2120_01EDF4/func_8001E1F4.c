#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_0() __asm__ volatile("break 0" : : : "memory")
#endif
#include "common_local_source_940597838313.h"

extern s32 heapModeIndex;
extern s32 heapModes[8];
void func_8001E1F4(s32 arg0) {
    heapModeIndex++;
    if (heapModeIndex >= 8) {
        __builtin_mips_debug_break_0();
    }
    heapModes[heapModeIndex] = arg0;
}
