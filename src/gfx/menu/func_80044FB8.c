#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; } MenuScrollPair;
typedef struct { MenuScrollPair *pair; } MenuScrollInner;
typedef struct { u8 pad[0xC]; MenuScrollInner *inner; } MenuScrollMid;
typedef struct { u8 pad[0x14]; MenuScrollMid *mid; } MenuScrollRoot;
extern MenuScrollRoot *gMenuScroll;

/* Sets the x and y values of the menu scroll's current position pair, if the scroll state is fully built. */
void func_80044FB8(s16 x, s16 y) {
    MenuScrollRoot *r = gMenuScroll;
    if (r != NULL && r->mid != NULL) {
        r->mid->inner->pair->x = x;
        r->mid->inner->pair->y = y;
    }
}

