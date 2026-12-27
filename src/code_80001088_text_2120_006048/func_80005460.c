#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
extern s32 D_800E84E8;
extern Gfx *D_800EACAC;

#define PKT(a, b) { Gfx *_g = D_800EACAC++; _g->w0 = (a); _g->w1 = (b); }

void func_80005460(s32 arg0, s32 arg1) {
    if (arg0 != D_800E84E8) {
        D_800E84E8 = arg0;
        if ((arg1 & 0xF0) == 0) {
            PKT(0xE3001001, 0x8000);
            switch (arg1 & 0xF) {
                case 4:
                    PKT(0xFD100000, arg0);
                    PKT(0xE8000000, 0);
                    PKT(0xF5000100, 0x07000000);
                    PKT(0xE6000000, 0);
                    PKT(0xF0000000, 0x0703C000);
                    PKT(0xE7000000, 0);
                    break;
                case 8:
                    PKT(0xFD100000, arg0);
                    PKT(0xE8000000, 0);
                    PKT(0xF5000100, 0x07000000);
                    PKT(0xE6000000, 0);
                    PKT(0xF0000000, 0x073FC000);
                    PKT(0xE7000000, 0);
                    break;
            }
        } else {
            PKT(0xE3001001, 0);
        }
    }
}
