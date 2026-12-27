#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies count bytes from src to dst; correct even when the ranges overlap. */
void memmoveBytes(u8 *dst, u8 *src, s32 count) {
    if (src < dst) {
        dst += count;
        src += count;
        while (--count != -1) {
            *--dst = *--src;
        }
    } else {
        while (--count != -1) {
            *dst++ = *src++;
        }
    }
}
