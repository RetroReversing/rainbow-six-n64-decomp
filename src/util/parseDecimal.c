#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
extern char gCharTypeTable[];

/* Parses an optionally signed decimal integer at str. Skips leading
 * whitespace (char type bit 1), then an optional sign, then digits
 * (char type bit 8), and stops at the first non-digit. */
s32 parseDecimal(u8 *str) {
    s32 value;
    s8 sign;
    char *cursor;
    u8 ch;
    s32 zeroChar;

    cursor = str;
    value = 0;
    while (*(gCharTypeTable + *(u8 *)cursor) & 1) {
        cursor += 1;
    }
    if (((sign = (s8) *(u8 *)cursor) == '-') || (sign == '+')) {
        cursor += 1;
    }
    for (;;) {
        ch = *(u8 *)cursor;
        cursor += 1;
        if (!(*(gCharTypeTable + (ch & 0xFF)) & 8)) {
            break;
        }
        zeroChar = '0';
        value = (value * 10) - zeroChar + (s8) ch;
    }
    if (sign == '-') {
        value = -value;
    }
    return value;
}

