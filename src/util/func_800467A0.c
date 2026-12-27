#include "common.h"

/* identical to readShortPairAlt (matched), with its names changed by decompdecomp */
extern void *slabAlloc(int, int);
extern int readToken(void *, void *);
extern short parseDecimal(void *);
extern int gRenderState;

/* Reads two decimal numbers from the config parser into a new 4-byte block and returns it. */ void *readShortPair(void) {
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
