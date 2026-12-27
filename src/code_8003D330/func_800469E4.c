#include "common_local_source_940597839005.h"

extern s32 *createEffectTimer(void);
extern s32 readConfigValue(s32);

void func_800469E4(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 *p;

    a = readConfigValue(2);
    b = readConfigValue(5);
    c = readConfigValue(4);
    p = createEffectTimer();
    p[0] = a;
    p[1] = b;
    p[2] = c;
}
