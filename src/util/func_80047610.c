#include "common_local_source_940597839026.h"

extern u8 gRenderState[];
extern s32 D_80084A00;
extern s32 D_80084A04;
extern s32 (*kConfigHandlers[])(void);

s32 readToken(void *, void *);
s32 lookupNamedValue(void *, s32);
s32 strCompare(void *, s32);

/* Reads the next config token. If it is the block-open keyword, runs the handler at kConfigHandlers[handlerIndex] and consumes the block-close token; otherwise looks the token up as a named value. */
s32 readConfigValue(s32 handlerIndex) {
    u8 *tokenBuf;
    u8 *token;

    tokenBuf = gRenderState;
    tokenBuf += 0x24AD0;
    token = gRenderState;
    token += 0x24B30;
    readToken(tokenBuf, token);
    if (strCompare(token, D_80084A00) == 0) {
        handlerIndex = kConfigHandlers[handlerIndex]();
        readToken(tokenBuf, token);
        strCompare(token, D_80084A04);
    } else {
        handlerIndex = lookupNamedValue(token, handlerIndex);
    }
    return handlerIndex;
}
