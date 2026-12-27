#include "common_local_source_940597838969.h"

extern u8 D_800B3CFC[];
extern void *D_800B40F0;
void *func_800459C4(s32, s32);
s32 func_8001BF94(void **, void *);
void *memcpy(void *, const void *, u32);

void func_80045B70(void) {
    u8 buf[0x40];
    s32 i;
    u8 *s;
    void *d;

    s = buf;
    for (i = 0; i < 0x400; i += 0x10) {
        *s++ = D_800B3CFC[i];
    }
    d = func_800459C4(0x40, 0);
    memcpy(d, buf, 0x40);
    func_8001BF94(&D_800B40F0, d);
}
