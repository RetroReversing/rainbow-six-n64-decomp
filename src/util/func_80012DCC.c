#include "common_local_source_940597838081.h"

extern u16 asinLookup[];
extern f64 D_80087998;
extern f64 D_800879A0;
extern f64 D_800879A8;

/* Maps a value in -1..1 to an angle in degrees with asinLookup, mirroring negative values around 360. */ f32 asinToDeg(f32 value) {
    f32 absValue = value;
    s32 index;
    f32 angleDeg;
    if (value < 0.0f) { absValue = -value; }
    index = (s32)((f64)(absValue * 1024.0f) + D_80087998);
    index = asinLookup[index];
    angleDeg = index;
    angleDeg = angleDeg * D_800879A0 / D_800879A8;
    if ((f64)value < 0.0) angleDeg = D_800879A0 - angleDeg;
    return angleDeg;
}
