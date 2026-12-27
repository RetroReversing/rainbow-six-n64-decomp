#include "common_local_source_940597839239.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void func_80014F64(void *, s32);
extern u8 D_80084C50[];
extern u8 D_80084CBC[];
extern u8 D_80084CBD;
extern u8 D_80084CBE;
extern u8 D_80084CBF;
extern Gfx * D_800EACAC;

void func_80053F90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (arg7 == 0xFF) {
        u16 color;
        
        color = (((arg4 << 8) & 0xF800) | ((arg5 << 3) & 0x7C0) | ((arg6 >> 2) & 0x3E) | 1);
        func_80014F64(D_80084C50, 1);
        {
            Gfx *g = D_800EACAC++;
            g->w0 = 0xF7000000;
            g->w1 = (color << 16) | color;
        }
        {
            Gfx *g = D_800EACAC++;
            g->w0 = 0xF6000000 | (((arg0 + arg2) & 0x3FF) << 14) | (((arg1 + arg3) & 0x3FF) << 2);
            g->w1 = ((arg0 & 0x3FF) << 14) | ((arg1 & 0x3FF) << 2);
        }
    } else {
    arg0 <<= 2;
    arg1 <<= 2;
    arg2 <<= 2;
    arg3 <<= 2;
        D_80084CBC[0] = arg4;
        D_80084CBD = arg5;
        D_80084CBE = arg6;
        D_80084CBF = arg7;
        func_80014F64(D_80084CBC - 0x2C, 1);
    {
        Gfx *g = D_800EACAC++;
        g->w0 = 0xE4000000 | (((arg0 + arg2) & 0xFFF) << 12) | ((arg1 + arg3) & 0xFFF);
        g->w1 = ((arg0 & 0xFFF) << 12) | (arg1 & 0xFFF);
    }
    {
        Gfx *g = D_800EACAC++;
        g->w0 = 0xE1000000;
        g->w1 = 0;
    }
    {
        Gfx *g = D_800EACAC++;
        g->w0 = 0xF1000000;
        g->w1 = 0x04000400;
    }
    }
}
