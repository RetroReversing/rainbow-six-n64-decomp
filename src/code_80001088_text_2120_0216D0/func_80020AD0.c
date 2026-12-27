#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx_t;

void func_80020AD0(Gfx_t **arg0, u8 *arg1, u32 arg2, u32 arg3) {
    Gfx_t *temp_v1;
    Gfx_t *temp_a0;
    Gfx_t *temp_a0_2;
    Gfx_t *temp_v1_2;
    u32 seg;
    u32 w0_val;
    u32 w0_b;

    seg = 0x80000008;
    temp_v1 = *arg0;
    *arg0 = temp_v1 + 1;
    w0_val = (arg1[8] * 4) | 0xDB060000;
    temp_v1->w1 = arg3 + seg;
    temp_v1->w0 = w0_val;
    temp_a0 = *arg0;
    *arg0 = temp_a0 + 1;
    w0_b = (arg1[6] * 4) | 0xDB060000;
    temp_a0->w1 = (u32)arg1 + 0x80000010;
    temp_a0->w0 = w0_b;
    if (arg2 != 0) {
        temp_a0_2 = *arg0;
        *arg0 = temp_a0_2 + 1;
        {
          __typeof__(((arg1[7] * 4) | 0xDB060000) + 0) callArg = (arg1[7] * 4) | 0xDB060000;
          temp_a0_2->w1 = arg2 + seg;
          temp_a0_2->w0 = callArg;
        }
    }
    temp_v1_2 = *arg0;
    *arg0 = temp_v1_2 + 1;
    temp_v1_2->w0 = 0xDE000000;
    temp_v1_2->w1 = arg1[6] << 24;
}
