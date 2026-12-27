#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to func_800466BC (matched), with its names changed by decompdecomp */
extern s32 allocOwnedString(s32 *);
extern s32 readToken(s32 *, s32 *);
extern s32 gTokenBuf, gConfigParser;
/* Reads the next config token into gTokenBuf and makes an owned string from it. */ void func_80046964(void) { readToken(&gConfigParser, &gTokenBuf); allocOwnedString(&gTokenBuf); }
