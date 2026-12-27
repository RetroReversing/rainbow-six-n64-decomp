#include "common_local_source_940597839015.h"

extern u8 gRenderState[];

f64 parseTokenFloat(void *);
s32 newEffect(f32, s32);
s32 readToken(void *, void *);

/**
 * Reads one float from the config parser and passes it on.
 */
void readConfigFloat(void) {
    u32 parserOffset;
    void *token; parserOffset = 0x24AD0;

    readToken(gRenderState + parserOffset, token = gRenderState + 0x24B30);
    newEffect((f32)parseTokenFloat(token), 0);
}
