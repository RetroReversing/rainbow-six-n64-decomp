#include "common_local_source_940597838474.h"

typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err;
} OSContPad;

extern OSContPad *D_800E60B0[];

s16 func_8002974C(s32 arg0) {
    s16 val;

    val = D_800E60B0[arg0]->stick_x;
    if (val >= 0 ? val > 4.0 : -val > 4.0) {
        if (val < 0.0) {
            val += 4.0;
        } else {
            val -= 4.0;
        }
    } else {
        val = 0;
    }
    return val;
}
