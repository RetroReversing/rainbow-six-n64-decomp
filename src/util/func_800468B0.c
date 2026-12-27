#include "common_local_source_940597839002.h"

extern void *slabAlloc(int, int);
extern int readToken(void *, void *);
extern s32 parseDecimal(u8 *);
extern int gRenderState;

/* Allocates a 4-byte buffer and fills it with the next four decimal values from the config token stream. */ void *readConfigBytes4(void) {
    char *parser;
    u8 *tokenBuf;
    s8 *bytes;

    bytes = slabAlloc(4, 0);
    parser = (char *)&gRenderState;
    parser += 0x24AD0;
    tokenBuf = (u8 *)&gRenderState;
    tokenBuf += 0x24B30;
    readToken(parser, tokenBuf);
    bytes[0] = parseDecimal(tokenBuf);
    readToken(parser, tokenBuf);
    bytes[1] = parseDecimal(tokenBuf);
    readToken(parser, tokenBuf);
    bytes[2] = parseDecimal(tokenBuf);
    readToken(parser, tokenBuf);
    bytes[3] = parseDecimal(tokenBuf);
    return bytes;
}
