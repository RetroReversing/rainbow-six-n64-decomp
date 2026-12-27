#include "common.h"

/* Returns 1 if the 32 bytes at expected match the bytes at data, otherwise 0. */ s32 bytesEqual32(u8 *data, u8 *expected) {
    u8 *dataPtr;
    u8 *expectedPtr;
    s32 expectedEnd;

    dataPtr = data;
    expectedPtr = expected;
    expectedEnd = (s32) expected + 0x20;
    do {
        if (*dataPtr != *expectedPtr) {
            return 0;
        }
        expectedPtr += 1;
        dataPtr += 1;
    } while ((s32) expectedPtr < expectedEnd);
    return 1;
}
