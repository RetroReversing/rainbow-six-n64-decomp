#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern void *slabAlloc(int, int);
extern int readToken(void *, void *);
extern short parseDecimal(void *);
extern int gRenderState;

/* Same as readShortPair: reads two decimal numbers from the config parser into a new 4-byte block and returns it. */ void *func_8004671C(void) {
    char *parser;
    char *tokenBuf;
    short *pair;

    pair = slabAlloc(4, 0);
    parser = (char *)&gRenderState;
    parser += 0x24AD0;
    tokenBuf = (char *)&gRenderState;
    tokenBuf += 0x24B30;
    readToken(parser, tokenBuf);
    pair[0] = parseDecimal(tokenBuf);
    readToken(parser, tokenBuf);
    pair[1] = parseDecimal(tokenBuf);
    return pair;
}

