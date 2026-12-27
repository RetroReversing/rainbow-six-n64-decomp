#include "common.h"

/* LZ-style decompressor: each flag byte's bits select a literal byte or a back-reference (12-bit distance, length nibble plus 3); a zero distance ends the stream. */ void lzDecompress(u8 *src, u8 *dst) {
    s32 copyLen;
    s32 distance;
    s32 lo;
    s32 i;
    s32 bitIndex;
    s32 done;
    u8 *in;
    u8 *out;
    u8 hi;
    u8 literal;
    u8 flags;

    in = src;
    out = dst;
    done = 0;
    do {
        flags = *in;
        in += 1;
        bitIndex = 0;
loop_2:
        if (flags & 1) {
            literal = *in;
            in += 1;
            *out = literal;
            out += 1;
            goto block_8;
        }
        lo = *in;
        in += 1;
        hi = *in;
        distance = lo | ((hi & 0xF0) << 4);
        in += 1;
        if (distance == 0) {
            done = 1;
            continue;
        } else {
            copyLen = (hi & 0xF) + 2;
            for (i = 0; i <= copyLen; i += 1) {
                *out = *(out - distance);
                out += 1;
            }
        }
block_8:
        bitIndex += 1;
        flags = (u8) (flags >> 1);
        if (bitIndex < 8) {
            goto loop_2;
        }
    } while (done == 0);
}
