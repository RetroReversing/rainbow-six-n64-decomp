#include "common_local_source_940597839005.h"

extern s32 *func_80041214(void);
extern s32 func_80047610(s32);

void func_800469E4(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 *p;

    a = func_80047610(2);
    b = func_80047610(5);
    c = func_80047610(4);
    p = func_80041214();
    p[0] = a;
    p[1] = b;
    p[2] = c;
}
