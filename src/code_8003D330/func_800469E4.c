#include "common_local_source_940597839005.h"

extern s32 *func_80041214(void);
extern s32 readParsedValue(s32);

void func_800469E4(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 *p;

    a = readParsedValue(2);
    b = readParsedValue(5);
    c = readParsedValue(4);
    p = func_80041214();
    p[0] = a;
    p[1] = b;
    p[2] = c;
}
