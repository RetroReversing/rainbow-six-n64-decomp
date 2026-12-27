#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to func_800226D0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C5E0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B970 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in ctype_toupper in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char gCharTypeTable[];

s32 toUpperChar(s32 c) {
    s32 ch;

    ch = c;
    if (*(gCharTypeTable + (ch & 0xFF)) & 4) {
        ch -= 0x20;
    }
    return ch;
}

