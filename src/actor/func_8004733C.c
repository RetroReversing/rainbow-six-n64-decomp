#include "common_local_source_940597839023.h"

/* Applies one keyword from the config stream to cfg. The flag keywords set mutexRender,
 * circularFocus or circularSort (a leading '!' clears the flag); SPACING and MAXLENGTH
 * read a decimal value from the next token. */
s32 setSpacing(ConfigRecord *, s32);
s32 setMaxLength(ConfigRecord *, s32);
s32 readToken(void *, void *);
s32 parseDecimal(u8 *);
s32 strCompare(void *, void *);

extern char gStrMutexRender[];
extern char gStrCircularFocus[];
extern char gStrCircularSort[];
extern char gStrSpacing[];
extern char gStrMaxLength[];
extern u8 gConfigParser[];
extern u8 gTokenBuf[];

void applyConfigKeyword(ConfigRecord *cfg) {
    ConfigRecord *p = cfg;
    u8 *s = gTokenBuf;
    s8 val = 1;

    if (*s == '!') {
        val = 0;
        s++;
    }
    if (strCompare(s, gStrMutexRender) == 0) {
        cfg->mutexRender = val;
    } else if (strCompare(s, gStrCircularFocus) == 0) {
        cfg->circularFocus = val;
    } else if (strCompare(s, gStrCircularSort) == 0) {
        cfg->circularSort = val;
    } else if (strCompare(s, gStrSpacing) == 0) {
        readToken(gConfigParser, gTokenBuf);
        setSpacing(cfg, parseDecimal(gTokenBuf));
    } else if (strCompare(s, gStrMaxLength) == 0) {
        readToken(gConfigParser, gTokenBuf);
        setMaxLength(p, parseDecimal(gTokenBuf));
    }
}
