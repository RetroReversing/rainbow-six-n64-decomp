#include "common_local_source_940597838080.h"

extern u16 gAtanTable[];

/* Returns the angle of (x, y) in degrees, 0 to 360, using a table lookup for the 0 to 45 degree octant. */ f32 atan2Deg(f32 y, f32 x) {
    f32 absX;
    f32 absY;
    f32 swapTmp;
    f32 angle;
    s32 swapped;

    absX = (x < 0.0f) ? -x : x;
    absY = (y < 0.0f) ? -y : y;
    if (absY == 0.0f) {
        angle = 0.0f;
    } else if (absX == 0.0f) {
        angle = 90.0f;
    } else if (absX == absY) {
        angle = 45.0f;
    } else {
        swapped = 0;
        if (absX < absY) {
            swapTmp = absX;
            absX = absY;
            absY = swapTmp;
            swapped = 1;
        }
        angle = gAtanTable[(u16)(s32)((absY * 1024.0f) / absX + 0.5f)];
        angle = angle * 360.0 / 65536.0;
        if (swapped) {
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
