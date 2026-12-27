#include "common.h"

/* Returns 1 if all 0x20 bytes at buf are zero, otherwise 0. */ s32 isZeroBlock32(u8 *buf) {
    u8 *p;
    s32 end;

    p = buf;
    end = (s32) buf + 0x20;
    do {
        if (*p != 0) {
            return 0;
        }
        p += 1;
    } while ((s32) p < end);
    return 1;
}
