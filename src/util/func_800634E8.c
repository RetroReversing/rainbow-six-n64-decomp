#include "common.h"

s8 passwordValueToChar(u32);

/* Encodes two packed 32-bit words into 12 password characters (six 5-bit values each, from gPasswordAlphabet) and writes a terminating 0 after them. */ void encodePasswordChars(u32 *packed, s8 *chars) {
    *chars = passwordValueToChar(packed[0] >> 27);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[0] >> 22) & 0x1F);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[0] >> 17) & 0x1F);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[0] >> 12) & 0x1F);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[0] >> 7) & 0x1F);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[0] >> 2) & 0x1F);
    chars = chars + 1;
    *chars = passwordValueToChar(packed[1] >> 27);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[1] >> 22) & 0x1F);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[1] >> 17) & 0x1F);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[1] >> 12) & 0x1F);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[1] >> 7) & 0x1F);
    chars = chars + 1;
    *chars = passwordValueToChar((packed[1] >> 2) & 0x1F);
    chars[1] = 0;
}
