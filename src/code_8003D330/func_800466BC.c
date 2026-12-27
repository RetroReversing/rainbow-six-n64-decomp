#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 parseDecimal(s32 *);
extern s32 readToken(s32 *, s32 *);
extern s32 gTokenBuf, gConfigParser;
void func_800466BC(void) { readToken(&gConfigParser, &gTokenBuf); parseDecimal(&gTokenBuf); }
