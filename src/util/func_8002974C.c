#include "common_local_source_940597838474.h"

typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err;
} OSContPad;

extern OSContPad *gPadState[];

/* Returns the horizontal stick of a controller port, with a dead zone of 4 that is subtracted from the reading. */ s16 getPadStickX(s32 port) {
    s16 value;

    value = gPadState[port]->stick_x;
    if (value >= 0 ? value > 4.0 : -value > 4.0) {
        if (value < 0.0) {
            value += 4.0;
        } else {
            value -= 4.0;
        }
    } else {
        value = 0;
    }
    return value;
}
