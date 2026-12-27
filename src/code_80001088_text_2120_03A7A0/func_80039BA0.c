#include "common.h"

s32 memberHasState5Slot(void *arg0) {
    s32 i;
    u8 *p;

    p = (u8 *)arg0;
    i = 0;
    do {
        if (*(u8 *)(p + 0x8EC) != 5) {
            i++;
            p += 0xC;
        } else {
            return 1;
        }
    } while (i < 4);
    return 0;
}
