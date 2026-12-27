#include "common.h"

/* identical to func_800226D0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C5E0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B970 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in ctype_toupper in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_80087090[];

s32 func_8007AD00(s32 c) {
    s32 ch;

    ch = c;
    if (*(D_80087090 + (ch & 0xFF)) & 4) {
        ch -= 0x20;
    }
    return ch;
}
