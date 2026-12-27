#include "common_local_source_940597839357.h"

s32 func_80061310(s32);
extern u8 gRenderState[];

void func_800615EC(void) {
    s32 lim;
    s32 i;
    s32 off;
    s32 j;

    if (*(s16 *)(gRenderState + 0x328EA) == 0) {
        lim = 4;
        if (*(s16 *)(gRenderState + 0x3262A) != 2) {
            func_80061310(0);
        }
        if (*(s16 *)(gRenderState + 0x32638) != 2) {
            func_80061310(1);
        }
        if (*(s16 *)(gRenderState + 0x326B6) != 2) {
            func_80061310(0xA);
        }
        if (*(s16 *)(gRenderState + 0x3270A) != 2) {
            func_80061310(0x10);
        }
    } else {
        lim = *(s16 *)(gRenderState + 0x328E4);
    }
    while (*(s16 *)(gRenderState + 0x328EA) < lim) {
        for (i = 0, off = 0; i < 0x14; i++, off += 0xE) {
            if (*(s16 *)(gRenderState + 0x3262A + off) != 2) {
                for (j = 0; j < *(s16 *)(gRenderState + 0x328EA); j++) {
                    if (*(s16 *)(gRenderState + 0x328EC + j * 2) == i) {
                        break;
                    }
                }
                if (j == *(s16 *)(gRenderState + 0x328EA)) {
                    break;
                }
            }
        }
        func_80061310(i);
    }
}
