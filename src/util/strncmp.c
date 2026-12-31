#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* Compares at most maxLen bytes of s1 and s2 and returns the difference of the first bytes that differ, or 0. Byte-wise until both pointers share alignment, then compares whole words and falls back to bytes for the tail. */
s32 strncmp(u8 *s1, u8 *s2, u32 maxLen) {
    s32 delta;
    register u32 wordsLeft;
    register u32 w1, w2;

#ifdef PORT
    if (((uintptr_t)(s1 - s2) & 3) == 0) goto aligned;
#else
    if (((u32)(s1 - s2) & 3) == 0) goto aligned;
#endif
bytes:
    while (--maxLen != (u32)-1) {
        w1 = *s1++;
        delta = w1 - *s2++;
        if ((delta != 0) | (w1 == 0)) return delta;
    }
    return 0;
aligned:
#ifdef PORT
    while ((uintptr_t)s1 & 3) {
#else
    while ((u32)s1 & 3) {
#endif
        if (--maxLen == (u32)-1) return 0;
        w1 = *s1++;
        delta = w1 - *s2++;
        if ((delta != 0) | (w1 == 0)) return delta;
    }
    wordsLeft = maxLen;
    wordsLeft >>= 2;
    wordsLeft -= 1;
    if (wordsLeft != (u32)-1) do {
        w1 = *(u32 *)s1; s1 += 4;
        w2 = *(u32 *)s2; s2 += 4;
        delta = w1 - w2;
        if (delta) {
            if (!(w1 & 0xff000000)) delta = 0xff000000;
            else if (!(w1 & 0xff0000)) delta = 0xffff0000;
            else if (!(w1 & 0xff00)) delta = 0xffffff00;
            else return delta;
            return (w1 & delta) - (w2 & delta);
        }
        if (!(w1 << 24) || !(w1 & 0xff00) || !(w1 & 0xff0000) || !(w1 & 0xff000000)) return delta;
    } while (--wordsLeft != -1);
    maxLen &= 3;
    goto bytes;
}
