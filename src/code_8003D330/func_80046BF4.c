#include "common_local_source_940597839010.h"

extern char D_8008C768[];
extern char D_8008C778[];
extern char D_8008C788[];
extern char D_8008C794[];
extern char D_8008C7A8[];
extern u8 gConfigParser[];
extern u8 gTokenBuf[];

s32 func_80043480(s32, s32, s32);
s32 readToken(void *, void *);
s32 func_800465F8(void *, s32);
s32 readParsedValue(s32);
s32 strCompare(void *, void *);

void func_80046BF4(void) {
    s32 s1 = 0;
    s32 s2 = readParsedValue(3);

    readToken(gConfigParser, gTokenBuf);
    if (strCompare(gTokenBuf, D_8008C768) != 0) {
        if (strCompare(gTokenBuf, D_8008C778) == 0) {
            s1 = 1;
        } else if (strCompare(gTokenBuf, D_8008C788) == 0) {
            s1 = 2;
        } else if (strCompare(gTokenBuf, D_8008C794) == 0) {
            s1 = 3;
        } else if (strCompare(gTokenBuf, D_8008C7A8) == 0) {
            s1 = 4;
        }
    }
    readToken(gConfigParser, gTokenBuf);
    func_80043480(s2, s1, func_800465F8(gTokenBuf, 1));
}
