#include "common_local_source_940597838409.h"

f32 func_8000EF40(void *, void *);
extern void *D_8007E6A0;

void *func_8002486C(void *arg0, f32 arg1) {
    volatile u64 scratch;
    f32 d;
    f32 best;
    f32 sq;
    s32 i;
    u32 sent;
    s32 off;
    s32 ok1;
    s32 ok2;
    void *found;
    void *p;
    s8 *base;

    base = D_8007E6A0;
    best = 1e20f;
    sq = arg1;
    sq *= arg1;
    i = 0;
    found = NULL;
    if (*(s32 *)(base + 0x20) > 0) {
        sent = 0xFF;
        off = 0;
        do {
            p = *(s8 **)(base + 0x24) + off;
            if (*(u8 *)(p + 0x70) != sent) {
                d = func_8000EF40(p + 0x30, arg0);
                ok1 = 1;
                if (!(d < sq)) {
                    ok1 = 0;
                }
                ok2 = 1;
                if (!(d < best)) {
                    ok2 = 0;
                }
                if (ok1 & ok2) {
                    best = d;
                    found = p;
                }
            }
            i++;
            off += 0x78;
            base = D_8007E6A0;
        } while (i < *(s32 *)(base + 0x20));
    }
    return found;
}
