#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u32 count;
    u32 sum;
} Acc;

void func_8006375C(Acc *arg0, u8 *arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < arg2; i++, arg1++) {
        u32 val = *arg1;
        val <<= (arg0->count % 24);
        arg0->sum += val;
        arg0->count++;
    }
}

