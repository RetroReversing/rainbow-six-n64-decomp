#include "common_local_source_940597838978.h"

s32 atTerminator(void *);

/* Advances reader's cursor (at offset 0x50) past characters until the terminator (at 0x41) is reached, counting newlines at 0x54. Steps past the terminator at the end. */ void skipToTerminator(void *reader) {
    u8 *cur;
    u8 ch;
    s32 newline;

    newline = 0xA;
    cur = *(u8 **)((s8 *)reader + 0x50) + 1;
loop_1:
    *(u8 **)((s8 *)reader + 0x50) = cur;
    if (!(atTerminator(reader) & 0xFF)) {
        ch = **(u8 **)((s8 *)reader + 0x50);
        if (ch != 0) {
            if (ch == newline) {
                *(s32 *)((s8 *)reader + 0x54) += 1;
            }
            cur = *(u8 **)((s8 *)reader + 0x50) + 1;
            goto loop_1;
        }
    }
    if (atTerminator(reader) & 0xFF) {
        *(u8 **)((s8 *)reader + 0x50) += 1;
    }
}
