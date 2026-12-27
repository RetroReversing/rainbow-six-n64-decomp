#include "common_local_source_940597839012.h"

extern s32 gRenderState;
extern s32 kTokenOpenBrace;
extern s32 kTokenCloseBrace;

s32 func_80043890(s32);
void func_80043A30(s32, s32);
void func_80043AEC(s32);
void readToken(void *, void *);
s32 func_80046468(void *, s32 *);
s32 readParsedValue(s32);
s32 strCompare(void *, s32);

s32 func_80046DD4(void) {
    s32 sp10;
    s32 temp_s1;
    char *s0;
    char *a0;

    temp_s1 = func_80043890(readParsedValue(3));
    a0 = (char *)&gRenderState;
    a0 += 0x24AD0;
    s0 = (char *)&gRenderState;
    s0 += 0x24B30;
    readToken(a0, s0);
    strCompare(s0, kTokenOpenBrace);
    while (1) {
        readToken((char *)&gRenderState + 0x24AD0, s0);
        if (strCompare(s0, kTokenCloseBrace) == 0) {
            break;
        }
        func_80043A30(temp_s1, func_80046468(s0, &sp10));
    }
    func_80043AEC(temp_s1);
    return temp_s1;
}
