#include "common_local_source_940597839005.h"

extern s32 *createEffectTimer(void);
extern s32 readConfigValue(s32);

/* Config block handler: reads three config values (keys 2, 5 and 4) and stores them in a new effect timer. */ void parseEffectTimerBlock(void) {
    s32 valueKey2;
    s32 valueKey5;
    s32 valueKey4;
    s32 *timer;

    valueKey2 = readConfigValue(2);
    valueKey5 = readConfigValue(5);
    valueKey4 = readConfigValue(4);
    timer = createEffectTimer();
    timer[0] = valueKey2;
    timer[1] = valueKey5;
    timer[2] = valueKey4;
}
