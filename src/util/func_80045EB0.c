#include "common.h"

/* Returns 1 if the zero-terminated string str contains the byte ch, otherwise 0. */ s32 stringContainsChar(u8 *str, s32 ch) {
    u8 *cursor = str;
    while (*cursor != 0) {
        if (*cursor == (u8)ch) {
            return 1;
        }
        cursor++;
    }
    return 0;
}
