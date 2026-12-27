#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_0() __asm__ volatile("break 0" : : : "memory")
#endif
#include "common_local_source_940597838313.h"

extern s32 D_8007E4F0;
extern s32 D_800C45F0[8];
void func_8001E1F4(s32 arg0) {
    D_8007E4F0++;
    if (D_8007E4F0 >= 8) {
        __builtin_mips_debug_break_0();
    }
    D_800C45F0[D_8007E4F0] = arg0;
}
