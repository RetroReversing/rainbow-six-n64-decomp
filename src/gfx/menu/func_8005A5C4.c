#include "common_local_source_940597839304.h"

s32 playSound(s32);

typedef struct {
    u8 pad0[8];
    s16 min;
    u16 max;
    u16 step;
    u8 padE[2];
    s16 *val;
    u8 pad14[2];
    u8 sound;
    u8 wrap;
} Slider;

/* Steps a slider value down by its step. Below min, the value wraps to max
 * if the slider wraps, otherwise it clamps to min. Plays the slider click
 * when playClick is set and the slider has a sound. */
void sliderDecrement(Slider *slider, u8 playClick) {
    if (*slider->val != slider->min || slider->wrap) {
        *slider->val -= slider->step;
        if (*slider->val < slider->min) {
            if (slider->wrap) {
                *slider->val += (slider->max - slider->min) + 1;
            } else {
                *slider->val = slider->min;
            }
        }
        if (playClick && slider->sound) {
            playSound(0x81);
        }
    }
}
