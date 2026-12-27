#include "common_local_source_940597839303.h"

s32 func_8000CC60(s32);

typedef struct {
    u8 pad0[8];
    u16 min;
    s16 max;
    u16 step;
    u8 padE[2];
    s16 *val;
    u8 pad14[2];
    u8 sound;
    u8 wrap;
} Slider;

void func_8005A520(Slider *arg0, u8 arg1) {
    if (*arg0->val != arg0->max || arg0->wrap) {
        *arg0->val += arg0->step;
        if (*arg0->val > arg0->max) {
            if (arg0->wrap) {
                *arg0->val -= (arg0->max - arg0->min) + 1;
            } else {
                *arg0->val = arg0->max;
            }
        }
        if (arg1 && arg0->sound) {
            func_8000CC60(0x81);
        }
    }
}
