#include "common.h"

void osWritebackDCacheAll(void);

s32 hasExpansionRam(void) {
    s32 saved[16];
    s32 *p = (s32 *)0x80400000;
    s32 i;
    s32 ok;

    for (i = 0; i < 16; i++) {
        saved[i] = p[i];
        p[i] = i;
    }
    osWritebackDCacheAll();
    ok = 1;
    for (i = 0; i < 16; i++) {
        if (p[i] != i) {
            ok = 0;
        }
        p[i] = saved[i];
    }
    return ok;
}
