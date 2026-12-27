#include "common_local_source_940597839001.h"

extern f64 parseTokenFloat(void *);
extern void *slabAlloc(s32, s32);
extern s32 readToken(void *, void *);
extern s32 gRenderState;

/* Reads two float values from the config file parser into a new 8-byte slab allocation and returns it. */ f32 *readConfigFloatPair(void) {
    char *tokenBuf;
    char *parser;
    f32 *pair;

    pair = slabAlloc(8, 0);
    parser = (char *)&gRenderState;
    parser += 0x24AD0;
    tokenBuf = (char *)&gRenderState;
    tokenBuf += 0x24B30;
    readToken(parser, tokenBuf);
    pair[0] = parseTokenFloat(tokenBuf);
    readToken(parser, tokenBuf);
    pair[1] = parseTokenFloat(tokenBuf);
    return pair;
}
