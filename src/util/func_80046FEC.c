#include "common_local_source_940597839014.h"

f64 parseTokenFloat(void *);
void *createTimedEffect(f32, s32, s32, s32);
s32 readToken(void *, void *);
s32 parseDecimal(void *);
extern s32 gRenderState;

/* Reads two tokens from the config parser: a duration (float) and an effect type
 * (decimal), then spawns a timed effect with those values. */
void spawnEffectFromConfig(void) {
    char *parser;
    char *tokenBuf;
    f32 duration;

    parser = (char *)&gRenderState;
    parser += 0x24AD0;
    tokenBuf = (char *)&gRenderState;
    tokenBuf += 0x24B30;
    readToken(parser, tokenBuf);
    duration = (f32)parseTokenFloat(tokenBuf);
    readToken(parser, tokenBuf);
    createTimedEffect(duration, parseDecimal(tokenBuf), 0, 0);
}
