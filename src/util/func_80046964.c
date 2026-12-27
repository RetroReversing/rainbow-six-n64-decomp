#include "common.h"

/* identical to readConfigDecimal (matched), with its names changed by decompdecomp */
extern s32 allocOwnedString(s32 *);
extern s32 readToken(s32 *, s32 *);
extern s32 gTokenBuf, gConfigParser;
/* Reads the next config token into gTokenBuf and makes an owned string from it. */ void readConfigTokenString(void) { readToken(&gConfigParser, &gTokenBuf); allocOwnedString(&gTokenBuf); }
