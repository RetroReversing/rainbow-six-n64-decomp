#include "common_local_source_940597838997.h"

extern s32 parseDecimal(s32 *);
extern s32 readToken(s32 *, s32 *);
extern s32 gTokenBuf, gConfigParser;
/* Reads the next config token into gTokenBuf and parses it as a decimal number. */ void readConfigDecimal(void) { readToken(&gConfigParser, &gTokenBuf); parseDecimal(&gTokenBuf); }
