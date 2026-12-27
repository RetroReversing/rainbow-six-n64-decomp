#include "common_local_source_940597839303.h"

s32 playSound(s32);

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

/* Steps a slider value up by its step. Above max, the value wraps to min
 * if the slider wraps, otherwise it clamps to max. Plays the slider click
 * when playClick is set and the slider has a sound. */
void sliderIncrement(Slider *slider, u8 playClick) {
    if (*slider->val != slider->max || slider->wrap) {
        *slider->val += slider->step;
        if (*slider->val > slider->max) {
            if (slider->wrap) {
                *slider->val -= (slider->max - slider->min) + 1;
            } else {
                *slider->val = slider->max;
            }
        }
        if (playClick && slider->sound) {
            playSound(0x81);
        }
    }
}
