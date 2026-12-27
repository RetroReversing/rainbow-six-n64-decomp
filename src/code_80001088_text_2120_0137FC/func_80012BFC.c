#include "common_local_source_940597838080.h"

extern u16 D_8007C900[];

f32 func_80012BFC(f32 y, f32 x) {
    f32 abs_x;
    f32 abs_y;
    f32 tmp;
    f32 angle;
    s32 swap;

    abs_x = (x < 0.0f) ? -x : x;
    abs_y = (y < 0.0f) ? -y : y;
    if (abs_y == 0.0f) {
        angle = 0.0f;
    } else if (abs_x == 0.0f) {
        angle = 90.0f;
    } else if (abs_x == abs_y) {
        angle = 45.0f;
    } else {
        swap = 0;
        if (abs_x < abs_y) {
            tmp = abs_x;
            abs_x = abs_y;
            abs_y = tmp;
            swap = 1;
        }
        angle = D_8007C900[(u16)(s32)((abs_y * 1024.0f) / abs_x + 0.5f)];
        angle = angle * 360.0 / 65536.0;
        if (swap) {
            angle = 90.0 - angle;
        }
    }
    if (y >= 0.0) {
        if (x >= 0.0) {
            return angle;
        }
        return 180.0 - angle;
    }
    if (x >= 0.0) {
        return 360.0 - angle;
    }
    return angle + 180.0;
}
