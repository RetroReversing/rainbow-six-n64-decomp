#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 setHudPanelSelection(s32);
extern u8 gRenderState[];

void func_80051B58(void) {
    s32 idx;
    s32 flag;

    flag = 0;
    idx = *(s32 *)(gRenderState + 0x25490);
    idx += 1;
loop:
    idx = (idx != 4) ? idx : 0;
    if (*(s16 *)(gRenderState + 0x32740 + idx * 0x68) > 0) {
        goto done;
    }
    if (flag == 0) {
        idx++;
        goto loop;
    }
done:
    if (idx != *(s32 *)(gRenderState + 0x25490)) {
        setHudPanelSelection(idx);
    }
}

