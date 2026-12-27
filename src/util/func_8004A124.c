#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x2C];
    s32 start;
    s32 end;
} Obj;

/* Walks the single-bit values from range->start up to range->end and returns the first one set in mask, or 0 if none is. */ /* Walks the single-bit values from bits->start up to bits->end and returns the first one set in mask, or 0 if none is. */ s32 func_8004A124(Obj *range, s32 mask) {
    s32 bit;

    for (bit = range->start; bit <= range->end; bit <<= 1) {
        if (bit & mask) {
            return bit;
        }
    }
    return 0;
}

