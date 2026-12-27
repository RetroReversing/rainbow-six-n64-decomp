#include "common_local_source_940597838997.h"

extern s32 parseDecimal(s32 *);
extern s32 readToken(s32 *, s32 *);
extern s32 gTokenBuf, gConfigParser;
void func_800466BC(void) { readToken(&gConfigParser, &gTokenBuf); parseDecimal(&gTokenBuf); }
