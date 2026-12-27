#include "common.h"

extern u8 gRenderState[];

s32 renderSlotsSettled4(void) {
    s32 i;
    s32 ok;
    u8 *p;
    u8 *e;
    s32 four;

    ok = 1;
    i = 0;
    four = 4;
    p = (u8 *)(gRenderState + 0x2E748);
    for (; i < 10; i++, p += 4) {
        e = *(u8 **)p;
        if (e != NULL && e[0x18] == four) {
            ok &= -(e[0x19] == 0);
        }
    }
    return ok;
}
