#include "common.h"

/* identical to func_800466BC (matched), with its names changed by decompdecomp */
extern s32 allocOwnedString(s32 *);
extern s32 readToken(s32 *, s32 *);
extern s32 gTokenBuf, gConfigParser;
void func_80046964(void) { readToken(&gConfigParser, &gTokenBuf); allocOwnedString(&gTokenBuf); }
