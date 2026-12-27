#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"

typedef struct { s16 a; s16 b; } Pair;
typedef struct { Pair *ptr; } Inner;
typedef struct { u8 pad[0xC]; Inner *mC; } Mid;
typedef struct { u8 pad[0x14]; Mid *m14; } Root;
extern Root *gMenuScroll;

void func_80044FB8(s16 arg0, s16 arg1) {
    Root *r = gMenuScroll;
    if (r != NULL && r->m14 != NULL) {
        r->m14->mC->ptr->a = arg0;
        r->m14->mC->ptr->b = arg1;
    }
}

