#include "common_local_source_940597838526.h"

typedef struct { s32 w[4]; } Blk16;
typedef struct { s32 w[2]; } Blk8;
s32 strcasecmp(u8 *, u8 *);
extern u8 sFileTable[];

/* Copies the file table to the stack, then returns the value stored with fileName (case-insensitive match), or 0 if it is not listed. */ s32 findFileTableOffset(u8 *fileName) {
    u8 tableCopy[0x348];
    u8 *src;
    u32 index;
    u8 *dst;
    u8 *entry;
    s32 cmp;

    dst = tableCopy;
    src = sFileTable;
    do {
        *(Blk16 *)dst = *(Blk16 *)src;
        src += 0x10;
        dst += 0x10;
    } while (src != sFileTable + 0x340);
    *(Blk8 *)dst = *(Blk8 *)src;
    index = 0;
    entry = tableCopy;
loop_3:
    cmp = strcasecmp(entry, fileName);
    index += 1;
    if (cmp != 0) {
        goto tail;
    }
    return *(s32 *)(entry + 0x10);
tail:
    if (index < 0x2A) {
        entry += 0x14;
        goto loop_3;
    }
    return 0;
}
