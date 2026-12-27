#include "common.h"

extern u8 gPasswordAlphabet[];

/* Maps a password character to its 5-bit value by searching the 32-character alphabet table. */ s32 passwordCharToValue(u8 arg0) {
    s32 index;
    for (index = 0; index < 32; index++) {
        if (gPasswordAlphabet[index] == arg0) {
            return index;
        }
    }
    return 0;
}
