#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_ERROR(desc) (0)
#endif

/* Scales volume by rate^(ticks >> 3), where rate is the 16.16 fixed-point value rateHi.rateLo, using repeated squaring. */
f32 decayVolume(f32 volume, s32 ticks, s32 rateHi, s32 rateLo) {
    f32 result;
    f32 rate;
    s32 steps;
    s32 bit;

    steps = ticks >> 3;
    if (steps == 0) {
        return volume;
    }
    result = 1.0f;
    bit = 0;
    rate = ((f32) (rateHi << 0x10) + (f32) (rateLo & 0xFFFF)) / 65536.0f;
loop_3:
    if (steps & 1) {
        result *= rate;
    }
    steps = steps >> 1;
    if (steps != 0) {
        bit += 1;
        rate *= rate;
        if (bit >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return volume * result;
}
