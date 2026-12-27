#include "common_local_source_940597839026.h"

extern u8 gRenderState[];
extern s32 D_80084A00;
extern s32 D_80084A04;
extern s32 (*kConfigHandlers[])(void);

s32 readToken(void *, void *);
s32 lookupNamedValue(void *, s32);
s32 strCompare(void *, s32);

s32 readParsedValue(s32 arg0) {
    u8 *temp_s2;
    u8 *temp_s0;

    temp_s2 = gRenderState;
    temp_s2 += 0x24AD0;
    temp_s0 = gRenderState;
    temp_s0 += 0x24B30;
    readToken(temp_s2, temp_s0);
    if (strCompare(temp_s0, D_80084A00) == 0) {
        arg0 = kConfigHandlers[arg0]();
        readToken(temp_s2, temp_s0);
        strCompare(temp_s0, D_80084A04);
    } else {
        arg0 = lookupNamedValue(temp_s0, arg0);
    }
    return arg0;
}
