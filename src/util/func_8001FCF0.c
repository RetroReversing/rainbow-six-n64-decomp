#include "common.h"

/* Fills size bytes at dest with value. Returns dest. */
s32 memSet(s8 *dest, s8 value, s32 size) {
    s32 remaining;
    s8 *ptr;

    remaining = size;
    ptr = dest;
    if (remaining != 0) {
        do {
            *ptr = value;
            remaining -= 1;
            ptr += 1;
        } while (remaining != 0);
    }
    return (s32) dest;
}
